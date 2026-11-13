
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left, *right;
};

Node* createNode(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insertion
Node* insert(Node* root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Searching
Node* search(Node* root, int key)
{
    if (root == NULL || root->data == key)
        return root;

    if (key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

// Find Minimum Node
Node* findMin(Node* root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

// Deletion
Node* deleteNode(Node* root, int key)
{
    if (root == NULL)
        return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else
    {
        // Case 1: No child
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Inorder Traversal
void inorder(Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(Node* root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(Node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main()
{
    Node* root = NULL;
    int choice, value;

    do
    {
        cout << "\n\n--- BST MENU ---";
        cout << "\n1. Insertion";
        cout << "\n2. Searching";
        cout << "\n3. Deletion";
        cout << "\n4. Inorder Traversal";
        cout << "\n5. Preorder Traversal";
        cout << "\n6. Postorder Traversal";
        cout << "\n7. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                root = insert(root, value);
                cout << "Node inserted.";
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> value;

                if (search(root, value) != NULL)
                    cout << "Element found.";
                else
                    cout << "Element not found.";
                break;

            case 3:
                cout << "Enter value to delete: ";
                cin >> value;

                if (search(root, value) != NULL)
                {
                    root = deleteNode(root, value);
                    cout << "Node deleted.";
                }
                else
                    cout << "Element not found.";
                break;

            case 4:
                cout << "Inorder: ";
                inorder(root);
                break;

            case 5:
                cout << "Preorder: ";
                preorder(root);
                break;

            case 6:
                cout << "Postorder: ";
                postorder(root);
                break;

            case 7:
                cout << "Exiting program.";
                break;

            default:
                cout << "Invalid choice.";
        }

    } while (choice != 7);

    return 0;
}
