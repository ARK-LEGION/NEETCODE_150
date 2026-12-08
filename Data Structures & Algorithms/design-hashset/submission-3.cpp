class MyHashSet {
    int N = 31251;
    vector<int> v;
public:
    MyHashSet() {
        v.resize(N,0);
    }
    
    void add(int key) {
        v[key/32]|=(1<<(key%32));
    }
    
    void remove(int key) {
        if (!contains(key)) return;
        v[key/32]^=(1<<(key%32));
    }
    
    bool contains(int key) {
        return (v[key/32]&(1<<(key%32)))!=0;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */