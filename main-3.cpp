#include <iostream>

using namespace std;

//Queue Class
class DynIntQueue{
    
private:
    struct QueueNode{
        int value;
        QueueNode *next;
        QueueNode(int value1,QueueNode *next1 = nullptr){
            value = value1;
            next = next1;
        }
    };
    QueueNode * front;
    QueueNode * rear;
    
public:
    DynIntQueue(){
        front = nullptr;
        rear = nullptr;
    }
    ~DynIntQueue(){
        QueueNode * garbage = front;
        front = front->next;
        garbage->next = nullptr;
        delete garbage;
        garbage = front;
    }
    
    //Function to test if empty
    bool isEmpty(){
        return front == nullptr;
    }
    
    //funtion to add to queue
    void enqueue(int num){
        if (isEmpty())
        {
            front = new QueueNode(num);
            rear = front;
        }else {
            rear->next = new QueueNode(num);
            rear = rear->next;
        }
    }
    
    //Function to remove from Queue
    void dequeue(int &num){
        QueueNode * temp = nullptr;
        if(isEmpty())
        {
            cout << " Queue: empty"<< endl;
        } else {
            num = front->value;
            temp = front;
            front = front->next;
            delete temp;
        }
    }
    
    //Prints the Queue
    void print(){
        if (isEmpty()){
            cout << "empty";
        }else {
            QueueNode * curr = front;
            while (curr != nullptr){
                cout << curr->value;
                if( curr-> next != nullptr){
                    cout << " ";
                }
                curr = curr->next;
            }
        }
    }
};


//Stack class
class DynIntStack{
private:
    struct StackNode{
        int value;
        StackNode *next;
        
        StackNode(int value1,StackNode *next1 = nullptr){
            value = value1;
            next = next1;
        }
    };
    StackNode *top;
    
public:
    DynIntStack(){top = nullptr;}
    
    ~DynIntStack(){
        StackNode * garbage = top;
        while(garbage != nullptr){
            top = top->next;
            garbage->next = nullptr;
            delete garbage;
            garbage = top;
        }
    }
    //if Empty Function
    bool isEmpty(){
            return top == nullptr;
        }
    
    void push(int num){
        top =new StackNode(num,top);
    }
    
    //pop function
    void pop(int &num)
    {
        StackNode * temp;
        
        if(isEmpty()){
            cout << " Stack: empty"<<endl;
        }
        else
        {num = top->value;
            temp = top;
            top= top->next;
            delete temp;
        }
    }
    //Prints the Stack
    void print(){
        if (isEmpty()){
            cout << "empty";
        }else {
            StackNode * curr = top;
            while (curr != nullptr){
                cout << curr->value;
                if( curr-> next != nullptr){
                    cout << " ";
                }
                curr = curr->next;
            }
        }
    }
};

int main(){
    DynIntQueue queue;
    DynIntStack stack;
    int choice = 0;
    int value;
    
    cout << "1) Print Stack and queue " <<endl;
    cout << "2) Add Value to stack " <<endl;
    cout << "3) Add a value to the queue " <<endl;
    cout << "4) Remove a value to the queue " <<endl;
    cout << "5) Remove a value from the queue " <<endl;
    
    do{
        cout << "Enter an option, 0 to quit: ";
        cin >> choice;
        
        
        switch(choice){
                // Print Stack and Queue
            case 1:
                cout << "Stack: ";
                stack.print();
                cout <<endl;
                cout << "Queue: ";
                queue.print();
                cout <<endl;
                break;
                
                //Add value to stack
            case 2:
                cout << "Enter value: ";
                cin >> value;
                stack.push(value);
                cout<< value << " entered the stack" <<endl;
                break;
                
                //Add value to the queue
            case 3:
                cout << "Enter value: ";
                cin >> value;
                queue.enqueue(value);
                cout<< value << "entered in the queue"<<endl;
                break;
                
                //Remove a value from the stack
            case 4:
                if (stack.isEmpty()){
                    cout << "Stack is empty" <<endl;
                }else {
                    stack.pop(value);
                    cout<< value << " removed from the stack"<<endl;
                }
                break;
                
                //Remove value to the queue
            case 5:
                if (queue.isEmpty()){
                    cout << "Queue is empty"<<endl;
                }else {
                    queue.dequeue(value);
                    cout<< value << " removed from the queue"<<endl;
                }
                break;
                
            default:
                break;
        }
    } while(choice != 0);
        return 0;
}

