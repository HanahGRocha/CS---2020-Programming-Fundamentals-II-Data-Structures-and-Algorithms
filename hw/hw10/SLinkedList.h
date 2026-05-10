#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"

template <class T>
class SLinkedList
{
    class SListNode
    {
        public:
            T data;
            SListNode *next;
            SListNode(T val)
            {
                LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
                data = val;
                next = nullptr;
                LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            }
    };
    SListNode * head;

    SListNode* Search(T val)
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        SListNode* temp = head;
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
    SLinkedList()
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "setting head to nullptr" << endl;
        head = nullptr;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
    }
    ~SLinkedList()
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        SListNode * temp = head;
        while(temp != nullptr)
        {
            LOG(INFO) << "start of loop" << endl;
            SListNode* temp2 = temp;
            LOG(INFO) << "p2: " << temp2 << endl;
            temp = temp->next;
            LOG(INFO) << "deleting node with data=" << temp2->data << endl;
            delete temp2;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        head = nullptr;
    }
    bool Insert(T val)
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        SListNode * temp = new SListNode(val);
        if(temp == nullptr)
        {
            LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning:" << boolalpha << false << endl;
            return false;
        }
        temp->next = head;
        head = temp;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning:" << boolalpha << true << endl;
        return true;
    }
    bool InsertAfter(T val, T prev_val)
    {
        LOG(INFO) << "Start:" << __PRETTY_FUNCTION__ << endl;
        SListNode* prevNode = Search(prev_val);
        LOG(INFO) << "Returning a pointer to" << prevNode << endl;
        LOG(INFO) << "Search returned: " << prevNode << "now lets insert a node after it" << endl;
        if(prevNode == nullptr)
        {
            LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning" << boolalpha << false << endl;
            return false;
        }
        SListNode* temp = new SListNode(val);
        LOG(INFO) << "created a new node with address" << temp << endl;
        if(temp == nullptr)
        {
            LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning" << boolalpha << false << endl;
            return false;
        }
        temp->next = prevNode->next;
        LOG(INFO) << "setting new node to prev->next" << temp << endl;
        prevNode->next = temp;
        LOG(INFO) << "setting prev node to new node" << prevNode << endl;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning" << boolalpha << true << endl;
        return true;
    }
    bool Delete(T val)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        SListNode* temp = head;
        SListNode* prevNode = nullptr;
        while(temp != nullptr)
        {
            if(temp->data == val)
            {
                if(prevNode != nullptr)
                {
                    prevNode->next = temp->next;
                }else{
                    head = temp->next;
                }
                LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
                delete temp;
                return true;
            }
            prevNode = temp;
            temp = temp->next;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return false;
    }

    bool DeleteEnd()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(head == nullptr)
        {
            return false;
        } 
        SListNode* temp = head;
        SListNode* prevNode = nullptr;

        while (temp->next != nullptr) {
            prevNode = temp;
            temp = temp->next;
        }

        if (prevNode != nullptr) {
            prevNode->next = nullptr;
        } else {
            head = nullptr;
        }

        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        delete temp;
        return true;
    }

    bool Contains(T val) 
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        SListNode* temp = head;
        while (temp != nullptr) {
            if (temp->data == val) {
                return true;
            }
            temp = temp->next;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return false;
    }

    bool empty() 
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return head == nullptr;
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

        SListNode* temp = head;
        while (temp->next != nullptr) 
        {
            temp = temp->next;
        }
        LOG(INFO) << "End:" << __PRETTY_FUNCTION__ << endl;
        return temp->data;
    }


    string ToString()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        int count = 0;
        SListNode * temp;
        ostringstream print;
        print << "SList:" << endl;
        print << "head:"  << head << endl;
        if(head == nullptr)
        {
            print << "It's empty" << endl;
        }
        temp = head;
        while(temp != nullptr)
        {
            print <<  "node:" << temp << " data:" << temp->data;
            print <<  "  next:" << temp->next << endl;
            count++;
            temp = temp->next;
        }
        print << "Memory Usage:" << sizeof(SListNode*) << " + (" << count  << " * " << sizeof(SListNode) << "): " << sizeof(SListNode*) + (count * sizeof(SListNode))  << endl;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        return print.str();
    }

};


