// implementionb using STL:-

#include <bits/stdc++.h>

using namespace std;

class BST
{
private:
    set<int> tree;  // self-balance red-balack tree... 
    // if need duplicate then use multiset  

public:
    void insertNode(int x)
    {
        tree.insert(x);
    }
    bool searchNode(int x)
    {
        return tree.find(x) != tree.end();
    }
    void deleteNode(int x)
    {
        tree.erase(x);
    }

    // display inorder traversal:-

    void display()
    {
        for (auto val : tree)
            cout << val << " ";
        cout << endl;
    }
};

int main()
{
    BST bst;
    bst.insertNode(10);
    bst.insertNode(12);
    bst.insertNode(0);
    bst.insertNode(100);
    bst.insertNode(23);

    if (bst.searchNode(7))
        cout << "Found\n";

    else
        cout << "Not found\n";

    bst.deleteNode(23);

    bst.display();

    return 0;
}