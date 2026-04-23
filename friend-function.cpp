#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNumber;
    double gpa;

public:
    // Public method to set student data
    void setData(string n, int roll, double g)
    {
        name = n;
        rollNumber = roll;
        gpa = g;
    }

    // Public method to display basic info
    void displayInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
    }

    // Friend function declaration - can access private members
    friend void displayGPA(Student &student);
    friend void compareStudents(Student &s1, Student &s2);
};

// Friend function - can access private members of Student class
void displayGPA(Student &student)
{
    cout << "\n===== GPA DETAILS =====" << endl;
    cout << "Student Name: " << student.name << endl;
    cout << "Roll Number: " << student.rollNumber << endl;
    cout << "GPA: " << student.gpa << endl;
    cout << "========================\n"
         << endl;
}

// Another friend function - compares two students
void compareStudents(Student &s1, Student &s2)
{
    cout << "\n===== STUDENT COMPARISON =====" << endl;
    cout << s1.name << " (GPA: " << s1.gpa << ") vs "
         << s2.name << " (GPA: " << s2.gpa << ")" << endl;

    if (s1.gpa > s2.gpa)
    {
        cout << s1.name << " has better GPA!" << endl;
    }
    else if (s1.gpa < s2.gpa)
    {
        cout << s2.name << " has better GPA!" << endl;
    }
    else
    {
        cout << "Both have equal GPA!" << endl;
    }
    cout << "================================\n"
         << endl;
}

int main()
{
    // Create student objects
    Student student1, student2;

    // Set data using public method
    student1.setData("Ali Ahmed", 101, 3.8);
    student2.setData("Sara Khan", 102, 3.6);

    cout << "===== STUDENT INFORMATION =====" << endl;

    // Display basic info
    student1.displayInfo();
    student2.displayInfo();

    // Friend functions accessing private members
    displayGPA(student1);
    displayGPA(student2);

    // Compare students using friend function
    compareStudents(student1, student2);

    return 0;
}
