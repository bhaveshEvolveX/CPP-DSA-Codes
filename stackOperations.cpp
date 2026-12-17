#include <iostream>
using namespace std;

struct Stack{
    int arr[10];
    int top = -1;
    int MAX_SIZE = sizeof(arr)/sizeof(arr[0]);

    bool isEmpty(){
        if(top == -1)
            return true;
        else
            return false;
    }

    bool isFull(){
        if(top == MAX_SIZE-1)
            return true;
        else
            return false;
    }

    void push(int val){
        if(isFull()){
            cout << "Stack Overflow!" << endl;
        }
        else{
            top++;
            arr[top] = val;
            cout << "Element " << val << " pushed to stack!" << endl;
        }
    }

    int pop(){
        if(isEmpty()){
            cout << "Stack Underflow!" << endl;
            return -1;
        }
        else{
            int temp = arr[top];
            top--;
            cout << "Element " << temp << " popped from stack!" << endl;
            return temp;
        }
    }

    int peek(){
        if(isEmpty()){
            cout << "Stack Underflow!" << endl;
            return -1;
        }
        else{
            cout << "Element " << arr[top] << " is at the top of the stack!" << endl;
            return arr[top];
        }
    }

    void display(){
        if(isEmpty()){
            cout << "Stack is Empty!" << endl;
        }
        else{
            cout << "Stack Elements are:" << endl;
            for(int i = 0; i<=top; i++){
                cout << "Element " << i+1 << ":" << arr[i] << endl;
            }
        }
    }
};

int main(){
    struct Stack s1;
    while(true){
        cout << "Operations Available:\n1. Push Element\n2. Pop Element\n3. Peek Stack\n4. Display Stack" << endl;
        int ch;
        cout << "Enter your choice: ";
        cin >> ch;
        switch(ch){
            case 1:
                int val;
                cout << "Enter element to push: ";
                cin >> val;
                s1.push(val);
                break;
            case 2:
                s1.pop();
                break;
            case 3:
                s1.peek();
                break;
            case 4:
                s1.display();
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