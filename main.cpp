#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

class SchoolAccount {
private:
    string name;
    string address;
    double accountbalance;

public:
    SchoolAccount(string n, string add) {
        name = n;
        address = add;
        accountbalance = 500;
    }

    void getDetails() {
        cout << "\nSchool Detail:\n";

        cout << "Enter your name: ";
        getline(cin, name);

        cout << "Enter your class: ";
        getline(cin, address);
    }

    void display() {
        int choice;

        do {
            cout << "\n========== MENU ==========\n";
            cout << "1. Student Grade\n";
            cout << "2. Student Course for Admission\n";
            cout << "3. Account Department\n";
            cout << "4. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    studentGrade();
                    break;

                case 2:
                    studentCourse();
                    break;

                case 3:
                    accountDepartment();
                    break;

                case 4:
                    cout << "Exiting program...\n";
                    break;

                default:
                    cout << "Invalid choice!\n";
            }

        } while (choice != 4);
    }

    void studentGrade() {
        double marks;
        cout << "Enter your marks: ";
        cin >> marks;
        gradeDetail(marks);
    }

    void gradeDetail(double grade) {
        if (grade > 89)
            cout << "Grade A - " << name << endl;
        else if (grade > 78)
            cout << "Grade B - " << name << endl;
        else if (grade > 50)
            cout << "Grade C - " << name << endl;
        else
            cout << "Failed - " << name << endl;
    }

    void studentCourse() {
        vector<string> course = {"Biology", "Mathematics", "Science", "History", "English", "Computer Science"};
        vector<string> teacher = {"Aqsa", "Sadaf", "Shakeel", "Musa", "Abid", "Zobia"};

        cout << "\nAvailable Courses:\n";
        cout << "---------------------------------------------\n";

        for (int i = 0; i < course.size(); i++) {
            cout << i + 1 << " | "
                 << setw(15) << course[i]
                 << " | " << teacher[i] << endl;
        }
    }

    void accountDepartment() {
        int option;

        cout << "\n1. Deposit Fee\n";
        cout << "2. Check Balance\n";
        cin >> option;

        if (option == 1)
            depositFee();
        else if (option == 2)
            cout << "Balance: " << accountbalance << endl;
        else
            cout << "Invalid option\n";
    }

    void depositFee() {
        double amount;

        cout << "Enter amount: ";
        cin >> amount;

        if (amount > 0) {
            accountbalance += amount;
            cout << "Deposit successful!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }
};

int main() {
    string schoolName, schoolAddress;

    cout << "Enter school name: ";
    getline(cin, schoolName);

    cout << "Enter school address: ";
    getline(cin, schoolAddress);

    SchoolAccount obj(schoolName, schoolAddress);

    obj.getDetails();
    obj.display();

    return 0;
}
