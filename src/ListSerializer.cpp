#include <ListSerializer.h>

ListNode* ListSerializer::deserialize(std::string filename) {
    std::ifstream in(filename);
    std::string line;

    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    std::vector<ListNode*> nodes;
    std::vector<int> rand_id;

    while (std::getline(in, line)) {
        size_t pos = line.find(';');
        if (pos == std::string::npos) continue;

        std::string data = line.substr(0, pos);
        int rand_index = -1;
        
        try {
            rand_index = std::stoi(line.substr(pos + 1));
        } catch(...) {
            std::cerr << "Wrong file format. Expected an integer.";
        }
        
        ListNode* node = new ListNode();
        node->data = data;

        if (head == nullptr) {
            head = node;
            tail = node;
        } else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }

        nodes.push_back(node);
        rand_id.push_back(rand_index);
    }

    ListNode* node = head;
    for (size_t i = 0; i < rand_id.size(); ++i) {
        int id = rand_id[i];

        if (id >= 0 && id < nodes.size()) {
            nodes[i]->rand = nodes[id];
        }
    }

    return head;
}

void ListSerializer::serialize(ListNode* head, std::string filename) {
    std::ofstream out(filename);

    if (!out.is_open()) {
        std::cerr << "Unable to open file";
        return;
    }

    ListNode* curr = head;

    while (curr) {
        std::string line = curr->data;
        out << line << ";";
        out << getId(head, curr->rand);
        curr = curr->next;
        if (curr) out << "\n";
    }

    out.close();
    
}

int ListSerializer::getId(ListNode* head, ListNode* rand) {
    if (rand == nullptr) return -1;

    ListNode* node = head;
    int id = 0;

    while (rand != node) {
        node = node->next;
        if (node == nullptr) return -1;
        ++id;
    }

    return id;
}