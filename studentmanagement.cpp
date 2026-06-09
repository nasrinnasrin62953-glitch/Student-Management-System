#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Student {
    int id;
    string name;
    int age;
    string course;
};

void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    cout << "Enter ID: ";
    cin >> s.id;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Age: ";
    cin >> s.age;

    cout << "Enter Course: ";
    cin >> s.course;

    file << s.id << " "
         << s.name << " "
         << s.age << " "
         << s.course << endl;

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

void displayStudents() {
    ifstream file("students.txt");
    Student s;

    cout << "\nStudent Records\n";

    while (file >> s.id >> s.name >> s.age >> s.course) {
        cout << "ID: " << s.id
             << " Name: " << s.name
             << " Age: " << s.age
             << " Course: " << s.course << endl;
    }

    file.close();
}

void searchStudent() {
    int searchId;
    bool found = false;

    cout << "Enter Student ID: ";
    cin >> searchId;

    ifstream file("students.txt");
    Student s;

    while (file >> s.id >> s.name >> s.age >> s.course) {
        if (s.id == searchId) {
            cout << "\nFound!\n";
            cout << "ID: " << s.id
                 << "\nName: " << s.name
                 << "\nAge: " << s.age
                 << "\nCourse: " << s.course << endl;

            found = true;
        }
    }

    if (!found)
        cout << "Student Not Found!\n";

    file.close();
}

void updateStudent() {
    int searchId;
    vector<Student> students;
    Student s;

    cout << "Enter Student ID to Update: ";
    cin >> searchId;

    ifstream file("students.txt");

    while (file >> s.id >> s.name >> s.age >> s.course) {
        if (s.id == searchId) {
            cout << "Enter New Name: ";
            cin >> s.name;

            cout << "Enter New Age: ";
            cin >> s.age;

            cout << "Enter New Course: ";
            cin >> s.course;
        }

        students.push_back(s);
    }

    file.close();

    ofstream outFile("students.txt");

    for (auto st : students) {
        outFile << st.id << " "
                << st.name << " "
                << st.age << " "
                << st.course << endl;
    }

    outFile.close();

    cout << "Student Updated Successfully!\n";
}

void deleteStudent() {
    int searchId;
    vector<Student> students;
    Student s;

    cout << "Enter Student ID to Delete: ";
    cin >> searchId;

    ifstream file("students.txt");

    while (file >> s.id >> s.name >> s.age >> s.course) {
        if (s.id != searchId)
            students.push_back(s);
    }

    file.close();

    ofstream outFile("students.txt");

    for (auto st : students) {
        outFile << st.id << " "
                << st.name << " "
                << st.age << " "
                << st.course << endl;
    }

    outFile.close();

    cout << "Student Deleted Successfully!\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            displayStudents();
            break;
        case 3:
            searchStudent();
            break;
        case 4:
            updateStudent();
            break;
        case 5:
            deleteStudent();
            break;
        case 6:
            cout << "Thank You!\n";
            break;
        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
