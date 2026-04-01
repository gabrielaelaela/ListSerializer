#include <ListSerializer.h>

int main() {
    ListNode* head = ListSerializer::deserialize("../example/inlet.in");

    ListSerializer::serialize(head, "../example/outlet.out");
}