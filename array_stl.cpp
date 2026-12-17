#include<iostream>
#include<array> //Using array standard template library (STL)
using namespace std;

int main(){
    int arr1[] = {1,2,3,4,5}; //array defined using syntax 

    //array defined using stl
    //syntax: array<datatype, size> arr_name
    array<int,5> arr2 = {5,18,77,106,183};

    int size = arr2.size();

    //traversing the array
    for(int i = 0; i<size; i++){
        cout << arr2[i] << endl;   
    }

    cout << "Element at index 2: " << arr2.at(2) << endl;
    cout << "Empty or not?  " << arr2.empty() << endl;
    cout << "First Element: " << arr2.front() << endl;
    cout << "Last Element: " << arr2.back() << endl;

}