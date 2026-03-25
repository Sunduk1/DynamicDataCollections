#pragma once
#include <iostream>

/*
Односвязный список
Для списка характерно
1. Добавлять - Append(value)
2. Убирать - Remove(value), RemoveFromEnd(), RemoveFromBegin()
3. Вставлять в позицию - Insert(valuePosition, value)

Поиск элемента в списке IsContain(value)
*/
template <typename T>
class SingleLinkedList
{
public:
	struct Node
	{
		T Value;
		Node* Next;
	};
private:
	Node* beginList;

public:
	SingleLinkedList()
	{
		beginList = nullptr;
	}
	~SingleLinkedList()
	{
		Clear();
	}

	void Append(const T& value)
	{
		Node* newNode = new Node();
		newNode->Value = value;
		newNode->Next = nullptr;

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

		current->Next = newNode;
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

	void AddToBegin(const T& value)
	{
		Node* newNode = new Node();

		newNode->Value = value;
		newNode->Next = nullptr;

		if (beginList == nullptr)
		{
			beginList = newNode;
			return;
		}

		Node* current = beginList;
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
		delete[] current;
	}

private:
};

