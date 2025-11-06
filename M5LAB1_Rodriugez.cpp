// CSC 134-0901
// M5LAB1 - Creepy Blizzard Adventure
// Name: Josue Rodriguez
// Date: 11/06/2025
// Purpose: adventure with input validation and multi-story branche

#include <iostream>
#include <limits>
#include <string>
using namespace std;

// ---------- Prototypes ----------
int  main_menu();                  // shows menu and returns a validated choice (1–4)
void choice_main_gate();           // story branch 1
void choice_service_hatch();       // story branch 2
void choice_signal_tower();        // story branch 3
void choice_retreat();             // story branch 4 (quit from menu text)
void branch_generator_room();      // extra branch
void press_enter();

// ---------- Main ----------
int main() {
    cout << "Whiteout: Outpost at Blackridge Base\n";
    cout << "(M5LAB1 by Josue Rodriguez)\n\n";
    cout << "A blizzard pins you to the mountain’s base. Through the snow, a massive\n"
            "research outpost looms—dark, silent, and seemingly abandoned.\n\n";

    bool running = true;
    while (running) {
        int choice = main_menu();

        if      (choice == 1) choice_main_gate();
        else if (choice == 2) choice_service_hatch();
        else if (choice == 3) choice_signal_tower();
        else if (choice == 4) {  // Quit / Retreat to camp
            choice_retreat();
            running = false;
        }
    }
    return 0;
}

// ---------- Functions ----------
int main_menu() {
    int pick;
    while (true) {
        cout << "================= MAIN MENU =================\n";
        cout << "1) Approach the main gate\n";
        cout << "2) Search for a service hatch\n";
        cout << "3) Head for the signal tower\n";
        cout << "4) Retreat to your emergency bivy (quit)\n";
        cout << "Choose 1-4: ";

        if (cin >> pick && pick >= 1 && pick <= 4) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n";
            return pick;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid choice. Please enter a number 1–4.\n\n";
    }
}

void choice_main_gate() {
    cout << "[Main Gate]\n";
    cout << "Snow blasts your parka as you fight to the gatehouse. The keypad glows faintly.\n"
            "A laminated card hangs from a busted lanyard: CODE: 0421 (smeared). Try it?\n";
    cout << "  1) Enter 0421\n  2) Bash the door with a snow shovel\n";
    int pick;
    while (!(cin >> pick) || (pick != 1 && pick != 2)) {
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter 1 or 2: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (pick == 1) {
        cout << "Green light. The gate slides open with a metallic groan. Inside, emergency\n"
                "lights pulse. A map points toward a GENERATOR ROOM.\n";
        branch_generator_room();
    } else {
        cout << "The shovel snaps. The wind steals your breath. Maybe there’s another way in.\n";
    }
    press_enter();
}

void choice_service_hatch() {
    cout << "[Service Hatch]\n";
    cout << "You trace the wall’s base and uncover a drifted-over hatch. It’s iced shut\n"
            "but the vent above it hums faintly.\n";
    cout << "  1) Clear the ice and pry it open\n  2) Shout into the vent for help\n";
    int pick;
    while (!(cin >> pick) || (pick != 1 && pick != 2)) {
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter 1 or 2: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (pick == 1) {
        cout << "You wedge the hatch open and slip into a maintenance corridor. A warm current\n"
                "of air hints that some systems still run. A sign reads: “GENERATOR →”.\n";
        branch_generator_room();
    } else {
        cout << "Your voice vanishes into the ductwork. Only the blizzard answers back.\n";
    }
    press_enter();
}

void choice_signal_tower() {
    cout << "[Signal Tower]\n";
    cout << "You stagger uphill to a skeletal tower. Its dish is caked with rime. A panel\n"
            "inside offers a MANUAL BOOT if base power is online.\n";
    cout << "  1) Try to transmit anyway\n  2) Mark location and return to the outpost\n";
    int pick;
    while (!(cin >> pick) || (pick != 1 && pick != 2)) {
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter 1 or 2: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (pick == 1) {
        cout << "The console sputters, then dies. Without generator power, the tower is a statue.\n";
    } else {
        cout << "You leave a reflective marker. If you can restore power, this tower could save you.\n";
    }
    press_enter();
}

void branch_generator_room() {
    cout << "[Generator Room]\n";
    cout << "Banks of batteries sit in standby. A sticky note: “AUTOSTART DISABLED—MANUAL ONLY.”\n"
            "Do you (1) start backup diesel or (2) attempt battery-only boot? ";
    int pick;
    while (!(cin >> pick) || (pick != 1 && pick != 2)) {
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter 1 or 2: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (pick == 1) {
        cout << "The diesel thunders alive. Lights cascade through the outpost. Far off, a relay\n"
                "clicks—the SIGNAL TOWER now hums online. You have a chance.\n";
    } else {
        cout << "Batteries surge, then sag. Emergency lights return, but the tower remains dead.\n"
                "At least the heaters kick in. You won’t freeze tonight.\n";
    }
}

void choice_retreat() {
    cout << "[Retreat]\n";
    cout << "You pitch the emergency bivy behind a rock outcrop. The storm screams overhead\n"
            "as you promise yourself you’ll try again at first light.\n";
}

void press_enter() {
    cout << "\n<Press Enter to return to the main menu>";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\n\n";
}
