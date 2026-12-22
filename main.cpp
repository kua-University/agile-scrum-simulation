#include <iostream>
#include <string>
using namespace std;

// Function to display reported campus problems
void viewProblems() {

    cout << "\n===== REPORTED CAMPUS PROBLEMS =====\n";

    cout << "\nProblem 1\n";
    cout << "Title: Broken classroom chairs\n";
    cout << "Category: Classroom Furniture\n";
    cout << "Status: Pending\n";

    cout << "\nProblem 2\n";
    cout << "Title: Water shortage in campus\n";
    cout << "Category: Water Supply\n";
    cout << "Status: In Progress\n";

    cout << "\nProblem 3\n";
    cout << "Title: Internet not working\n";
    cout << "Category: Internet/Network\n";
    cout << "Status: Resolved\n";
}

// Function to categorize campus problems
void categorizeProblem() {

    int choice;

    cout << "\n===== CAMPUS PROBLEM CATEGORIES =====\n";

    cout << "1. Electricity\n";
    cout << "2. Water Supply\n";
    cout << "3. Classroom Furniture\n";
    cout << "4. Internet/Network\n";
    cout << "5. Laboratory Equipment\n";

    cout << "\nChoose a category: ";
    cin >> choice;

    cout << "\nSelected Category: ";

    switch (choice) {

        case 1:
            cout << "Electricity";
            break;

        case 2:
            cout << "Water Supply";
            break;

        case 3:
            cout << "Classroom Furniture";
            break;

        case 4:
            cout << "Internet/Network";
            break;

        case 5:
            cout << "Laboratory Equipment";
            break;

        default:
            cout << "Invalid category!";
    }

    cout << endl;
}

// Main function
int main() {

    cout << "\n===== AASTU FIXIT SYSTEM =====\n";

    viewProblems();

    categorizeProblem();

    return 0;
}