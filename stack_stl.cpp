#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<string> s;

    s.push("ABC");
    s.push("LMN");
    s.push("XYZ");

    cout << "Top Element: " << s.top() << endl;
    s.pop();
    cout << "Top Element: " << s.top() << endl;
    
    cout << "Stack Size: " << s.size() << endl;
}