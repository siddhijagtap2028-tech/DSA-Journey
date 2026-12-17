#include <iostream>
using namespace std;

int main()
{
    char location;
    int roomA, roomB;

    cout << "Vacuum Cleaner World (Simple Reflex Agent)\n\n";

    cout << "Enter current location (A/B): ";
    cin >> location;

    cout << "Enter Room A status (1 = Dirty, 0 = Clean): ";
    cin >> roomA;

    cout << "Enter Room B status (1 = Dirty, 0 = Clean): ";
    cin >> roomB;

    cout << "\n--- Agent Working ---\n";

    if (location == 'A' || location == 'a')
    {
        if (roomA == 1)
        {
            cout << "Room A is Dirty.\n";
            cout << "Action: Clean Room A\n";
            roomA = 0;
        }
        else
        {
            cout << "Room A is Clean.\n";
        }

        cout << "Move to Room B\n";

        if (roomB == 1)
        {
            cout << "Room B is Dirty.\n";
            cout << "Action: Clean Room B\n";
            roomB = 0;
        }
        else
        {
            cout << "Room B is Clean.\n";
        }
    }
    else
    {
        if (roomB == 1)
        {
            cout << "Room B is Dirty.\n";
            cout << "Action: Clean Room B\n";
            roomB = 0;
        }
        else
        {
            cout << "Room B is Clean.\n";
        }

        cout << "Move to Room A\n";

        if (roomA == 1)
        {
            cout << "Room A is Dirty.\n";
            cout << "Action: Clean Room A\n";
            roomA = 0;
        }
        else
        {
            cout << "Room A is Clean.\n";
        }
    }

    cout << "\n--- Final Status ---\n";

    cout << "Room A : ";
    if (roomA == 0)
        cout << "Clean\n";
    else
        cout << "Dirty\n";

    cout << "Room B : ";
    if (roomB == 0)
        cout << "Clean\n";
    else
        cout << "Dirty\n";

    cout << "\nWork Done!\n";

    return 0;
}

