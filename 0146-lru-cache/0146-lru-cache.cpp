class LRUCache {
public:
    struct Node {
        int key;
        int val;
        Node* next;
        Node* prev;
        Node() {}
    };

    LRUCache(int capacity) {
        this->capacity = capacity;
        dummy = new Node();
        dummy->next = dummy;
        dummy->prev = dummy;
    }

    int get(int key) {
        cout << "get(" << key << ")\n";
        if (mp.count(key)) {
            mp[key]->prev->next = mp[key]->next;
            mp[key]->next->prev = mp[key]->prev;

            mp[key]->next = dummy->next;
            mp[key]->prev = dummy;

            dummy->next->prev = mp[key];
            dummy->next = mp[key];

            return mp[key]->val;
        }

        return -1;
    }

    void put(int key, int value) {
        cout << "put(" << key << "," << value << ")\n";
        if (mp.count(key)) {
            mp[key]->prev->next = mp[key]->next;
            mp[key]->next->prev = mp[key]->prev;

            mp[key]->next = dummy->next;
            mp[key]->prev = dummy;

            dummy->next->prev = mp[key];
            dummy->next = mp[key];

            mp[key]->val = value;
        } else {

            if (mp.size() == capacity) {
                cout << mp.size() << " " << capacity
                     << ". to remove: " << dummy->prev->key << "\n";
                mp.erase(dummy->prev->key);

                dummy->prev->prev->next = dummy;
                dummy->prev = dummy->prev->prev;
            }

            Node* temp = new Node();
            temp->key = key;
            temp->val = value;

            mp[key] = temp;

            mp[key]->next = dummy->next;
            mp[key]->prev = dummy;

            dummy->next->prev = mp[key];
            dummy->next = mp[key];
        }
    }

private:
    int capacity;
    Node* dummy;
    unordered_map<int, Node*> mp;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */