
#include <iostream>
using namespace std;

class Student
{
private:
    int roll_no;
    string name;

    // Static data member
    static int count;

public:
    // Constructor
    Student(int r, string n)
    {
        roll_no = r;
        name = n;
        count++;
    }

    // Display student details
    void display()
    {
        cout << "Roll Number: " << roll_no << endl;
        cout << "Name: " << name << endl;
    }

    // Static member function
    static void displayCount()
    {
        cout << "Total Students: " << count << endl;
    }

    // Friend function declaration
    friend void showDetails(Student s);
};

// Definition of static data member
int Student::count = 0;

// Friend function definition
void showDetails(Student s)
{
    cout << "\n--- Friend Function ---" << endl;
    cout << "Student Name: " << s.name << endl;
    cout << "Roll Number: " << s.roll_no << endl;
}

int main()
{
    Student s1(101, "Priya");
    Student s2(102, "Rahul");
    Student s3(103, "Amit");

    cout << "--- Student Details ---" << endl;

    s1.display();
    cout << endl;

    s2.display();
    cout << endl;

    s3.display();

    // Calling static member function
    cout << endl;
    Student::displayCount();

    // Calling friend function
    showDetails(s1);

    return 0;
}
