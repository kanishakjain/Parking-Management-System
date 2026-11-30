
#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
#include <algorithm>
using namespace std;

class ParkingManagement
{
private:
    static const int TOTAL_SLOTS = 10;

    struct Vehicle
    {
        string vehicleNumber;
        string ownerName;
        string vehicleType;
        time_t entryTime;
        time_t exitTime;
        double duration;
        bool isParked;
        bool pendingReceipt;
    };

    Vehicle slots[TOTAL_SLOTS];

    const float CAR_RATE = 30.0;
    const float BIKE_RATE = 15.0;
    const float OTHER_RATE = 40.0;

    // A slot is free only if no vehicle is parked in it
    // and no exited vehicle is still waiting for its receipt
    bool isSlotFree(int i)
    {
        return !slots[i].isParked && !slots[i].pendingReceipt;
    }

    // Find vehicle using its number
    int findVehicle(string number)
    {
        for (int i = 0; i < TOTAL_SLOTS; i++)
        {
            if (slots[i].isParked &&
                slots[i].vehicleNumber == number)
                return i;
        }
        return -1;
    }

public:

    // Constructor
    ParkingManagement()
    {
        for (int i = 0; i < TOTAL_SLOTS; i++)
        {
            slots[i].isParked = false;
            slots[i].pendingReceipt = false;
        }
    }

    // 1. Register vehicle entry
    void registerEntry()
    {
        int slot = -1;

        for (int i = 0; i < TOTAL_SLOTS; i++)
        {
            if (isSlotFree(i))
            {
                slot = i;
                break;
            }
        }

        if (slot == -1)
        {
            cout << "\nParking is FULL!\n";
            return;
        }

        string number, owner, type;

        cout << "\nEnter Vehicle Number: ";
        cin >> number;

        if (findVehicle(number) != -1)
        {
            cout << "\nVehicle is already parked!\n";
            return;
        }

        cout << "Enter Owner Name: ";
        cin.ignore();
        getline(cin, owner);

        cout << "Enter Vehicle Type (Car/Bike/Other): ";
        cin >> type;

        slots[slot].vehicleNumber = number;
        slots[slot].ownerName = owner;
        slots[slot].vehicleType = type;
        slots[slot].entryTime = time(0);
        slots[slot].isParked = true;
        slots[slot].pendingReceipt = false;

        cout << "\nVehicle Registered Successfully!\n";
        cout << "Allocated Parking Slot: " << slot + 1 << endl;
    }

    // 2. Display available parking slots
    void displaySlots()
    {
        int available = 0;

        cout << "\n========== PARKING SLOT STATUS ==========\n";

        for (int i = 0; i < TOTAL_SLOTS; i++)
        {
            cout << "Slot " << i + 1 << " : ";

            if (slots[i].isParked)
            {
                cout << "Occupied ("
                     << slots[i].vehicleNumber << ")\n";
            }
            else if (slots[i].pendingReceipt)
            {
                cout << "Reserved - receipt pending ("
                     << slots[i].vehicleNumber << ")\n";
            }
            else
            {
                cout << "Available\n";
                available++;
            }
        }

        cout << "\nTotal Slots: " << TOTAL_SLOTS;
        cout << "\nAvailable Slots: " << available;
        cout << "\nOccupied Slots: "
             << TOTAL_SLOTS - available << endl;
    }

    // 3. Record vehicle exit
    void vehicleExit()
    {
        string number;

        cout << "\nEnter Vehicle Number: ";
        cin >> number;

        int slot = findVehicle(number);

        if (slot == -1)
        {
            cout << "\nVehicle Not Found!\n";
            return;
        }

        slots[slot].exitTime = time(0);

        slots[slot].duration = difftime(
            slots[slot].exitTime,
            slots[slot].entryTime
        );

        slots[slot].isParked = false;
        slots[slot].pendingReceipt = true;

        cout << "\nVehicle Exit Recorded Successfully!\n";
        cout << "Parking Slot " << slot + 1
             << " will be available after the receipt is generated.\n";

        cout << "Duration: "
             << static_cast<int>(slots[slot].duration / 3600)
             << " hours and "
             << (static_cast<int>(slots[slot].duration / 60) % 60)
             << " minutes\n";

        cout << "Please generate the receipt using Option 4.\n";
    }

