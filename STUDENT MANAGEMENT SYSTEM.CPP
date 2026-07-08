#include <iostream>
#include <fstream>
using namespace std;

struct Student
{
    int id;
    char name[30];
    int age;
    char department[30];
    char phone[15];
};

int main()
{
    Student s;
    int choice, searchId;

    do
    {
        cout << "\n========== STUDENT MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Update Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
        // Add Student
        case 1:
        {
            ofstream file("student.txt", ios::app);

            cout << "\nEnter Student ID: ";
            cin >> s.id;

            cout << "Enter Name: ";
            cin >> s.name;

            cout << "Enter Age: ";
            cin >> s.age;

            cout << "Enter Department: ";
            cin >> s.department;

            cout << "Enter Phone Number: ";
            cin >> s.phone;

            file << s.id << " "
                 << s.name << " "
                 << s.age << " "
                 << s.department << " "
                 << s.phone << endl;

            file.close();

            cout << "\nStudent Added Successfully!\n";
            break;
        }

        // Display Students
        case 2:
        {
            ifstream file("student.txt");

            if(!file)
            {
                cout << "\nNo Records Found!\n";
                break;
            }

            cout << "\n========================================";
            cout << "\n         STUDENT RECORDS";
            cout << "\n========================================\n";

            while(file >> s.id >> s.name >> s.age >> s.department >> s.phone)
            {
                cout << "ID         : " << s.id << endl;
                cout << "Name       : " << s.name << endl;
                cout << "Age        : " << s.age << endl;
                cout << "Department : " << s.department << endl;
                cout << "Phone No.  : " << s.phone << endl;
                cout << "----------------------------------------\n";
            }

            file.close();
            break;
        }

        // Update Student
        case 3:
        {
            cout << "\nEnter Student ID to Update: ";
            cin >> searchId;

            ifstream file("student.txt");
            ofstream temp("temp.txt");

            while(file >> s.id >> s.name >> s.age >> s.department >> s.phone)
            {
                if(s.id == searchId)
                {
                    cout << "\nEnter New Name: ";
                    cin >> s.name;

                    cout << "Enter New Age: ";
                    cin >> s.age;

                    cout << "Enter New Department: ";
                    cin >> s.department;

                    cout << "Enter New Phone Number: ";
                    cin >> s.phone;
                }

                temp << s.id << " "
                     << s.name << " "
                     << s.age << " "
                     << s.department << " "
                     << s.phone << endl;
            }

            file.close();
            temp.close();

            remove("student.txt");
            rename("temp.txt", "student.txt");

            cout << "\nRecord Updated Successfully!\n";
            break;
        }

        // Delete Student
        case 4:
        {
            cout << "\nEnter Student ID to Delete: ";
            cin >> searchId;

            ifstream file("student.txt");
            ofstream temp("temp.txt");

            while(file >> s.id >> s.name >> s.age >> s.department >> s.phone)
            {
                if(s.id != searchId)
                {
                    temp << s.id << " "
                         << s.name << " "
                         << s.age << " "
                         << s.department << " "
                         << s.phone << endl;
                }
            }

            file.close();
            temp.close();

            remove("student.txt");
            rename("temp.txt", "student.txt");

            cout << "\nRecord Deleted Successfully!\n";
            break;
        }

        // Exit
        case 5:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}