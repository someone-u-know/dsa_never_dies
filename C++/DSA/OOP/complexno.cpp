#include <iostream>
#include <cmath> // For sqrt function
using namespace std;

class ComplexNumber {
private:
    double real; // Real part
    double imag; // Imaginary part

public:
    // Default constructor
    ComplexNumber() : real(0), imag(0) {}

    // Parameterized constructor
    ComplexNumber(double r, double i) : real(r), imag(i) {}

    // Overloaded addition operator
    ComplexNumber operator+( ComplexNumber& other) {
        return ComplexNumber(real + other.real, imag + other.imag);
    }

    // Overloaded subtraction operator
    ComplexNumber operator-( ComplexNumber& other)  {
        return ComplexNumber(real - other.real, imag - other.imag);
    }

    // Overloaded multiplication operator
    ComplexNumber operator*( ComplexNumber& other)  {
        return ComplexNumber(real * other.real - imag * other.imag,
                             real * other.imag + imag * other.real);
    }

    // Overloaded division operator
    ComplexNumber operator/( ComplexNumber& other)  {
        double denominator = other.real * other.real + other.imag * other.imag;
        return ComplexNumber((real * other.real + imag * other.imag) / denominator,
                             (imag * other.real - real * other.imag) / denominator);
    }
    // Overloaded inequality operator
    bool operator!=(ComplexNumber& other)  {
        return !(*this == other);
    }


    // Overloaded equality operator
    bool operator==( ComplexNumber& other)  {
        return real == other.real && imag == other.imag;
    }

    

    // Overloaded pre-increment operator
    ComplexNumber& operator++() {
        ++real; // Increment real part
        return *this;
    }

    // Overloaded post-increment operator
    ComplexNumber operator++(int) {
        ComplexNumber temp = *this; // Store current value
        ++(*this); // Increment
        return temp; // Return old value
    }

    // Overloaded pre-decrement operator
    ComplexNumber& operator--() {
        --real; // Decrement real part
        return *this;
    }

    // Overloaded post-decrement operator
    ComplexNumber operator--(int) {
        ComplexNumber temp = *this; // Store current value
        --(*this); // Decrement
        return temp; // Return old value
    }

    // Method to calculate the magnitude of the complex number
    double magnitude() const {
        return sqrt(real * real + imag * imag);
    }

    // Friend function to display complex number
    friend ostream& operator<<(ostream& os, const ComplexNumber& number) {
        os << number.real << " + " << number.imag << "i";
        return os;
    }
};

int main() {
    ComplexNumber c1(3, 4); // Create a complex number 3 + 4i
    ComplexNumber c2(1, 2); // Create another complex number 1 + 2i

    // Perform operations
    ComplexNumber sum = c1 + c2;
    ComplexNumber diff = c1 - c2;
    ComplexNumber prod = c1 * c2;
    ComplexNumber quot = c1 / c2;

    // Display results
    cout << "c1: " << c1 << endl;
    cout << "c2: " << c2 << endl;
    cout << "Sum: " << sum << endl;
    cout << "Difference: " << diff << endl;
    cout << "Product: " << prod << endl;
    cout << "Quotient: " << quot << endl;

    // Check equality
    cout << "c1 == c2: " << (c1 == c2) << endl;
    cout << "c1 != c2: " << (c1 != c2) << endl;

    // Increment and decrement
    cout << "c1 after increment: " << ++c1 << endl; // Pre-increment
    cout << "c1 after decrement: " << --c1 << endl; // Pre-decrement

    // Calculate magnitude
    cout << "Magnitude of c1: " << c1.magnitude() << endl;

    return 0;
}