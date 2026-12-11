class MyHashMap {
public:
    vector<int> values;
    MyHashMap() { values.resize(1000001, -1); }

    void put(int key, int value) { values[key] = value; }

    int get(int key) { return values[key]; }

    void remove(int key) { values[key] = -1; }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */