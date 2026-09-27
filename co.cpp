#include <iostream>
#include <string>
using namespace std;

#define MAX 100

struct Student {
    int age;
    string name;

    Student()
    {
        cout<<"hello student";
    }
};
int main()
{
    Student s;
}
