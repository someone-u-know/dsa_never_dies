#include <iostream>
#include <string>
using namespace std;

class A {
    private:
        int id;
        string name;
    public:
        int getid(){
            return id;
        }
        string getname(){
            return name;
        }
        void setid(int nid){
            id=nid;
            
        }
        void setname(string gname){
            name=gname;
        }
};

int main(){
    
    A ram;
    ram.setname("ramesh");
    ram.setid(12);
    cout<<ram.getid()<<endl;
    cout<<ram.getname();

    return 0;
}