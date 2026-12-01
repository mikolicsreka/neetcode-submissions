struct ListNode
{
    int val;
    ListNode* next_node = nullptr;
};

class LinkedList {
    ListNode* head;
    ListNode* tail;

public:
    LinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    int get(int index) {
        if(index==0)
        {
            if(head)
            {
                return head->val;
            }
        }

        int i = 0;
        ListNode* curr = head;
        while(curr && i < index)
        {
            curr = curr->next_node;
            i++;
        }

        if(curr)
        {
            if(i==index)
            {
                return curr->val;
            }
        }
        return -1;
    }

    void insertHead(int val) {
        ListNode* new_node = new ListNode;
        new_node->val = val;
        new_node->next_node = head;
        head = new_node;
        if(!tail)
        {
            tail = new_node;
        }
    }
    
    void insertTail(int val) {
        ListNode* new_node= new ListNode;
        new_node->val = val;
        if(!head)
        {
            head = new_node;
            tail = new_node;
            return;
        }

        tail->next_node=new_node;
        tail = new_node;
    }

    bool remove(int index) {

        if(index==0 && head)
        {
            head = head->next_node;
            return true;
        }

        int i = 0;
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr)
        {
            if(i==index)
            {
                if(curr->next_node)
                {
                    prev->next_node = curr->next_node;
                }
                else
                {
                    prev->next_node = nullptr;
                    tail = prev;
                }
                return true;
            }
            prev = curr;
            curr = curr->next_node;
            i++;
        }
        return false;
    }

    vector<int> getValues() {
        vector<int> res;
        ListNode* curr = head;
        while(curr)
        {
            res.push_back(curr->val);
            curr = curr->next_node;
        }
        return res;
    }
};
