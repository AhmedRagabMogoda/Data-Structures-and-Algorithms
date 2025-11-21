#include <iostream>
#include <queue>

using namespace std;

template<class type>
class BinarySearchTree{
private:
    struct node
    {
        type item;
        node* left;
        node* right;
    };
    node* root;

    bool isEmpty()
    {
        return root==NULL;
    }

    void preOrder(node* p)
    {
        if(p != NULL)
        {
            cout<<p->item<<" ";
            preOrder(p->left);
            preOrder(p->right);
        }
    }

    void inOrder(node* p)
    {
        if(p != NULL)
        {
            inOrder(p->left);
            cout<<p->item<<" ";
            inOrder(p->right);
        }
    }

    void postOrder(node* p)
    {
        if(p != NULL)
        {
            postOrder(p->left);
            postOrder(p->right);
            cout<<p->item<<" ";
        }
    }

    void levelOrder(node* p)
    {
        if(p != NULL)
        {
            queue<node*>Q;
            Q.push(p);
            while(!Q.empty())
            {
                node* cur=Q.front();
                cout<<cur->item<<" ";
                if(cur->left != NULL)
                    Q.push(cur->left);
                if(cur->right != NULL)
                    Q.push(cur->right);
                Q.pop();
            }
        }
        else
            cout<<"The Tree is Empty\n";
    }

    void deletefromtree(node* &p)
    {
        node *cur, *trailcur, *temp;
        if(p->left==NULL && p->right==NULL)
        {
            delete p;
            p=NULL;
        }
        else if(p->left==NULL)
        {
            temp=p;
            p=p->right;
            delete temp;
        }
        else if(p->right==NULL)
        {
            temp=p;
            p=p->left;
            delete temp;
        }
        else
        {
            cur=p->left;
            trailcur=NULL;
            while(cur->right!=NULL)
            {
                trailcur=cur;
                cur=cur->right;
            }
            p->item=cur->item;

            if(trailcur==NULL)
                p->left=cur->left;
            else
                trailcur->right=cur->left;
            delete cur;
        }
    }

    void clear(node* &p)
    {
        if(p != NULL)
        {
            clear(p->left);
            clear(p->right);
            delete p;
            p = NULL;
        }
    }

    int max(int x,int y)
    {
        if(x >= y)
            return x;
        else
            return y;
    }

    int height(node* p)
    {
        if(p==NULL)
            return 0;
        else
            return (1 + max(height(p->left),height(p->right)));
    }

    int nodeCount(node* p)
    {
        if(p==NULL)
            return 0;
        else
            return (1 + nodeCount(p->left) + nodeCount(p->right));
    }

    int leaveCount(node* p)
    {
        if(p==NULL)
            return 0;
        else if(p->left==NULL && p->right==NULL)
            return 1;
        else
            return (leaveCount(p->left) + leaveCount(p->right));
    }

public:
    BinarySearchTree()
    {
        root=NULL;
    }

    void preOrderTraversal()
    {
        preOrder(root);
        cout<<endl;
    }
    void inOrderTraversal()
    {
        inOrder(root);
        cout<<endl;
    }
    void postOrderTraversal()
    {
        postOrder(root);
        cout<<endl;
    }
    void levelOrderTraversal()
    {
        levelOrder(root);
        cout<<endl;
    }

    void insert(type elem)
    {
        node* newnode = new node;
        newnode->item = elem;
        newnode->left = newnode->right = NULL;
        if(isEmpty())
        {
            root=newnode;
        }
        else
        {
            node* cur=root;
            node* trailcur;
            while(cur != NULL)
            {
                trailcur=cur;
                if(cur->item >= elem)
                    cur = cur->left;
                else
                    cur = cur->right;
            }
            if(trailcur->item >= elem)
                trailcur->left = newnode;
            else
                trailcur->right = newnode;
        }
    }

    bool search(type elem)
    {
        node* cur=root;
        while(cur!=NULL)
        {
            if(cur->item == elem)
                return true;
            else if (cur->item >= elem)
                cur=cur->left;
            else
                cur=cur->right;
        }
        return false;
    }


    void remove(type elem)
    {
        node *cur, *trailcur;
        if(root==NULL)
            cout<<"The Tree is Empty\n";
        else if(root->item==elem)
            deletefromtree(root);
        else
        {
            cur=root;
            while(cur!=NULL)
            {
                if(cur->item==elem)
                    break;
                else
                {
                    trailcur = cur;
                    if(cur->item >= elem)
                        cur=cur->left;
                    else
                        cur=cur->right;
                }
            }
            if(cur==NULL)
                cout<<"the Element is not in The Tree\n";
            else
                if (trailcur->item > elem)
                    deletefromtree(trailcur->left);
                else
                    deletefromtree(trailcur->right);
        }
    }

    int heightTree()
    {
        return height(root);
    }

    int nodeCountTree()
    {
        return nodeCount(root);
    }

    int leaveCountTree()
    {
        return leaveCount(root);
    }

    void clearTree()
    {
        clear(root);
    }

};

int main()
{
    BinarySearchTree<int> X;
    X.insert(100);
    X.insert(150);
    X.insert(50);
    X.insert(75);
    X.insert(90);
    X.insert(85);
    X.insert(65);
    X.insert(160);
    X.insert(110);
    X.insert(110);
    X.insert(120);
    X.insert(170);
    X.levelOrderTraversal();
    X.preOrderTraversal();
    X.postOrderTraversal();
    X.inOrderTraversal();
    cout<<"the height is : "<<X.heightTree()<<endl;
    cout<<"the Count of Nodes are : "<<X.nodeCountTree()<<endl;
    cout<<"the number of leaves are : "<<X.leaveCountTree()<<endl;
    cout<<"the element is exist or no (1 --> yes , 0 --> no) : "<<X.search(265)<<endl;
    X.remove(150);
    X.remove(160);
    X.remove(140);
    cout<<"the number of leaves are : "<<X.leaveCountTree()<<endl;
    cout<<"the Count of Nodes are : "<<X.nodeCountTree()<<endl;
    X.levelOrderTraversal();
    X.clearTree();
    X.levelOrderTraversal();
    return 0;
}
