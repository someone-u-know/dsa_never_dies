#include <bits/stdc++.h> 
#include<iostream>
#include<string>
using namespace std;
char lowercase (char ch){
    if((ch>='a' && ch<='Z')|| (ch>='0'&& ch<='9')){
        return ch;
    }
    else{
        char temp = ch - 'A' + 'a';
        cout<< temp<<endl;
        return temp;
        
    }
    

}
bool checkPalindrome(string s)
{
    string temp;
    for(int i =0 ; i!='\0'; i++){
        if( (s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='A') || (s[i]>='0' && s[i]<='9')){
                temp.push_back(s[i]);
        }
        
    }  
     
    for(int j =0; j!='\0'; j++){
        temp[j]= lowercase(temp[j]);
        // if(temp[j]>='A' && temp[j]<='A'){
        //     temp[j]= 'a' + (temp[j]- 'A');
        // }
    }
    int e= temp.size()-1;
    for(int j =0; j!='\0'; j++){
        if(temp[j]!= temp[e]){
            return 0;
            break;
        }
        else{
            j++;
            e--;

        }
        
    }
    return 1;
    

}
int main(){
    string name="N2 i&nJA?a& jnI2n";
    cout<<checkPalindrome(name);
}