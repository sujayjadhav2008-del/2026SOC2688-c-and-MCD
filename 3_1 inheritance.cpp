
#include <iostream>
using namespace std;

// Base class
class Person
{
public:
    string name;
    int age;

    void getPersonDetails()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Single Inheritance
class Student : public Person
{
public:
    int roll_no;

    void getStudentDetails()
    {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
    }

    void displayStudentDetails()
    {
        displayPersonDetails();
        cout << "Roll Number: " << roll_no << endl;
    }
};

// Multilevel Inheritance
class Result : public Student
{
public:
    float marks1, marks2, marks3;

    void getMarks()
    {
        cout << "Enter marks in three subjects: ";
        cin >> marks1 >> marks2 >> marks3;
    }

    void displayResult()
    {
        float total = marks1 + marks2 + marks3;
        float percentage = total / 3;

        cout << "\n--- STUDENT RESULT ---" << endl;
        displayStudentDetails();

        cout << "Total Marks: " << total << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

int main()
{
    Result s1;

    cout << "--- Enter Student Details ---" << endl;

    s1.getPersonDetails();
    s1.getStudentDetails();
    s1.getMarks();

    s1.displayResult();

    return 0;
}
