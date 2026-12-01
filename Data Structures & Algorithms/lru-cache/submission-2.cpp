class LRUCache {
public:
    LRUCache(int capacity) {
        this->max_capacity = capacity;
        
    }
    
    int get(int key) {
        if (!umap.contains(key)) {
            return -1;
        }
        
        usage.erase(umap[key].second);
        usage.push_back(key);
        umap[key].second = --usage.end();

        return umap[key].first;
    }
    
    void put(int key, int value) {
        if (umap.contains(key)) {
            // remove the key
            this->usage.erase(umap[key].second);
        } else if (usage.size() == this->max_capacity) {
            int lru = usage.front();
            usage.pop_front();
            umap.erase(lru);
        }

        usage.push_back(key);
        umap[key] = {value, --usage.end()};
    }

    private:
    list<int> usage;
    unordered_map<int, pair<int, list<int>::iterator>> umap;
    int max_capacity;
};
