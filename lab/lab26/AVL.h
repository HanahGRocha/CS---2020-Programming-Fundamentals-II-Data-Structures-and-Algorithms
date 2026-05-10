#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"


template <class T>
class AVL
{
    class TreeNode
    {
        public:
            T data;
            TreeNode *left;
            TreeNode *right;
            TreeNode(T val)
            {
                LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
                data=val;
                left=nullptr;
                right=nullptr;
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            }
    };

    private:
    TreeNode *root;

    TreeNode* rightRotate(TreeNode* in)
    {
        TreeNode* one = in->left;
        TreeNode* two = one->right;
        one->right = in;
        in->left = two;
        return one;
    }

    TreeNode* leftRotate(TreeNode* in)
    {
        TreeNode* one = in->right;
        TreeNode* two = one->left;
        one->left = in;
        in->right = two;
        return one;
    }

    int height(TreeNode* in)
    {
        if(! in)
        {
            return 0;
        }
        int rt = 1 + height(in->right);
        int lt = 1 + height(in->left);
        if( rt > lt)
        {
            return rt;
        }
        return lt;
    }

    TreeNode* insertSubtreeAVL(TreeNode * subtree, T elem)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(subtree == nullptr)
        {
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << subtree << endl;
            subtree = new TreeNode(elem);
            return subtree;
        }
        
        if(elem > subtree->data)
        {
            subtree->right = insertSubtreeAVL(subtree->right, elem);
        }
        else if(elem < subtree->data)
        {
            subtree->left = insertSubtreeAVL(subtree->left, elem);
        }
        
        if(elem == subtree->data)
        {
           LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
           LOG(INFO) << "Returning: " << subtree << endl;
           return subtree;
        }
        
        int left_height = height(subtree->left);
        int right_height = height(subtree->right);
        LOG (INFO) << "right height: " << right_height << endl;
        LOG (INFO) << "left height: " << left_height << endl;
   
        // LL scenario
        // cout "TestLL"
        // the left_height > right_height+1  
        // AND the value that was just added is
        // smaller than the value in the left child node
        // action: 
        // rotate the current_node to the right
        // return the current_node


        if(left_height > right_height+1 && elem < subtree->left->data)
        {
            cout << "TestingLL" << endl;
            LOG(INFO) << "LL scenario insertion" << endl;
            subtree = rightRotate(subtree);
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << subtree << endl;
            return subtree;
        }

        if(left_height > right_height+1 && elem > subtree->left->data)
        {
            cout << "TestingLR" << endl;
            LOG(INFO) << "LR scenario insertion" << endl;
            subtree->left = leftRotate(subtree->left);
            subtree = rightRotate(subtree);
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << subtree << endl;
            return subtree;
        }

        if(right_height > left_height+1 && elem > subtree->right->data)
        {
            cout << "TestingRR" << endl;
            LOG(INFO) << "RR scenario insertion" << endl;
            subtree = leftRotate(subtree);
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << subtree << endl;
            return subtree;
        }
        
