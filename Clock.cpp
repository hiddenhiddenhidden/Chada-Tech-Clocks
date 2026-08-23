/*
 * Author: Amante Guma
 * Course: CS 210
 * Project: Chada Tech Clocks
 *
 * Clock class implementation.
 */

#include "Clock.h"

#include <iomanip>
#include <sstream>

Clock::Clock(int hour, int minute, int second)
    : hour(hour), minute(minute), second(second) {
}

void Clock::addHour() {
    hour = (hour + 1) % 24;
}

void Clock::addMinute() {
    ++minute;

    // Carry one hour when the minute value reaches 60.
    if (minute >= 60) {
        minute = 0;
        addHour();
    }
}

void Clock::addSecond() {
    ++second;

    // Carry one minute when the second value reaches 60.
    if (second >= 60) {
        second = 0;
        addMinute();
    }
}

std::string Clock::get12HourTime() const {
    int displayHour = hour % 12;

    // Midnight and noon display as 12 instead of 00.
    if (displayHour == 0) {
        displayHour = 12;
    }

    const std::string period = (hour < 12) ? "AM" : "PM";

    return twoDigits(displayHour) + ":" +
           twoDigits(minute) + ":" +
           twoDigits(second) + " " + period;
}

std::string Clock::get24HourTime() const {
    return twoDigits(hour) + ":" +
           twoDigits(minute) + ":" +
           twoDigits(second);
}

std::string Clock::twoDigits(int value) {
    std::ostringstream output;
    output << std::setw(2) << std::setfill('0') << value;
    return output.str();
}
