class MyHashSet {
private:
    int *arr;
    int cap;
    int size;
    bool isFull(){ return size==cap; }
public:
    MyHashSet() {
        cap = 20020;
        arr = new int[cap];
        for (int i = 0; i < cap; i++) arr[i] = -1;
        size = 0;
    }
    
    void add(int key) {

        if (contains(key)) return; 
        if(isFull()) return;
        int pos = key % cap;

        while(arr[pos] != -1 && arr[pos] != -2){
            pos++;
            if(pos == cap){
                pos = 0;
            }
        }
        

        arr[pos] = key;
        size++;
    }
    
    void remove(int key) {

        int pos = key % cap;

        if(arr[pos] == -1){
            return;
        }

        int count = 0;
        while(arr[pos]!=key){
            pos++;
            count++;
            if(pos==cap) pos = 0;
            if(arr[pos]==-1) return;
            if(count==cap) return;
        }

        arr[pos] = -2;
        size--;
    }
    
    bool contains(int key) {

        int pos = key % cap; 

        if(arr[pos] == -1){
            return false;
        }

        int count = 0;
        while(arr[pos]!=key){
            pos++;
            count++;
            if(pos==cap) pos = 0;
            if(arr[pos]==-1) return false;
            if(count==cap) return false;
        }

        return true;
    }
};