        if(right_height > left_height+1 && elem < subtree->right->data)
        {
            cout << "TestingRL" << endl;
            LOG(INFO) << "RL scenario insertion" << endl;
            subtree->right = rightRotate(subtree->right);
            subtree = leftRotate(subtree);
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << subtree << endl;
            return subtree;
        }
        
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning: " << subtree << endl;
        return subtree;
    }

    void printSubtree(TreeNode * subtree)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(subtree != nullptr)
        {
            printSubtree(subtree->left);
            cout << "node: " << subtree << " data: " << subtree->data << 
                " right: " << subtree->right << " left: "  << subtree->left << endl;
            printSubtree(subtree->right);     
        }
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    }
    void deallocateSubtree(TreeNode* subtree)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(subtree != nullptr)
        {
            deallocateSubtree(subtree->left);
            LOG(INFO) << "Calling deallocate on left node" << endl;
            deallocateSubtree(subtree->right);
            LOG(INFO) << "Calling deallocate on right node" << endl;
            delete subtree;
        }
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    }
    bool containsSubtree(TreeNode* subtree, T elem)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(subtree == nullptr)
        {
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << false << endl;
            return false;
        }
        if(subtree->data == elem)
        {
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << true << endl;
            return true;
        }
        if(elem < subtree->data)
        {
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << subtree->left << "with" << elem << endl;
            return containsSubtree(subtree->left, elem);
        }
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning: " << subtree->right << "with" << elem << endl;
        return containsSubtree(subtree->right, elem);
    }
    void printPreOrderSubtree(TreeNode* subtree)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(subtree != nullptr)
        {
            cout << "node: " << subtree << " data: " << subtree->data << " right: " << subtree->right;
            cout << " left: " << subtree->left << endl;
            printPreOrderSubtree(subtree->left);
            printPreOrderSubtree(subtree->right);
        }
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    }

    void printPostOrderSubtree(TreeNode* subtree)
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        if(subtree != nullptr)
        {
            printPostOrderSubtree(subtree->left);
            printPostOrderSubtree(subtree->right);
            cout << "node: " << subtree << " data: " << subtree->data << " right: " << subtree->right;
            cout << " left: " << subtree->left << endl;
        }
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    } 

    bool remove(TreeNode* ptr, T elem)
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        TreeNode* parent = ptr;      // parent of node to delete

        while (true)
        {
            if (ptr == nullptr)
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: false" << endl;
                return(false);
            }
            if (ptr->data == elem)
            {
                break;  // found it stop while loop
            }
            if (elem < ptr->data)
            {
                parent = ptr;
                ptr = ptr->left;
            }
            else
            {
                parent = ptr;
                ptr = ptr->right;
            }
        }

        /* there are really 3 possible scenarios
           1 the node we want to delete has no chilren , easy
           2 the node we wnat to delte has 1 child , not bad
           3 the node we wand to delete has 2 children, most involved */

        // case 1 , no children
        if (ptr->right == nullptr && ptr->left == nullptr)
        {
            LOG (INFO) <<"Case 1 , no child nodes\n";
            if(parent->right==ptr)
            {
                parent->right=nullptr;
            }
            else
            {
                parent->left=nullptr;
            }
            LOG (INFO) << "deleting a node containing " << ptr->data << endl;
            if (ptr == root )
            {
                root = nullptr;
            }
            delete ptr;
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: true" << endl;
            return true;
        } // end case 1

        // case 2 , one child node
        if ( ptr->right == nullptr || ptr->left == nullptr) 
        {
            LOG (INFO) << "Case 2 , one child node\n";
            ((parent->right == ptr) ? parent->right : parent->left ) =  ( (ptr->right != nullptr) ?  ptr->right: ptr->left);

            if  (root == ptr)
            {
                root  =  ( (ptr->right != nullptr) ?  ptr->right: ptr->left);
            }
            LOG (INFO) << "deleting a node containing " << ptr->data << endl;
            delete ptr;
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: true" << endl;
            return true;
        } // endl case 2

        //Case 3
        TreeNode* replacement = ptr->left;
        while(replacement->right)
        {
            replacement = replacement->right;
        }

        T temp = replacement->data;
        LOG (INFO) << "Calling remove for a node with a value of " << temp << " but we are atually going to put the value " << temp 
            << " into the node that use to have the value "  << ptr->data << endl;
        remove(ptr,temp);
        ptr->data = temp;
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning: true" << endl;
        return true;
    }


    public:
    AVL()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        root = nullptr;
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    }
    ~AVL()
    {
        LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
        deallocateSubtree(root);
        LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    }
    
    bool empty()
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "Returning: " << boolalpha << (nullptr == root) << endl;
        return (nullptr == root);
    }

    bool insert(T elem)
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        if(root == nullptr)
        {
            root = new TreeNode(elem);
            LOG(INFO) << "End: " <<  __PRETTY_FUNCTION__ << endl;
            return true;
        }

        LOG(INFO) << "End: " <<  __PRETTY_FUNCTION__ << endl;
        root = insertSubtreeAVL(root, elem);
        return true;
    }

    void print()
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        cout << "AVL:\nroot:" << root      << endl;
        if (nullptr != root )
        {
            printSubtree(root);
        }
        else
        {
            cout << "No Nodes:\n";
        }

        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    }

    void printPreOrder()
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        printPreOrderSubtree(root); 
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    }

    bool contains(T elem)
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        return containsSubtree(root, elem);
    }

    void printPostOrder()
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        printPostOrderSubtree(root);
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    }

    bool remove( T elem)
    {
        LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        return remove(root,elem);
    }

};