    // 4. Calculate fees and generate receipt
    void generateReceipt()
    {
        string number;

        cout << "\nEnter Vehicle Number: ";
        cin >> number;

        int slot = -1;

        // Find vehicle with pending receipt
        for (int i = 0; i < TOTAL_SLOTS; i++)
        {
            if (slots[i].pendingReceipt &&
                slots[i].vehicleNumber == number)
            {
                slot = i;
                break;
            }
        }

        if (slot == -1)
        {
            cout << "\nNo pending receipt found for this vehicle!\n";
            return;
        }

        float rate;

        if (slots[slot].vehicleType == "Car" ||
            slots[slot].vehicleType == "car")
            rate = CAR_RATE;

        else if (slots[slot].vehicleType == "Bike" ||
                 slots[slot].vehicleType == "bike")
            rate = BIKE_RATE;

        else
            rate = OTHER_RATE;

        // Charge at least one hour, rounding up
        int chargedHours = max(1,
            static_cast<int>(
                (slots[slot].duration + 3599) / 3600
            ));

        float totalFee = chargedHours * rate;

        cout << fixed << setprecision(2);

        cout << "\n========================================\n";
        cout << "             PARKING RECEIPT            \n";
        cout << "========================================\n";

        cout << "Vehicle Number : "
             << slots[slot].vehicleNumber << endl;

        cout << "Owner Name     : "
             << slots[slot].ownerName << endl;

        cout << "Vehicle Type   : "
             << slots[slot].vehicleType << endl;

        cout << "Parking Slot   : "
             << slot + 1 << endl;

        cout << "Entry Time     : "
             << ctime(&slots[slot].entryTime);

        cout << "Exit Time      : "
             << ctime(&slots[slot].exitTime);

        cout << "Duration       : "
             << static_cast<int>(slots[slot].duration / 3600)
             << " hours and "
             << (static_cast<int>(slots[slot].duration / 60) % 60)
             << " minutes\n";

        cout << "Charged Hours  : "
             << chargedHours << endl;

        cout << "Rate Per Hour  : Rs. "
             << rate << endl;

        cout << "Total Fee      : Rs. "
             << totalFee << endl;

        cout << "========================================\n";
        cout << "        THANK YOU! VISIT AGAIN          \n";
        cout << "========================================\n";

        // Clear record after receipt generation
        slots[slot].pendingReceipt = false;
    }

    // 5. Main menu
    void menu()
    {
        int choice;

        do
        {
            cout << "\n\n";
            cout << "====================================\n";
            cout << "       PARKING MANAGEMENT SYSTEM    \n";
            cout << "====================================\n";
            cout << "1. Register Vehicle Entry\n";
            cout << "2. Display Available Parking Slots\n";
            cout << "3. Record Vehicle Exit\n";
            cout << "4. Calculate Fees & Generate Receipt\n";
            cout << "5. Exit Program\n";
            cout << "====================================\n";

            cout << "Enter Your Choice: ";
            cin >> choice;

            switch (choice)
            {
                case 1:
                    registerEntry();
                    break;

                case 2:
                    displaySlots();
                    break;

                case 3:
                    vehicleExit();
                    break;

                case 4:
                    generateReceipt();
                    break;

                case 5:
                    cout << "\nThank You for Using Parking System!\n";
                    break;

                default:
                    cout << "\nInvalid Choice! Try Again.\n";
            }

        } while (choice != 5);
    }
};

int main()
{
    ParkingManagement parking;

    parking.menu();

    return 0;
}
