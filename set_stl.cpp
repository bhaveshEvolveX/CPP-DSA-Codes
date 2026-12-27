#include <iostream>
#include <set>
using namespace std;

int main(){
    set<int> s;

    s.insert(20);
    s.insert(20);
    s.insert(10);
    s.insert(10);
    s.insert(30);
    s.insert(30);
    s.insert(10);
    s.insert(10);
    s.insert(20);
    s.insert(20);
    s.insert(30);

    for(int i:s){
        cout << i << " ";
    }
    cout << endl;

    set<int>:: iterator it = s.begin();
    it++; 
    s.erase(it);

    for(int i:s){
        cout << i << " ";
    }
    cout << endl;

    cout << "is 5 present? " << s.count(5) << endl;

    set<int>:: iterator itr = s.find(10);
    for(auto it = itr; it != s.end(); it++){
        cout << *it << " ";
    }
    cout << endl;
}