#include "stack.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    // Test with int
    Stack<int> intStack(5);
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);

    cout << "Top of intStack: " << intStack.peek() << endl;
    cout << "Size of intStack: " << intStack.getSize() << endl;

    cout << "Popped from intStack: " << intStack.pop() << endl;
    cout << "New top of intStack: " << intStack.peek() << endl;

    // Test copy constructor
    Stack<int> copiedIntStack = intStack;
    cout << "Top of copiedIntStack: " << copiedIntStack.peek() << endl;

    // Test assignment operator
    Stack<int> assignedIntStack(5);
    assignedIntStack = intStack;
    cout << "Top of assignedIntStack: " << assignedIntStack.peek() << endl;

    // Test with string
    Stack<string> stringStack(3);
    stringStack.push("Hello");
    stringStack.push("World");

    cout << "\nTop of stringStack: " << stringStack.peek() << endl;
    cout << "Size of stringStack: " << stringStack.getSize() << endl;

    cout << "Popped from stringStack: " << stringStack.pop() << endl;
    cout << "New top of stringStack: " << stringStack.peek() << endl;

    // Underflow test
    stringStack.pop(); // should empty the stack
    string popped = stringStack.pop(); // should return default string
    if (popped.empty())
        cout << "Underflow: returned empty string\n";

    return 0;
}
