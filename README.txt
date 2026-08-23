CS 210 Project One - Chada Tech Clocks
Author: Amante Guma

HOW TO OPEN IN VISUAL STUDIO
1. Extract the ZIP file.
2. Open ChadaTechClocks.sln.
3. Select Debug and x64 at the top of Visual Studio.
4. Choose Build > Build Solution.
5. Press Ctrl+F5 to run without debugging.

PROGRAM FEATURES
- Accepts a validated starting hour, minute, and second.
- Displays 12-hour and 24-hour clocks simultaneously.
- Adds one hour, one minute, or one second.
- Correctly handles rollovers such as 23:59:59 to 00:00:00.
- Uses separate functions and a Clock class to keep main() short.
- Includes comments, descriptive names, and input validation.

# CS 210 Project One – Chada Tech Clocks

# Project Summary

For this project, I created a C++ program for Chada Tech that displays the same time in both 12-hour and 24-hour formats. The program allows the user to add one hour, one minute, or one second and then updates both clocks at the same time. The goal was to meet the company's requirement of providing both standard 12-hour time and an ISO 8601-style 24-hour clock for international users.

# What I Did Well

One thing I did well was organizing the program into separate functions instead of putting everything inside `main()`. I created functions for displaying the clocks, displaying the menu, validating user input, and changing the time. I also made sure the program correctly handles time changes such as seconds rolling into minutes, minutes rolling into hours, and the clock changing from 23:59:59 to 00:00:00.

# Areas I Could Improve

One area I could improve is simplifying some parts of the program. I used several helper functions to format the clock display and validate input, which made the code organized but also made it a little more complicated than it needed to be. As I gain more experience with C++, I could make the program shorter while still keeping it readable and secure. I could also add more testing for unusual inputs and different time combinations.

# Most Challenging Parts

The most challenging part was getting the time conversions and rollovers to work correctly. I had to understand how the 24-hour clock converts to a 12-hour clock and how midnight and noon should be displayed. I also had to make sure adding a second at the end of a minute or adding a minute at the end of an hour worked properly. Breaking the problem into smaller functions and testing different times helped me understand the logic better.

# Transferable Skills

The biggest skills I can transfer to future projects are using functions, working with classes, validating input, and breaking a larger problem into smaller pieces. I also learned more about loops, conditionals, formatting output, and debugging. These are skills I will continue using in other programming courses and larger software projects.

# Making the Program Maintainable, Readable, and Adaptable

I made the program easier to maintain by using descriptive function and variable names and separating different parts of the program into their own functions. I also added comments to explain important sections of the code. Using a `Clock` class keeps the time-related logic together, which would make it easier to add new features later without rewriting the entire program. Overall, this project helped me better understand how organized code can make a program easier to read, test, and update.
