
#include <iostream>
#include <string>
using namespace std;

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

int main() {
    cout << "===== AASTU FIXIT SYSTEM =====\n";

    categorizeProblem();

    return 0;
}
