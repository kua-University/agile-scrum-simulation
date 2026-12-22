
#include <iostream>
#include <string>
using namespace std;

void submitProblem() {
    string title, description;
    int category;

    cout << "\n===== SUBMIT CAMPUS PROBLEM =====\n";

    cout << "Enter problem title: ";
    getline(cin, title);

    cout << "Enter problem description: ";
    getline(cin, description);

    cout << "\nSelect problem category:\n";
    cout << "1. Electricity\n";
    cout << "2. Water Supply\n";
    cout << "3. Classroom Furniture\n";
    cout << "4. Internet/Network\n";
    cout << "5. Lab Equipment\n";

    cout << "Enter category number: ";
    cin >> category;

    cout << "\nProblem submitted successfully!\n";
    cout << "Title: " << title << endl;
    cout << "Description: " << description << endl;
    cout << "Category number: " << category << endl;
}

int main() {
    cout << "==================================\n";
    cout << "       AASTU FIXIT SYSTEM\n";
    cout << " Campus Problem Reporting System\n";
    cout << "==================================\n";

    submitProblem();

    return 0;
}
