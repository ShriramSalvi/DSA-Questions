class MyCircularQueue {
public:
    int j=-1;
    int i=-1;
    vector<int>cq;
   
    MyCircularQueue(int k) {

         for(int x=0; x<k;x++)cq.push_back(-1);
     
    }
    
    bool enQueue(int value) {
       
        if(i==-1 && j==-1){
            j=0;
            i=0;
        }
        if(isFull())return false;
        cq[j]=value;
        j = (j+1)%cq.size();
        return true;
    }
    
    bool deQueue() {
        if(isEmpty())return false;
        cq[i]=-1;
        i = (i+1)%cq.size();
        return true;
    }
    
    int Front() {
        if(isEmpty())return -1;
        return cq[i];
    }
    
    int Rear() {
        if(isEmpty())return -1;
        
        if(j-1 <0)return cq[cq.size()-1];
        return cq[j-1];
    }
    
    bool isEmpty() {
        bool empty = true;
        for(int x:cq){
            if(x != -1){
                return false;
            }
        }
        return true;
    }
    
    bool isFull() {
        bool full = true;
        for(int x:cq){
            if(x == -1){
                return false;
            }
        }
        return true;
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