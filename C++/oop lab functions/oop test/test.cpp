
#include <iostream>
#include <string> 
using namespace std;
 
#define N 5
template <class T> class Stack {
    
public:
    
    Stack();
    void push(T k);
    T pop();
    T topElement();
    bool isFull();
    bool isEmpty();
 
private:
    
    int top;
    T st[N];
};
 

template <class T> Stack<T>::Stack() { top = -1; }
 

//template <class T> void Stack<T>::push(T k)
void push (T k)
{
    if (isFull()) {
        
        cout << "Stack is full\n";
    }
    cout << "Inserted element " << k << endl;
    top = top + 1;
    st[top] = k;
}
 

/*template <class T> bool Stack<T>::isEmpty()
{
    if (top == -1)
        return 1;
    else
        return 0;
}
 

template <class T> bool Stack<T>::isFull()
{
    
    if (top == (N - 1))
        return 1;
    else    
        return 0;
}
*/
 

template <class T> T Stack<T>::pop()
{
   
    T pop_ele = st[top];
    top--;
    return pop_ele;
}
 

template <class T> T Stack<T>::topElement()
{
    T top_element = st[top];
    return top_element;
}
 
int main()
{
 
    Stack<int> intstack;
    Stack<string> strstack;
 
    intstack.push(7);
    intstack.push(8);
    intstack.push(6);
 
    strstack.push("The game");
    strstack.push("is still ");
    strstack.push("ON");
 
    cout << intstack.pop() << " is removed from stack"
         << endl;
 
    cout << strstack.pop() << " is removed from stack "
         << endl;
 
    cout << "Top element is " << intstack.topElement()
         << endl;
 
    cout << "Top element is " << strstack.topElement()
         << endl;
 
    return 0;
}