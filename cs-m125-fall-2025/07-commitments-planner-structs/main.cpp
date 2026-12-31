#include <iostream>
#include <string>

// Struct to hold info about weekly commitment
struct Commitment {
    std::string description;
    std::string category;
    double hoursPerWeek;
    int priorityLevel;
};

// Func to update hours
void updateHours(Commitment& c, double newHours) {
    c.hoursPerWeek = newHours;
}

// Func to update priority
void updatePriority(Commitment& c, int newPriority) {
    c.priorityLevel = newPriority;
}

// Func to print a single commitment
void printCommitment(const Commitment& c) {
    std::cout   << "Description: " << c.description
                << ", Category: " << c.category
                << ", Hours/Week: " << c.hoursPerWeek
                << ", Priority: " << c.priorityLevel
                << std::endl;
}

int main() { // Going to create 3 commitment structs
    Commitment c1 = {"Physics HW", "Volunteering", 5.0, 2};
    Commitment c2 = {"Pick up little sister", "Family", 6.0, 5};
    Commitment c3 = {"Christmas Shopping", "Family", 1.0, 2};

    // Print before update
    std::cout << "Before Update" <<std::endl;
    printCommitment(c1);
    printCommitment(c2);
    printCommitment(c3);
    std::cout << std::endl;

    // Updating all 3 commitments
    updateHours(c1, 7.0);
    updatePriority(c1, 4);

    updateHours(c2, 4.0);
    updatePriority(c2, 4);

    updateHours(c3, 1.5);
    updatePriority(c3, 1);

    // Print after update
    std::cout <<"After Update" << std::endl;
    printCommitment(c1);
    printCommitment(c2);
    printCommitment(c3);
    
    return 0;
}
