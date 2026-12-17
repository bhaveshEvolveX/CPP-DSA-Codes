#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int key){
    int start = 0;
    int end = size - 1;
    int mid;

    while(start <= end){
        mid = start + ((end - start)/2);
        if (arr[mid] == key){
            return mid;
        }
        if(key > arr[mid]){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return -1;
}

int main(){
    int arr[6] = {5, 7, 18, 77, 106, 183};
    int key;
    cout << "Enter element you want to search: ";
    cin >> key;
    cout << "Element " << key << " is at index position: " << binarySearch(arr, 6, key);
}