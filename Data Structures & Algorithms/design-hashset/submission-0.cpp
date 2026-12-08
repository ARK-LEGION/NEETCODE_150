class MyHashSet {
    vector<int> v;
public:
    MyHashSet() {
        v.resize(1e6+10, 0);
    }
    
    void add(int key){
        if (v[key]==1) return;
        v[key]=1;
    }
    
    void remove(int key) {
        v[key]=0;
    }
    
    bool contains(int key) {
        if(v[key]==1) return 1;
        return 0;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */