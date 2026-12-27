#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
int main(){
    vector<int> v;
    v.push_back(5);
    v.push_back(18);
    v.push_back(77);
    v.push_back(106);

    cout << "Search for 183: " << binary_search(v.begin(), v.end(), 183) << endl;
    cout << "Search for 106: " << binary_search(v.begin(), v.end(), 106) << endl;

    int a=10, b=20;
    cout << "Maximum: " << max(a,b) << endl;
    swap(a,b);
    cout << "Value of 'a': " << a << endl;

    string s ="abcdefgh";
    reverse(s.begin(),s.end());
    cout << "Reversed String: " << s << endl;

    rotate(v.begin(), v.begin()+2, v.end());
    for(int i: v){
        cout << i << " ";
    }
    cout << endl;

    sort(v.begin(),v.end());
    for(int i:v){
        cout << i << " ";
    }
    cout << endl;
}