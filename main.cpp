//This program implements a Doubly Linked List class and tests its functions.
//Programmer: Badtothebunny

#include <iostream>
#include "DLinkedList.h"
using namespace std;

int main(int argc, char** argv)
{
	cout<<"Welcome. This program demonstrates the functionality of my DLinkedList class."<<endl
		<<"First I am creating an instance of the class."<<endl;
	DLinkedList test;
	cout<<"Next I will add 3 elements to the front and 2 elements to the back."<<endl;
	test.addFront(1);
	test.addFront(0);
	test.addFront(2);
	test.addFront(3);
	test.addBack(4);
	test.addBack(5);
	cout<<"I will print them in order from first to last."<<endl;
	test.print(true);
	cout<<"Next from last to first."<<endl;
	test.print(false);
	cout<<"Next I will remove the first and last element."<<endl;
	test.removeFront();
	test.removeBack();
	cout<<"Printing from first to last."<<endl;
	test.print(true);
	cout<<"Printing from last to first."<<endl;
	test.print(false);
	cout<<"Next I will add one front element and one back element."<<endl;
	test.addFront(20);
	test.addBack(200);
	cout<<"Printing from first to last."<<endl;
	test.print(true);
	cout<<"Printing from last to first."<<endl;
	test.print(false);
}

