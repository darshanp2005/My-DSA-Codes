#include <iostream>
#include <unordered_map>
#include <list>
using namespace std;

class LRUCache {
private:
    int capacity;
    list<pair<int, int>> lruList; // {key, value}
    unordered_map<int, list<pair<int, int>>::iterator> cache; // key -> iterator in list

public:
    LRUCache(int cap) : capacity(cap) {}

    int get(int key) {
        if (cache.find(key) == cache.end())
            return -1;

        // Move the accessed node to front (most recent)
        auto it = cache[key];
        int val = it->second;
        lruList.erase(it);
        lruList.push_front({key, val});
        cache[key] = lruList.begin();
        return val;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            // Key exists: remove old position
            lruList.erase(cache[key]);
        } else if (lruList.size() == capacity) {
            // Cache is full: remove least recently used item (last)
            int lruKey = lruList.back().first;
            cache.erase(lruKey);
            lruList.pop_back();
        }

        // Insert at front (most recent)
        lruList.push_front({key, value});
        cache[key] = lruList.begin();
    }

    void display() {
        cout << "Cache state (most to least recent): ";
        for (auto& pair : lruList) {
            cout << "[" << pair.first << ":" << pair.second << "] ";
        }
        cout << endl;
    }
};

int main() {
    LRUCache lru(3);
    lru.put(1, 10);
    lru.put(2, 20);
    lru.put(3, 30);
    lru.display();

    cout << "Accessing key 2: " << lru.get(1) << endl;
    lru.display();

    lru.put(4, 40); // This should evict key 1
    lru.display();

    cout << "Accessing key 1: " << lru.get(1) << endl; // Should return -1
}
