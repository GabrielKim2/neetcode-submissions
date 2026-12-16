class MyHashSet {
private:
    static constexpr int kBuckets = 10007;
    vector<list<int>> buckets;

    int hash(int key) const {
        return key % kBuckets;
    }
public:
    MyHashSet() : buckets(kBuckets) {}
    
    void add(int key) {
        auto& bucket = buckets[hash(key)];
        if (find(bucket.begin(), bucket.end(), key) == bucket.end()) {
            bucket.push_back(key);
        }
    }
    
    void remove(int key) {
        buckets[hash(key)].remove(key);
    }
    
    bool contains(int key) {
        const auto& bucket = buckets[hash(key)];
        return find(bucket.begin(), bucket.end(), key) != bucket.end();
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */