#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"

template <class T>
class DLinkedList
{
    class DListNode
    {
        public:
            T data;
            DListNode* next;
            DListNode* previous;
            DListNode* tail;
            DListNode(T val)
            {
                LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
                data = val;
                next = nullptr;
                previous = nullptr;
                LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            }
    };
    DListNode* head;
    DListNode* tail;

    DListNode* Search(T val)
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        DListNode* temp = head;
        LOG(INFO) << "pointer1:" << temp << endl;
        while (temp != nullptr) {
            if (temp->data == val) {
                LOG(INFO) << "matching node found" << endl;
                LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
                return temp;
            }
            LOG(INFO) << "incrementing pointer" << endl;
            temp = temp->next;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return nullptr;
    }

    public:
    DLinkedList()
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "setting head to nullptr" << endl;
        LOG(INFO) << "setting tail to nullptr" << endl;
        head = nullptr;
        tail = nullptr;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
    }
    ~DLinkedList()
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        DListNode * temp = head;
        LOG(INFO) << "creating p1, setting p1 to head." << endl;
        while(temp != nullptr)
        {
            LOG(INFO) << "start of loop" << endl;
            DListNode* temp2 = temp;
            LOG(INFO) << "creating p2, setting p2 to p1" << endl;
            LOG(INFO) << "p2: " << temp2 << endl;
            temp = temp->next;
            LOG(INFO) << "deleting node with data=" << temp2->data << endl;
            LOG(INFO) << "deleting p2" << endl;
            delete temp2;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        head = nullptr;
    }
    bool Insert(T val)
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        if(head == nullptr)
        {
            DListNode* temp = new DListNode(val);
            head = temp;
            tail = temp;
            LOG(INFO) << "head is null, in first node, setting head and tail to a new node." << endl;
            LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning:" << boolalpha << true << endl;
            return true;
        }
        LOG(INFO) << "creating new node and redirecting pointers." << endl;
        DListNode* temp = new DListNode(val);
        LOG(INFO) << "setting new node->next to head" << endl;
        temp->next = head;
        LOG(INFO) << "setting head->previous to new node" << endl;
        head->previous = temp;
        LOG(INFO) << "setting head to new node" << endl;
        head = temp;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning:" << boolalpha << true << endl;
        return true;
    }

    bool InsertAfter(T val, T prev_val)
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        DListNode* prevNode = Search(prev_val);
        LOG(INFO) << "Returning a pointer to" << prevNode << endl;
        LOG(INFO) << "Search returned: " << prevNode << " inserting new node after it" << endl;
        if(prevNode == nullptr)
        {
            LOG(INFO) << "used Search to find node to insert after, returned nullptr." << endl;
            LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning" << boolalpha << false << endl;
            return false;
        }
        DListNode* temp = new DListNode(val);
        LOG(INFO) << "created a new node with address " << temp << endl;
        if(prevNode == tail)
        {
            tail = temp;
            LOG(INFO) << "set tail to new node before inserting after last node." << endl;
        }
        if(prevNode->next != nullptr)
        {
            prevNode->next->previous = temp;
            LOG(INFO) << "setting previous pointer of the next node." << endl;
        }
        temp->next = prevNode->next;
        temp->previous = prevNode;
        prevNode->next = temp;
        LOG(INFO) << "redirecting new node pointers" << endl;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning" << boolalpha << true << endl;
        return true;
    }

    bool DeleteAtHead()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        DListNode* temp = head;
        if(head == tail)
        {
            LOG(INFO) << "List is empty, nothing to delete" << endl;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return false;
        }
        head = head->next;
        head->previous = nullptr;
        LOG(INFO) << "Deleting head node" << endl;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        delete temp;
        return true;
    }

    bool DeleteAtTail()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        DListNode* temp = tail;
        if(tail == head)
        {
            LOG(INFO) << "List is empty, nothing to delete" << endl;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return false;
        }
        tail = tail->previous;
        tail->next = nullptr;
        LOG(INFO) << "Deleting tail node" << endl;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        delete temp;
        return true;
    }

    bool Delete(T val)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        DListNode* temp = Search(val);
        LOG(INFO) << "returning a pointer to " << val << endl;
        if(temp == head)
        {
            return DeleteAtHead();
        }
        if(temp==tail)
        {
            return DeleteAtTail();
        }
        temp->previous->next = temp->next;
        temp->next->previous = temp->previous;
        delete temp;
        LOG(INFO) << "Node with " << val << " deleted" << endl;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        return true;
    }

    bool Contains(T val)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        DListNode* temp = head;
        while (temp != nullptr) {
            if (temp->data == val) {
                return true;
            }
            temp = temp->next;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return false;
    }

    T& Front()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if (head == nullptr)
        {
            throw "List is empty!";
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return head->data;
    }

    T& Back()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if (head == nullptr)
        {
            throw "List is empty!";
        }

        DListNode* temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return temp->data;
    }

    bool empty()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return head == nullptr;
    }

    string ToString()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        int count = 0;
        DListNode * temp;
        ostringstream print;
        print << "DList:" << endl;
        print << "head:"  << head << endl;
        print << "tail:"  << tail << endl;
        if(head == nullptr)
        {
            print << "The List is empty" << endl;
        }
        temp = head;
        while(temp != nullptr)
        {
            print <<  "node:" << temp << " data:" << temp->data;
            print <<  "   prev:" << temp->previous;
            print <<  "   next:" << temp->next << endl;
            count++;
            temp = temp->next;
        }
        print << "Memory Usage:" << sizeof(DListNode*) << " + (" << count  << " * " << sizeof(DListNode) << "): " << sizeof(DListNode*) + (count * sizeof(DListNode))  << endl;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning: " << print.str() << endl;
        return print.str();
    }

};

