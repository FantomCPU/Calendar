#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

// Day of the week for January 1, 2025 is Wednesday (3)
// 0 = Sunday, 1 = Monday, ..., 6 = Saturday
const int JANUARY_1_2025_DAY = 3;

// Define month names
const std::string MONTH_NAMES[] = {
    "January", "February", "March", "April", "May", "June",
    "July", "August", "September", "October", "November", "December"
};

// Define days in each month (2025 is not a leap year)
const int DAYS_IN_MONTH[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

// Function to calculate the starting day of the month
int getMonthStartDay(int month) {
    int totalDays = 0;
    
    // Add days from previous months
    for (int i = 0; i < month; i++) {
        totalDays += DAYS_IN_MONTH[i];
    }
    
    // Calculate the day of the week (0-6) for the first day of the month
    return (JANUARY_1_2025_DAY + totalDays) % 7;
}

// Function to print a month's calendar
void printMonth(int month) {
    std::cout << "\n\n" << std::setw(20) << MONTH_NAMES[month] << " 2025\n";
    
    // Print day headers (Monday through Sunday, with Saturday and Sunday highlighted with asterisks)
    std::cout << "  Mon  Tue  Wed  Thu  Fri *Sat* *Sun*\n";
    
    // Get the first day of the month (0 = Sunday, ... 6 = Saturday)
    int startDay = getMonthStartDay(month);
    
    // Adjust to make Monday the first day of the week
    // If startDay is 0 (Sunday), shift it to position 6
    int startPosition = (startDay == 0) ? 6 : startDay - 1;
    
    // Print leading spaces for alignment
    for (int i = 0; i < startPosition; i++) {
        std::cout << std::setw(5) << " ";
    }
    
    // Print days of the month
    for (int day = 1; day <= DAYS_IN_MONTH[month]; day++) {
        // Calculate current day of week (0 = Monday, ... 6 = Sunday)
        int dayOfWeek = (startPosition + day - 1) % 7;
        
        // Highlight weekends (dayOfWeek 5 = Saturday, 6 = Sunday) with asterisks
        if (dayOfWeek >= 5) {
            std::cout << "*" << std::setw(2) << day << "* ";
        } else {
            std::cout << std::setw(4) << day << " ";
        }
        
        // Start a new line at the end of each week
        if ((startPosition + day) % 7 == 0 || day == DAYS_IN_MONTH[month]) {
            std::cout << std::endl;
        }
    }
}

int main() {
    std::cout << "\n===== 2025 CALENDAR =====\n";
    
    // Print all months of 2025
    for (int month = 0; month < 12; month++) {
        printMonth(month);
    }
    
    return 0;
}

