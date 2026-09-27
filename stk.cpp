#include <iostream>
using namespace std;

#define MAX 100

struct Student {
    string name;
    int age;
    float marks;
    char studentClass;
};

class Stack {
    Student arr[MAX];
    int top;

public:
    // Constructor
    Stack() {
        top = -1;
    }

    // Push
    void push() {
        if (top == MAX - 1) {
            cout << "Stack Overflow\n";
            return;
        }

        top++;

        cout << "Enter student name: ";
        cin >> arr[top].name;

        cout << "Enter age: ";
        cin >> arr[top].age;

        cout << "Enter marks: ";
        cin >> arr[top].marks;

        cout << "Enter class: ";
        cin >> arr[top].studentClass;

        cout << "Student pushed successfully.\n";
    }

    // Pop
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return;
        }

        cout << "Popped student: " << arr[top].name << endl;
        top--;
    }

    // Peek
    void peek() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return;
        }

        cout << "\nTop Student\n";
        cout << "Name: " << arr[top].name << endl;
        cout << "Age: " << arr[top].age << endl;
        cout << "Marks: " << arr[top].marks << endl;
        cout << "Class: " << arr[top].studentClass << endl;
    }

    // Display
    void display() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return;
        }

        cout << "\nStudents in Stack:\n";

        for (int i = top; i >= 0; i--) {
            cout << "Name: " << arr[i].name
                 << ", Age: " << arr[i].age
                 << ", Marks: " << arr[i].marks
                 << ", Class: " << arr[i].studentClass
                 << endl;
        }
    }

    // Average Age
    void averageAge() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return;
        }

        int sum = 0;
        int count = top + 1;

        for (int i = 0; i <= top; i++) {
            sum += arr[i].age;
        }

        float average = (float)sum / count;

        cout << "Average Age = " << average << endl;
    }
};

int main() {

    Stack s;
    int choice;

    do {
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Average Age\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                s.push();
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.peek();
                break;

            case 4:
                s.display();
                break;

            case 5:
                s.averageAge();
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 6);

    return 0;
}