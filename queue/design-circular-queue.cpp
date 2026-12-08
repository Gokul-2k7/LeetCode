class MyCircularQueue {
public:
    int* arr;
    int front=0;
    int rear=0;
    int max;
    MyCircularQueue(int k) {
        arr=new int[k+1];
        max=k+1;
    }
    
    bool enQueue(int value) {
        if(isFull()) return false;
        rear=(rear+1)%max;
        arr[rear]=value;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        front=(front+1)%max;
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return arr[(front+1)%max];
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        return arr[rear];
    }
    
    bool isEmpty() {
        if(front==rear) return 1;
        return 0;
    }
    
    bool isFull() {
        if((rear+1)%max==front) return 1;
        return 0;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */