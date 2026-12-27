#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<string> q;

    q.push("ABC");
    q.push("LMN");
    q.push("XYZ");

    cout << "Queue Front: " << q.front() << endl;
    cout << "Size before pop: " << q.size() << endl;

    q.pop();
    cout << "Queue Front: " << q.front() << endl;

    cout << "Size after pop: " << q.size() << endl;
}