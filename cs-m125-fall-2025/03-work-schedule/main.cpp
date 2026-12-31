// Main Goal: A Calendar like program for marking down what hours of the day are you working
/*
This program is going to be a simple work schedule calendar. The purpose of the program is to aid the user in keeping track of their weekly work hours through inputting them prior to the beggining of their work week, and getting out their specific hours through a request on the hours for any one day. This program will be made with the user in mind, hopefully allowing for a very simple and efficent user experience. 
The program will work by letting the user type in what hours they are working for each day of the week. We, the program, will prompt the user to input their work hours for every day of the week. If no hours will be worked on any day, the program will prompt the user to input "N/A". In case the user doesnt input a correct format of data for the week hours, we will respond to them respectably. If the user asks for a day that they previously marked down as n/a, we will respond to them with "Looks like your work schedule is free for (specific day)! GO OUT AND HAVE FUN!". Ill mainly use if/else statments for determining the responses, but loops and other comparision operators will be used whenever needed. 
*/ 
#include <iostream>
#include <string>
using namespace std;
int main() {
    // Creating an array to hold variables for each of the 7 days of the week
    string schedule [7];
    string days [7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    // Collecting user input for work hours on each day of the week
    for (int dayCount = 0; dayCount < 7; dayCount++)
        {
            cout << "Please enter your work hours schedule for " <<days[dayCount] << " (use N/A for no work hours):";
            getline(cin, schedule[dayCount]);
        }

    // At this point we the program should have collected all the info for work throughout the week
    // We now prompt user to search their schedule
    
    // Character "choice" is going to be used for when the user would like to check another day
    char choice = 'y';
    while (choice == 'y' || choice == 'Y')
        {
            int dayChoice;
            cout << "\nWhich day of the week would you like to check? (Use 1 for Monday, 2 for Tuesday, and so on): ";
            cin >> dayChoice;

            // Using if/else for responding with work hours, N/A response, or invalid day number
            if (dayChoice >= 1 && dayChoice <= 7)
            {
                if (schedule [dayChoice - 1] == "N/A")
                {
                    cout << "Looks like your work schedule is clear for " << days[dayChoice - 1] << ". GO OUT AND HAVE FUN!! \n";
                }
                else
                {
                    cout << "You are working on " << days [dayChoice -1] << " during: " << schedule[dayChoice - 1] << ".\n";
                }
            }
            // Else statment if the user made a mistake:
            else
            {
                cout << "Oops, seems like you inputted an invalid day number! \n";
            }
            // Repeating the request in case the user would like to check a different day's schedule
            cout << "Would you like to check another day? (y/n): ";
            cin >> choice;
            cin.ignore();
        }
    

    cout << "\nThank you for using the work schedule program, and we hope you are succesfull througout the week. Good Luck!";
    return 0;
}
