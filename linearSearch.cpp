#include <iostream>
using namespace std;

bool search(int arr[], int size, int key){
    for(int i = 0; i<size; i++){
        if(arr[i] == key){
            return 1;
        }
    }
    return 0;
}

int main(){
    int arr[6] = {5, 7, 18, 77, 106, 183};
    int key;
    cout << "Enter element you want to search: ";
    cin >> key;
    if(search(arr, 6, key) == 1)
        cout << "Element " << key << " is present!" << endl;
    else
        cout << "Element " << key << "is not present!" << endl;
}
