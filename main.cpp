#include <iostream>
#include<string>
using namespace std;
class Student
{
protected:
    int rollNo;
    string name;

public:
    void inputStudent()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Student Name: ";
        cin >> name;
    }

    void displayStudent()
    {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nStudent Name: " << name;
    }
};

class Result : public Student
{
private:
    float marks[3];
    float total;
    float percentage;

public:
    void inputResult()
    {
        inputStudent();

        total = 0;

        for(int i = 0; i < 3; i++)
        {
            cout << "Enter Marks of Subject " << i + 1 << ": ";
            cin >> marks[i];

            total = total + marks[i];
        }

        percentage = (total / 300) * 100;
    }

    void displayResult()
    {
        displayStudent();

        cout << "\nTotal Marks: " << total;
        cout << "\nPercentage: " << percentage << "%";

        if(percentage >= 80)
            cout << "\nGrade: A";

        else if(percentage >= 70)
            cout << "\nGrade: B";

        else if(percentage >= 60)
            cout << "\nGrade: C";

        else
            cout << "\nGrade: Fail";

        cout << endl;
    }
};

int main()
{
    Result student;

    cout << "===== STUDENT RESULT SYSTEM =====\n";

    student.inputResult();

    cout << "\n===== STUDENT RESULT =====\n";

    student.displayResult();

    return 0;
}
