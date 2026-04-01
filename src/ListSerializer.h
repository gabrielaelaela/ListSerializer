#include <ListNode.h>
#include <fstream>
#include <iostream>
#include <vector>

class ListSerializer {
public:
    static void serialize(ListNode* head, std::string filename = "outlet.out");
    static ListNode* deserialize(std::string filename = "inlet.in");

private:
    static int getId(ListNode* head, ListNode* rand);

};