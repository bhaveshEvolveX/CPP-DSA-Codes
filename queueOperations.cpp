#include <iostream>
using namespace std;

struct Queue{
    int front = 0;
    int rear = 0;
    int count = 0;
    static constexpr int MAX_SIZE = 5;
    int que[MAX_SIZE];

    void enqueue(int val){
        if(count == MAX_SIZE) {
            cout << "Queue Overflow!" << endl;
        } 
        else {
            que[rear] = val;
            rear = (rear + 1) % MAX_SIZE;
            count += 1;
        }
    }

    int dequeue(){
        if(count == 0){
            cout << "Queue Underflow!" << endl;
            return -1;
        }
        else{
            int temp = que[front];
            front = (front + 1) % MAX_SIZE;
            count -= 1;
            cout << "Element Dequeued!" << endl;
            return temp;
        }
    }

    void display(){
        if(count == 0){
            cout << "Queue is Empty!" << endl;
        }
        else{
            for(int i = 0; i<count; i++){
                cout << "Element " << i+1 << ": " << que[(front+i)%MAX_SIZE] << endl;
            }
        }
    }
};

int main(){
    struct Queue q1;
    while(true){
        cout << "Operations Available:\n1. Enqueue Element\n2. Dequeue Element\n3. Display Queue" << endl;
        int ch;
        cout << "Enter your choice: ";
        cin >> ch;
        switch(ch){
            case 1:
                int val;
                cout << "Enter element to Enqueue: ";
                cin >> val;
                q1.enqueue(val);
                break;
            case 2:
                q1.dequeue();
                break;
            case 3:
                q1.display();
                break;
            default:
                cout << "Invalid Choice!" << endl;
                break;
        } 
        char run;
        cout << "Do you want to continue (y/n)? ";
        cin >> run;
        if(run == 'n' || run == 'N'){
            cout << "Thanks for using!\nExiting the Program!" << endl;
            break;
        }    
    }
}

