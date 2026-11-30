
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
private:
    static const int SIZE = 10;
    int registrationID[SIZE];
    string studentName[SIZE];
    string courseCode[SIZE];

public:
    HashTable()
    {
        for (int i = 0; i < SIZE; i++)
        {
            registrationID[i] = -1;
            studentName[i] = "";
            courseCode[i] = "";
        }
    }

    int hashFunction(int id)
    {
        return id % SIZE;
    }

    void insert(int id, string name, string course)
    {
        int index = hashFunction(id);

        for (int i = 0; i < SIZE; i++)
        {
            int newIndex = (index + i) % SIZE;

            if (registrationID[newIndex] == -1)
            {
                registrationID[newIndex] = id;
                studentName[newIndex] = name;
                courseCode[newIndex] = course;

                cout << "Registration of " << name
                     << " inserted at Index "
                     << newIndex << endl;
                return;
            }
            else
            {
                cout << "Collision at Index "
                     << newIndex << endl;
            }
        }

        cout << "Hash Table is Full!" << endl;
    }

    void display()
    {
        cout << "\nCOURSE REGISTRATION RECORDS" << endl;
        cout << "Index\tReg ID\t\tStudent\t\tCourse" << endl;

        for (int i = 0; i < SIZE; i++)
        {
            cout << i << "\t";

            if (registrationID[i] == -1)
            {
                cout << "Empty" << endl;
            }
            else
            {
                cout << registrationID[i] << "\t\t"
                     << studentName[i] << "\t\t"
                     << courseCode[i] << endl;
            }
        }
    }
};
int main(){
    HashTable university;
    university.insert(401, "Usman", "CS101");
    university.insert(411, "Fatima", "AI201");
    university.insert(421, "Hamza", "SE301");
    university.insert(406, "Zain", "CS102");
    university.insert(416, "Maryam", "AI202");
    university.insert(426, "Hassan", "SE302");
    university.insert(408, "Ayesha", "CS103");
    university.display();
    return 0;
}

