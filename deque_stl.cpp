#include <iostream>
#include <deque>
using namespace std;

int main(){

    deque<int> d1;

    d1.push_back(1);
    d1.push_front(2);
    //d1.pop_front();

    cout << "First Index Element: " << d1.at(0) << endl;

    cout << "Front: " << d1.front() << endl;
    cout << "Back: " << d1.back() << endl;

    cout << "Empty? " << d1.empty() << endl;

    cout << "Before Erase size: " << d1.size() << endl;
    d1.erase(d1.begin(), d1.begin()+2);
    cout << "After Erase size: " << d1.size() << endl;

}