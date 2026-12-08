class MyCircularDeque {
public:
    int* arr;
    int front=0;
    int rear=0;
    int max;
    MyCircularDeque(int k) {
        arr=new int[k+1];
        max=k+1;
    }
    
    bool insertFront(int value) {
        if(isFull()) return false;
        arr[front]=value;
        if(front==0)
            front=max-1;
        else front--;
        return true;
    }
    
    bool insertLast(int value) {
        if(isFull()) return false;
        rear=(rear+1)%max;
        arr[rear]=value;
        return true;
    }
    
    bool deleteFront() {
        if(isEmpty()) return false;
        front=(front+1)%max;
        return true;
    }
    
    bool deleteLast() {
        if(isEmpty()) return false;
        if(rear==0) rear=max-1;
        else rear--;
        return true;
    }
    
    int getFront() {
        if(isEmpty()) return -1;
        return arr[(front+1)%max];
    }
    
    int getRear() {
        if(isEmpty()) return -1;
        return arr[rear];
    }
    
    bool isEmpty() {
        if(front==rear) return true;
        return false;
    }
    
    bool isFull() {
        if((rear+1)%max==front) return true;
        return false;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */