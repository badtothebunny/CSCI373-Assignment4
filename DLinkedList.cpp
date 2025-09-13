//DLinkedList Class implementation section
//Programmer: Maria Psomas :)

#include "DLinkedList.h"

//Constructor
DLinkedList::DLinkedList():head(NULL), trailer(NULL)
{

}

//Destructor 
DLinkedList::~DLinkedList()
{
	while(!empty())
		removeFront();
	delete head;
	delete trailer;
}

//Checking if list is empty 
bool DLinkedList::empty()const
{
	return (head->elem == NULL);
}

//Getters
const int& DLinkedList::front()const
{
	return head->elem;
}

const int& DLinkedList::back()const
{
	return trailer->elem;
}

//Adding elements
void DLinkedList::addFront(const int& f)
{
	DNode *n = new DNode;
	n->elem = f;
	head->prev = n;
	n->next = head;
	head = n;
}

void DLinkedList::addBack(const int& b)
{
	DNode *n = new DNode;
	n->elem = b;
	trailer->next = n;
	n->prev = trailer;
	trailer = n;

}

//Removing elements
void DLinkedList::removeFront()
{
	DNode *temp = head;
	head = head->next;
	head->prev = NULL;
	delete temp;
}

void DLinkedList::removeBack()
{
	DNode *temp = trailer;
	trailer = trailer->prev;
	trailer->next = NULL;
	delete temp;
}

//Print function
void DLinkedList::print(const bool& front)
{	
	DNode *p;
	if (front == true)
	{
		p = head;
		while (p->elem != trailer->elem)
		{
			cout<<p->elem<<endl;
			p = p->next;
		}
		cout<<trailer->elem<<endl;
	}
		
	else
	{
		p = trailer;
		while (p->elem !=head->elem)
		{
			cout<<p->elem<<endl;
			p = p->prev;
		}
		cout<<head->elem<<endl;
	}
		
}
