
#include <iostream>
#include <string>
using namespace std;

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

int main() {

    cout << "==================================\n";
    cout << "       AASTU FIXIT SYSTEM\n";
    cout << "==================================\n";

    viewProblems();

    return 0;
}
