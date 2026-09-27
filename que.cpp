#include <iostream>
using namespace std;

#define MAX 100

struct Student {
    string name;
    int age;
    float marks;
    char studentClass;
};

class Queue {
    Student arr[MAX];
    int front, rear;

public:
    // Constructor
    Queue() {
        front = -1;
        rear = -1;
    }

    // Enqueue
    void enqueue() {
        if (rear == MAX - 1) {
            cout << "Queue Overflow\n";
            return;
        }

        if (front == -1) {
            front = 0;
        }

        rear++;

        cout << "Enter student name: ";
        cin >> arr[rear].name;

        cout << "Enter age: ";
        cin >> arr[rear].age;

        cout << "Enter marks: ";
        cin >> arr[rear].marks;

        cout << "Enter class: ";
        cin >> arr[rear].studentClass;

        cout << "Student added to queue.\n";
    }

    // Dequeue
    void dequeue() {
        if (front == -1) {
            cout << "Queue Underflow\n";
            return;
        }

        cout << "Removed student: " << arr[front].name << endl;

        front++;

        // Queue becomes empty
        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }

    // Peek
    void peek() {
        if (front == -1) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "\nFront Student\n";
        cout << "Name: " << arr[front].name << endl;
        cout << "Age: " << arr[front].age << endl;
        cout << "Marks: " << arr[front].marks << endl;
        cout << "Class: " << arr[front].studentClass << endl;
    }

    // Display
    void display() {
        if (front == -1) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "\nStudents in Queue:\n";

        for (int i = front; i <= rear; i++) {
            cout << "Name: " << arr[i].name
                 << ", Age: " << arr[i].age
                 << ", Marks: " << arr[i].marks
                 << ", Class: " << arr[i].studentClass
                 << endl;
        }
    }

    // Average Age
    void averageAge() {
        if (front == -1) {
            cout << "Queue is empty\n";
            return;
        }

        int sum = 0;
        int count = 0;

        for (int i = front; i <= rear; i++) {
            sum += arr[i].age;
            count++;
        }

        float average = (float)sum / count;

        cout << "Average Age = " << average << endl;
    }
};

int main() {

    Queue q;
    int choice;

    do {
        cout << "\n--- QUEUE MENU ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Average Age\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                q.enqueue();
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.peek();
                break;

            case 4:
                q.display();
                break;

            case 5:
                q.averageAge();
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