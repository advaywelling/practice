class LRUCache {
private:
    int capacity;

    struct ListNode {
        int key;
        int value;
        ListNode* next;
        ListNode* prev;

        ListNode(int key, int value)
            : key(key), value(value),
              next(nullptr), prev(nullptr) {}
    };

    std::unordered_map<int, ListNode*> node_map;
    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    void removeNode(ListNode* node) {
        if (node->prev)
            node->prev->next = node->next;
        else
            head = node->next;

        if (node->next)
            node->next->prev = node->prev;
        else
            tail = node->prev;
    }

    void addToFront(ListNode* node) {
        node->prev = nullptr;
        node->next = head;

        if (head)
            head->prev = node;
        else
            tail = node;

        head = node;
    }

public:
    LRUCache(int capacity) : capacity(capacity) {}

    int get(int key) {
        if (!node_map.contains(key))
            return -1;

        ListNode* node = node_map[key];

        removeNode(node);
        addToFront(node);

        return node->value;
    }

    void put(int key, int value) {
        if (node_map.contains(key)) {
            ListNode* node = node_map[key];
            node->value = value;

            removeNode(node);
            addToFront(node);
            return;
        }

        if (node_map.size() == capacity) {
            ListNode* node = tail;
            node_map.erase(node->key);
            removeNode(node);
            delete node;
        }

        ListNode* node = new ListNode(key, value);
        addToFront(node);
        node_map[key] = node;
    }

    ~LRUCache() {
        while (head) {
            ListNode* node = head;
            head = head->next;
            delete node;
        }
    }
};