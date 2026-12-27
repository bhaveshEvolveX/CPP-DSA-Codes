#include <iostream>
#include <vector>
using namespace std;

int main(){

    vector<int> v;

    // vector<datatype> vector_name(size, initialize_value)
    vector<int> v2(5, 1);
    cout << "Vector 2: ";
    for(int i:v2){
        cout << i << " ";
    }
    cout << endl;

    vector<int> v3(v2); // copied vector2 in vector vector3
    cout << "Vector 3: ";
    for(int i:v2){
        cout << i << " ";
    }
    cout << endl;

    cout << "Capacity: " << v.capacity() << endl; 
    v.push_back(1);
    cout << "Capacity: " << v.capacity() << endl; 
    v.push_back(2);
    cout << "Capacity: " << v.capacity() << endl; 
    v.push_back(3);
    cout << "Capacity: " << v.capacity() << endl; 

    cout << "Size: " << v.size() << endl; 

    cout << "Element at index 2: " << v.at(2) << endl; 
    
    cout << "Front: " << v.front() << endl;
    cout << "Back: " << v.back() << endl;

    v.pop_back();

    cout << "New Front: " <<v.front() << endl;
    cout << "New Back: " << v.back() << endl;

    cout << "Before Clear Size: " << v.size() << endl;

    v.clear();

    cout << "After Clear Size: " << v.size() << endl;
}
