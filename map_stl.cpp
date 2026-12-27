#include <iostream>
#include <map>
using namespace std;

int main(){
    //Syntax: map<key_datatype, value_datatype> map_var;
    map<int, string> m;
    m[1] = "ABC";
    m[7] = "LMN";
    m[10] = "XYZ";
    m.insert({8, "PQR"});

    cout << "Before Erase: " << endl;
    for(auto i:m){
        cout << i.first << ": " << i.second << endl;
    }

    cout << "Is 77 present? " << m.count(77) << endl;

    m.erase(8);
    cout << "After Erase: " << endl;
    for(auto i:m){
        cout << i.first << ": " << i.second << endl;
    }

    auto it = m.find(1);
    for(auto i = it; i != m.end(); i++){
        cout << (*i).first << " ";
    }
}