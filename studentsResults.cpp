#include <iostream>
#include <string>

using namespace std;

// simple function to check status
string checkStatus(double avg) {
    if (avg >= 50) {
        return "Pass";
    }
     else {
        return "Fail";
    }
}

int main() {
    int count;
    
    cout << "Enter number of students: ";
    cin >> count;
    
    // loop for multiple students
    for (int i = 0; i < count; i++) {
        string name;
        double marks[3];
        double total = 0;
        double average = 0;
        
        cout << "\nEnter student name: ";
        cin.ignore();
        getline(cin, name);
        
        // loop to get 3 marks
        for (int j = 0; j < 3; j++) {
            cout << "Enter mark " << j + 1 << ": ";
            cin >> marks[j];
            total = total + marks[j]; // basic addition
        }
        
        average = total / 3.0;
        string result = checkStatus(average);
        
        // printing outputs
        cout << "\n--- Student Info ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;
        cout << "Result: " << result << endl;
    }
    
    return 0;
}