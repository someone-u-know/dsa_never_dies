#include<iostream>

using namespace std;

template <typename T> T test(T x) {
    try {
        if (x > 0)
            throw x;
        else
            throw x;
    }

    catch (int x) {
        cout << "\n\nCatch a integer and that integer is: " << x;
    } 

    catch (...) {
        cout << "\n\nCatch a character and that character is: " << x;
    }
}

int main() {
    cout << "Testing multiple catches:";
    test<int>(10);
    test<int>(0);
    test<float>(9.0);
    test<char>('a');

    return 0;
}