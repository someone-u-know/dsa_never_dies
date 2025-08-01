#include <iostream>
using namespace std;

int main() {
    int num = 5;
    int *ptr = &num;
    *ptr++;
    /*In the line *ptr++;, the postfix increment operator ++ has a higher precedence than the dereference operator *. 
    This means that the increment operation is applied to the pointer ptr before dereferencing it.
    Therefore, the expression *ptr++; is equivalent to *(ptr++)*/

    cout << *ptr << endl;  // Output: 5
    cout << num << endl;   // Output: 5
    cout << ptr << endl;   // Output: Memory address of num
    cout << "Size of ptr is " << sizeof(ptr) << endl;  // Output: 4 or 8 bytes
    cout << "Size of int is " << sizeof(num) << endl;  // Output: 4 bytes
    int *p=0; // good practice
    
    cout<<*p <<endl; //segmentation fault
    return 0;
}