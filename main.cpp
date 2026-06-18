#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

template <class T>
T getMax(T a, T b)
{
    if(a > b)
        return a;
    else
        return b;
}

template <class T>
T getMin(T a, T b)
{
    if(a < b)
        return a;
    else
        return b;
}

struct Student
{
    string id;
    string name;
    int score;
};

int main()
{
    vector<Student> students;
    int choice;

    do
    {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add student\n";
        cout << "2. List all students\n";
        cout << "3. Sort by score\n";
        cout << "4. Search by id\n";
        cout << "5. Show statistics\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            Student s;
            bool exist = false;

            cout << "Enter ID: ";
            cin >> s.id;

            for(int i = 0; i < students.size(); i++)
            {
                if(students[i].id == s.id)
                {
                    exist = true;
                }
            }

            if(exist)
            {
                cout << "ID already exists!\n";
                break;
            }

            cout << "Enter Name: ";
            cin >> s.name;

            cout << "Enter Score: ";
            cin >> s.score;

            students.push_back(s);

            cout << "Student added successfully.\n";

            break;
        }

        case 2:
        {
            if(students.size() == 0)
            {
                cout << "No student data.\n";
            }
            else
            {
                cout << "\nID\tName\tScore\n";

                for(int i = 0; i < students.size(); i++)
                {
                    cout << students[i].id << "\t"
                         << students[i].name << "\t"
                         << students[i].score << endl;
                }
            }

            break;
        }

        case 3:
        {
            sort(students.begin(), students.end(),
            [](const Student &a, const Student &b)
            {
                return a.score > b.score;
            });

            cout << "Sorted successfully.\n";

            break;
        }

        case 4:
        {
            string searchID;
            bool found = false;

            cout << "Enter student ID: ";
            cin >> searchID;

            for(int i = 0; i < students.size(); i++)
            {
                if(students[i].id == searchID)
                {
                    cout << "\nStudent Found\n";
                    cout << "ID: "
                         << students[i].id << endl;

                    cout << "Name: "
                         << students[i].name << endl;

                    cout << "Score: "
                         << students[i].score << endl;

                    found = true;
                }
            }

            if(found == false)
            {
                cout << "Student not found.\n";
            }

            break;
        }

        case 5:
        {
            if(students.size() == 0)
            {
                cout << "No student data.\n";
                break;
            }

            int highest = students[0].score;
            int lowest = students[0].score;

            int total = 0;
            int pass = 0;
            int fail = 0;

            for(int i = 0; i < students.size(); i++)
            {
                highest =
                getMax(highest,
                       students[i].score);

                lowest =
                getMin(lowest,
                       students[i].score);

                total += students[i].score;

                if(students[i].score >= 60)
                {
                    pass++;
                }
                else
                {
                    fail++;
                }
            }

            double average =
            (double)total / students.size();

            cout << "\n===== Statistics =====\n";

            cout << "Average Score: "
                 << average << endl;

            cout << "Highest Score: "
                 << highest << endl;

            cout << "Lowest Score: "
                 << lowest << endl;

            cout << "Pass Students: "
                 << pass << endl;

            cout << "Fail Students: "
                 << fail << endl;

            break;
        }

        case 0:
            cout << "Program End.\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while(choice != 0);

    return 0;
}