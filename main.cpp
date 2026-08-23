/*
 * Author: Amante Guma
 * Course: CS 210
 * Project: Chada Tech Clocks
 *
 * This program displays the same time in both 12-hour and 24-hour
 * formats. The user can add one hour, minute, or second, or exit.
 */

#include "Clock.h"

#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int BOX_WIDTH = 26;
const int INNER_WIDTH = BOX_WIDTH - 2;

// Centers text inside a fixed-width clock or menu box.
string centerText(const string& text, int width) {
    if (static_cast<int>(text.length()) >= width) {
        return text.substr(0, width);
    }

    const int totalPadding = width - static_cast<int>(text.length());
    const int leftPadding = totalPadding / 2;
    const int rightPadding = totalPadding - leftPadding;

    return string(leftPadding, ' ') + text + string(rightPadding, ' ');
}

// Pads text on the right so menu entries line up neatly.
string leftAlignText(const string& text, int width) {
    if (static_cast<int>(text.length()) >= width) {
        return text.substr(0, width);
    }

    return text + string(width - static_cast<int>(text.length()), ' ');
}

// Reads and validates an integer within the requested range.
int getValidatedInput(const string& prompt, int minimum, int maximum) {
    int value;

    while (true) {
        cout << prompt;

        if (cin >> value && value >= minimum && value <= maximum) {
            return value;
        }

        cout << "Invalid entry. Please enter a number from "
             << minimum << " to " << maximum << "." << endl;

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Gets the starting time from the user in 24-hour format.
Clock getInitialTime() {
    cout << "Enter the initial time using 24-hour values." << endl;

    const int hour = getValidatedInput("Hour (0-23): ", 0, 23);
    const int minute = getValidatedInput("Minute (0-59): ", 0, 59);
    const int second = getValidatedInput("Second (0-59): ", 0, 59);

    cout << endl;
    return Clock(hour, minute, second);
}

// Displays both clocks simultaneously in the required format.
void displayClocks(const Clock& clock) {
    const string border(BOX_WIDTH, '*');
    const string gap = "    ";

    cout << border << gap << border << endl;
    cout << "*" << centerText("12-Hour Clock", INNER_WIDTH) << "*"
         << gap
         << "*" << centerText("24-Hour Clock", INNER_WIDTH) << "*" << endl;
    cout << "*" << centerText(clock.get12HourTime(), INNER_WIDTH) << "*"
         << gap
         << "*" << centerText(clock.get24HourTime(), INNER_WIDTH) << "*" << endl;
    cout << border << gap << border << endl;
    cout << endl;
}

// Displays the four required menu options.
void displayMenu() {
    const string border(BOX_WIDTH, '*');

    cout << border << endl;
    cout << "*" << leftAlignText(" 1 - Add One Hour", INNER_WIDTH) << "*" << endl;
    cout << "*" << leftAlignText(" 2 - Add One Minute", INNER_WIDTH) << "*" << endl;
    cout << "*" << leftAlignText(" 3 - Add One Second", INNER_WIDTH) << "*" << endl;
    cout << "*" << leftAlignText(" 4 - Exit Program", INNER_WIDTH) << "*" << endl;
    cout << border << endl;
}

// Performs the action selected by the user.
void processSelection(Clock& clock, int selection) {
    switch (selection) {
        case 1:
            clock.addHour();
            break;
        case 2:
            clock.addMinute();
            break;
        case 3:
            clock.addSecond();
            break;
        default:
            break;
    }
}

int main() {
    Clock clock = getInitialTime();
    int selection = 0;

    while (selection != 4) {
        displayClocks(clock);
        displayMenu();

        selection = getValidatedInput("Enter your choice (1-4): ", 1, 4);
        cout << endl;

        if (selection != 4) {
            processSelection(clock, selection);
        }
    }

    cout << "Program ended." << endl;
    return 0;
}
