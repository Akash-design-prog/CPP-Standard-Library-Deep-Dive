#include <iostream> // Preprocessor directive to include the standard input-output stream library
using namespace std; // Brings the standard namespace into scope so we don't have to write std:: repeatedly

class Base { // Defines a user-defined class named 'Base'
public: // Access specifier allowing members below to be accessed publicly outside the class
    virtual void show() { // Declares a virtual member function 'show', enabling dynamic (runtime) dispatch
        cout << "Base class dynamic binding\n"; // Prints text to the standard output stream followed by a newline
    } // Closes the member function body
}; // Closes the class definition and requires a semicolon

class Derived : public Base { // Defines a class 'Derived' that inherits publicly from 'Base'
public: // Access specifier for the public members of 'Derived'
    void show() override { // Overrides the virtual function 'show' from the Base class; 'override' keyword ensures correctness
        cout << "Derived class dynamic binding\n"; // Prints text to the standard output stream followed by a newline
    } // Closes the overridden member function body
}; // Closes the Derived class definition

int main() { // Main function where program execution begins
    Base* b = new Derived(); // Dynamically allocates a 'Derived' object on the heap and assigns its address to a pointer of type 'Base*'
    b->show(); // Calls the 'show' function using the pointer; dynamic binding resolves this to 'Derived::show()' at runtime
    delete b; // Frees the dynamically allocated memory from the heap to prevent memory leaks
    return 0; // Signals successful termination of the program to the operating system
} // Closes the main function body
