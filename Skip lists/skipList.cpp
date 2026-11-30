#include<iostream>
#include<vector>
#include <cstdlib>
#include <ctime>

using namespace std;

const int MAX_LEVEL = 16;


struct node{
    int key;
    vector<node*> next;
    node(int key,int level){
        this->key = key;
        this->next.resize(level + 1, nullptr);
    }
};

class SkipList{
    private:
        node* head;
        int level;
        int randomLevel(){
            int lvl=0;
            while ((rand() % 2 )== 1 && lvl < MAX_LEVEL)
            {
                lvl++;
            }
            return lvl;
            
        }
    public:
        SkipList(){
            head = new node(-1 , MAX_LEVEL);
            level = 0;
            srand(time(0));
        }

        bool search(int k){
            node* curr = head;
            for (int i = level; i >=0 ; i--)
            {
                while (curr->next[i] != nullptr && curr->next[i]->key<k)
                {
                    curr=curr->next[i];
                }
                
            }
            curr=curr->next[0];
            return curr!=nullptr && curr->key == k;
        }

        void insert(int k){
            
            vector<node*> before(MAX_LEVEL + 1);
            vector<node*> after(MAX_LEVEL + 1);
            node* curr = head;
            for (int i = level; i >=0 ; i--)
            {
                while (curr->next[i] != nullptr && curr->next[i]->key<k)
                {
                    curr=curr->next[i];
                }
                before[i] = curr;
                after[i] = curr->next[i];

            }
            if (after[0] != nullptr && after[0]->key == k)
                return;

            int nodeLevel = randomLevel();
            if (nodeLevel > level)
            {
                for (int i = level+1 ; i  <= nodeLevel; i++)
                {
                    before[i] = head;
                    after[i] = head->next[i];
                }
                level = nodeLevel;
            }
            node* newNode = new node( k , nodeLevel );
            for (int i = 0; i <= nodeLevel ; i++)
            {
                newNode->next[i] = after[i];
                before[i]->next[i] = newNode;
            }
            
        }

        void erase(int k){
            vector<node*>before(MAX_LEVEL + 1);
            node* curr = head;
            for (int i = level; i >= 0; i--)
            {
                while(curr->next[i] != nullptr && curr->next[i]->key < k){
                    curr = curr->next[i];
                }
                before[i] = curr;
            }
            node* target = before[0]->next[0];
            if (target == nullptr || target->key!=k)
            {
                return;
            }
            for (int i = 0; i <= level; i++)
            {
                if (before[i]->next[i] == target)
                {
                    before[i]->next[i] = target->next[i];
                }
                
            }
            delete target;
            while (level > 0 && head->next[level] == nullptr)
                level--;
        }

        void traverseLinearList(){
            node*curr = head->next[0];
            while(curr != nullptr){
                cout<<curr->key<<" ";
                curr = curr->next[0];
            }
            cout <<"\n";
        }
        void traverseSkipList(){
            for (int i = level; i >= 0 ; i--)
            {
                node*curr = head->next[i];
                cout << "Level " << i << ": ";
                while(curr != nullptr){
                    cout<<curr->key<<" ";
                    curr = curr->next[i];
                }
                cout <<"\n";
            }
            
        }

        ~SkipList(){
            node* curr = head->next[0];
        
            while(curr != nullptr){
                node* temp = curr;
                curr = curr->next[0];
                delete temp;
            }
        
            delete head;
        }    
};


int main(){


    SkipList s;

    // Test 1: Insert elements
    cout << "=== Test 1: Insert ===\n";
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(50);
    s.insert(25);

    s.traverseLinearList();
    s.traverseSkipList();


    // Test 2: Insert duplicate
    cout << "\n=== Test 2: Duplicate ===\n";
    s.insert(20);
    s.traverseLinearList();


    // Test 3: Search existing elements
    cout << "\n=== Test 3: Search Existing ===\n";
    cout << "Search 10: " << s.search(10) << "\n";
    cout << "Search 25: " << s.search(25) << "\n";
    cout << "Search 50: " << s.search(50) << "\n";


    // Test 4: Search non-existing elements
    cout << "\n=== Test 4: Search Non-existing ===\n";
    cout << "Search 15: " << s.search(15) << "\n";
    cout << "Search 60: " << s.search(60) << "\n";


    // Test 5: Erase existing element
    cout << "\n=== Test 5: Erase ===\n";
    s.erase(25);
    s.traverseLinearList();
    s.traverseSkipList();


    // Test 6: Erase first element
    cout << "\n=== Test 6: Erase First ===\n";
    s.erase(10);
    s.traverseLinearList();


    // Test 7: Erase last element
    cout << "\n=== Test 7: Erase Last ===\n";
    s.erase(50);
    s.traverseLinearList();


    // Test 8: Erase non-existing element
    cout << "\n=== Test 8: Erase Non-existing ===\n";
    s.erase(100);
    s.traverseLinearList();


    // Test 9: Insert after deletion
    cout << "\n=== Test 9: Insert After Deletion ===\n";
    s.insert(15);
    s.insert(35);
    s.traverseLinearList();
    s.traverseSkipList();


    // Test 10: Delete all elements
    cout << "\n=== Test 10: Delete All ===\n";
    s.erase(15);
    s.erase(20);
    s.erase(30);
    s.erase(35);
    s.erase(40);

    s.traverseLinearList();
    s.traverseSkipList();

    cout << "\nSearch 20: " << s.search(20) << "\n";

    return 0;
}