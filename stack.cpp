#include <iostream>
using namespace std;

// Function to reverse a string using a custom stack (array-based)
void reverseString(string &str) {
    int n = str.length();
    
    // Using a dynamic array (or you could use vector)
    char stack[n];
    int top = -1; // Initially, stack is empty

    // Push all characters onto the stack
    for (int i = 0; i < n; i++) {
        stack[++top] = str[i];
    }

    // Pop characters from the stack and replace the original string
    for (int i = 0; i < n; i++) {
        str[i] = stack[top--]; // Pop the top character
    }
}

// Main function to take input and call reverse function
int main() {
    string str;

    cout << "Enter a string: ";
    getline(cin, str);  // Take input string

    reverseString(str); // Reverse the string

    cout << "Reversed string: " << str << endl;

    return 0;
}
