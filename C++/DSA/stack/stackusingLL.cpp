#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
    node (int val){
        this->data= val;
        this->next = NULL;
    }

};

class stack{
    public:
        node * top;

        stack(){
            this ->top = NULL;
        }

        void push(int val){
            node * newnode = new node(val);
            newnode->next = top;
            top = newnode;
        }

        void pop(){
            if(top == NULL){
                cout<<"mere empty hai stack"<<endl;
                
            }
            else{
                node * popptr = top;
                top= popptr->next;

                delete(popptr);
                
            }
        }

        int  peek(){
            if(top == NULL){
                cout<<"mere empty hai stack"<<endl;
                return 0;
                
            }
            else{
                return top ->data;
            }


        }
        bool isempty(){
            if(top == NULL){
                return 1;
            }
            else{
                return 0;
            }
        }
        int size(){
            node * temp = top;
            int count =0;
            while(temp!=0){
                temp =temp->next;
                count++;
            }
            return count;
        }

};

int main(){

    stack st;
    st.push(5);
    st.push(50);
    st.push(9);
    cout<<st.size()<<endl;
    st.pop();
    cout<<st.size()<<endl;
    cout<<st.peek()<<endl;



    return 0;
}