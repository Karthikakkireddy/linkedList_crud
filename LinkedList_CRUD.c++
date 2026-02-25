#include <bits/stdc++.h>
using namespace std;

class Node
{
	public :
		int data;
		Node* next;
		
		Node(int data1, Node* next1)
		{
			data = data1;
			next = next1;
		}
		
		Node(int data1)
		{
			data = data1;
			next = nullptr;
		}
};


void insertLinkedList(Node* &head)
{
	int pos , value;
	cin >> value >> pos; 
	Node* curr = head; 
	Node* prev2 = nullptr;
	
	for(int i=1; (curr != nullptr || prev2 != nullptr) ; i++)
	{
		if(i==pos)
		{
			
			Node* newNode = new Node(value);
			newNode -> next = curr;
			if(prev2 != nullptr)
			{
				prev2 -> next = newNode;
			}
			// cout << "NEW NODE \n";
			// cout << "[ " << newNode->data << " : " << newNode << " : " << newNode->next << " ]";
			if(pos==1)
			{
				head = newNode;
			}
			return;
		}
		if(curr == nullptr)
		{
			return;
		}
		prev2 = curr;
		curr = curr -> next;
	
	}
}

void deleteLinkedList(Node* &head)
{

	int pos;
	cin >> pos;
	Node* curr = head;
	Node* prev = nullptr;
	
	
	for(int i=1 ; (curr!= nullptr || prev != nullptr) ; i++)
	{
		if(i == pos && curr != nullptr)
		{
			if(pos == 1 )
			{
				head = curr -> next; 
				
			}
			else
			{
				prev->next = curr -> next;	
			}
			delete curr;
			return;
			
		}
		if(curr == nullptr )
			return ;
		prev = curr;
		curr = curr -> next;
	}
}

void updateLinkedList(Node* head)
{
    int pos, value;

    cin >> pos >> value;
    Node* curr = head;
    for(int i=1 ; curr != nullptr ; i++)
    {
        if(i == pos)
        {
            curr -> data  = value;
            return;
        }
        curr = curr -> next;
    }
}

void printLinkedList(Node* head)
{
	Node* temp = head;
	while(temp != nullptr)
	{
		cout << "[ " << temp->data << " : " << temp << " : " << temp->next << "]\n" ;
		temp = temp -> next;
	}
}

int main() {
	// your code goes here
	vector<int> v = {2,4,6};
	
	
	// Creating Linked List
	Node *head = nullptr;
	Node *prev = nullptr;
	
	for(auto x : v)
	{
		Node *curr = new Node(x);
		if(head == nullptr)
		{
			head = curr;
		}
		if(prev != nullptr)
		{
			prev -> next = curr;
		}
		prev = curr;
	}
	
	// Traversing LinkedList
	
	
	cout << "Before \n";
	printLinkedList(head);
	
	

	
	// Inserting the LinkedList
	insertLinkedList(head); 
	cout << "After inserting\n";
	printLinkedList(head);
	
	
	// // Deleting a Node
	deleteLinkedList(head);
	cout << "Delete LinkedList\n";
	printLinkedList(head);

    // // update a Node
	updateLinkedList(head);
	cout << "Updated LinkedList\n";
	printLinkedList(head);
	

}