class LRUCache {
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
        this->dummy = new Node(-1, -1);
        this->tail = dummy;
        dummy->next = dummy;
        dummy->prev = dummy;
    }

    void toHead(int key) {
        Node* cur = mp[key];
        if (cur->next && cur->prev) {
            cur->prev->next = cur->next;
            cur->next->prev = cur->prev;
        }

        cur->next = dummy->next;
        cur->prev = dummy;
        dummy->next->prev = cur;
        dummy->next = cur;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        toHead(key);
        return mp[key]->value;
    }

    void put(int key, int value) {
        if (mp.find(key) == mp.end()) {
            mp[key] = new Node(key, value);
        } else {
            mp[key]->value = value;
        }

        toHead(key);

        if (mp.size() > capacity) {
            tail = dummy->prev;

            int deleteKey = tail->key;
            Node* newTail = tail->prev;

            newTail->next = tail->next;
            tail->next->prev = newTail;

            mp.erase(deleteKey);
        }
    }

    struct Node {
        Node* prev = nullptr;
        Node* next = nullptr;
        int key, value;

        Node(int key, int value) {
            this->key = key;
            this->value = value;
        }
    };

private:
    unordered_map<int, Node*> mp;
    Node* dummy;
    Node* tail;

    int capacity;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */