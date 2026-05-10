#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"



template <class T>
class SLinkedList
{
	/*
	   We need a node that is templated to store the same type as our
	   Linked List. The easiest way to do this is make it an "Inner" class
	   It contains an element of the template type
	   and a pointer to the next node in the list.
	   */
	class SListNode
	{
		public:
			T data;
			SListNode *next;
			// when you create a node you can pass in the value it should store
			SListNode(T val) 
            {
                LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
                data = val; 
                next = nullptr;
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            }
	};

	SListNode * head;

	public:
	SLinkedList()
	{
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
		// set head to the nullptr
	    head = nullptr;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    }


	bool Insert(T val)
	{
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
		// insert a new node to store val
		// at the head of the list
		// create a new node to store the value to be added
        SListNode * temp = new SListNode(val);
        if(temp == nullptr)
        {
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return false;
        }
        // set the next pointer of the new node to point to the current first node in the list
		temp->next = head;
        // make this node the new front by setting the head pointer to it
		head = temp;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        return true;
	}

	string ToString()
	{
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
		// return a text representation of the stack
		// IT MUST WORK WITH THE WEBPAGE
		// run the example and use the ouput of the ToString function as a guide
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
        print << "Memory Usage:" << sizeof(SListNode*) << " + (" << count  << " * " << sizeof(SListNode) << "): " << sizeof(SListNode) + (count * sizeof(SListNode))  << endl;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        return print.str();
    }
}; // end SLinkedList
