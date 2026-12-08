class CustomStack {
public:
    int* arr;
    int* inc;
    int n;
    int top;
    CustomStack(int maxSize) {
        n=maxSize;
        arr=new int[n];
        inc=new int[n]();
        top=0;
    }
    
    void push(int x) {
        if(top==n) return;
        arr[top++]=x;
    }
    
    int pop() {
        if(top<=0) return -1;
        else if(top>1)
        {
            inc[top-2]+=inc[top-1];
        }
        int res= arr[top-1]+inc[top-1];
        inc[top-1]=0;
        top--;
        return res;
    }
    
    void increment(int k, int val) {
        int i=0;
        if(top==0) return;
        if(k>=top) i=top-1;
        else i=k-1;
        inc[i]+=val;
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */