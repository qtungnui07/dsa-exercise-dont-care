#include<bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<string,int>age;
    age["Alice"]=20;
    age["Bob"]=28;
    cout<<"Alice age: "<<age["Alice"]<<endl;
    if (age.find("Bob")!=age.end())
        cout<<"Bob exists\n";
    age.erase("Alice");
    return 0;
}