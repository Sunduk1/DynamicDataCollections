#pragma once
#include <iostream>
template <typename T>
class LinkedList
{
public:
	struct Node
	{
		T Value;
		Node* Next;
		Node* Preview;
	};
private:
	Node* beginList;
public:
	LinkedList()
	{
		beginList = nullptr;
	}
	~LinkedList()
	{
		Clear();
	}
	void Clear()
	{
		if (beginList == nullptr)
			return;
		Node* current = beginList;
		Node* next = nullptr;
		while (current != nullptr)
		{
			next = current->Next;
			delete current;
			current = next;
		}
		beginList = nullptr;
	}
	void PrintToConsole()
	{
		if (beginList == nullptr)
		{
			std::cout << "List is empty" << std::endl;
			return;
		}

		Node* current = beginList;
		Node* next = nullptr;

		std::cout << "List print\n" << std::endl;
		while (current != nullptr)
		{
			std::cout << current->Value << "\t";
			current = current->Next;
		}
		std::cout << std::endl;
	}

	void Append(const T& value)
	{
		Node* newNode = new Node();
		newNode->Value = value;
		newNode->Next = nullptr;
		newNode->Preview = nullptr;

		if (beginList == nullptr)
		{
			beginList = newNode;
			return;
		}

		Node* current = beginList;

		while (current->Next != nullptr)
		{
			current = current->Next;
		}

		newNode->Preview = current;
		current->Next = newNode;
	}


	void AddToBegin(const T& value)
	{
		Node* newNode = new Node();

		newNode->Value = value;
		newNode->Next = nullptr;
		newNode->Preview = nullptr;

		if (beginList == nullptr)
		{
			beginList = newNode;
			return;
		}

		Node* current = beginList;
		current->Preview = newNode;
		newNode->Next = current;
		beginList = newNode;
	}

	bool IsContain(const T& value)
	{
		Node* current = beginList;
		while (current != nullptr)
		{
			if (current->Value == value)
				return true;
			current = current->Next;
		}
		return false;
	}

	void RemoveFromEnd()
	{
		if (beginList == nullptr)
		{
			return;
		}
		if (beginList->Next == nullptr)
		{
			delete beginList;
			beginList = nullptr;
			return;
		}
		Node* current = beginList;
		while (current->Next->Next != nullptr)
		{
			current = current->Next;
		}
		delete current->Next;
		current->Next = nullptr;
	}

	void RemoveFromBegin()
	{
		if (beginList == nullptr)
		{
			return;
		}
		Node* current = beginList;
		beginList = current->Next;
		beginList->Preview = nullptr;
		delete[] current;
	}

private:
};

