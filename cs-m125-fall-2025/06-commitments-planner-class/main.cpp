#include <iostream>
#include <string>

class Commitment {
private:
    // Responsiblity description
    std::string description;
    // Categorization of responsiblity
    std::string category;
    // Assigning hours per week to responsiblity
    double hoursPerWeek;
    // Assigning priority level
    int priorityLevel; 

public:
// Initial description, category, hours, and priority
Commitment( const std::string& desc, 
            const std::string& cat,
            double hours,
            int priority)
        : description (desc),
        category(cat),
        hoursPerWeek(hours),
        priorityLevel(priority) {}

// Updating number of hours per week
void updateHours(double newHours) {
    hoursPerWeek = newHours;
}

// Updating priority level
void updatePriority (int newPriority) {
    priorityLevel = newPriority;
}
// Printing details of responsibility
void print() const {
    std::cout   << "Description: " << description
                << ", Category: " << category
                << ", Hours/Week: " << hoursPerWeek
                << ", Priority:  " << priorityLevel
                << std::endl; 
}
};

int main () { //  In main: Creating 3 commitments and printing their details, as well as updating their hours and priorities, then printing the updated details
    // Creating commitment objects
    Commitment c1("Physics HW", "Volunteering", 5.0, 2);
    Commitment c2("Pick up little sister", "Family", 6.0, 5);
    Commitment c3("Christmas Shopping", "family", 1.0, 2);

    // Printing all commitments before updates
    std::cout << "Before Update" <<std::endl; 
    c1.print();
    c2.print();
    c3.print();
    std::cout <<std::endl; 
    
    // Updating hours and priority
    c1.updateHours(7.0);
    c1.updatePriority(4);

    c2.updateHours(4.0);
    c2.updatePriority(4);

    c3.updateHours(1.5);
    c3.updatePriority(1);

    // Printing out all commitments
    std::cout<< "After Update" << std::endl;
    c1.print();
    c2.print();
    c3.print();

    return 0;
}