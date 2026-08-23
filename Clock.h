/*
 * Author: Amante Guma
 * Course: CS 210
 * Project: Chada Tech Clocks
 *
 * Clock class declaration. Stores one time value and provides
 * functions for adding time and formatting 12- and 24-hour clocks.
 */

#ifndef CLOCK_H
#define CLOCK_H

#include <string>

class Clock {
public:
    Clock(int hour, int minute, int second);

    void addHour();
    void addMinute();
    void addSecond();

    std::string get12HourTime() const;
    std::string get24HourTime() const;

private:
    int hour;
    int minute;
    int second;

    static std::string twoDigits(int value);
};

#endif
