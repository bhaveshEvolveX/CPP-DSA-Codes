#include <iostream>
#include <queue>
using namespace std;

int main(){
    // Max Heap
    priority_queue<int> max_heap;

    // Min Heap
    priority_queue<int, vector<int>, greater<int>> min_heap;

    max_heap.push(77);
    max_heap.push(106);
    max_heap.push(5);
    max_heap.push(18);

    int n = max_heap.size();
    for(int i = 0; i<n; i++){
        cout << max_heap.top() << " ";
        max_heap.pop();
    }
    cout << endl;

    min_heap.push(77);
    min_heap.push(106);
    min_heap.push(5);
    min_heap.push(18);

    n = min_heap.size();
    for(int i = 0; i<n; i++){
        cout << min_heap.top() << " ";
        min_heap.pop();
    }
    cout << endl;

    cout << "Empty? " << min_heap.empty() << endl;

}