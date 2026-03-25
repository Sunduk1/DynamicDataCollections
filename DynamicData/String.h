#pragma once
#include <iostream>
class String
{
private:
	char* data;
	size_t length;		// Размер данных 
	size_t capacity;	// Размер массива полностью

public:
	String() : data(new char[1]), length(0), capacity(1)
	{
		data[0] = '\0';
	}

	String(char* str)
	{
		length = strlen(str);
		capacity = length + 1;
		data = new char[capacity];
		strcpy_s(data, sizeof(data), str);
	}

	String(String& other)
	{
		length = other.length;
		capacity = other.capacity;
		data = new char[capacity];
		strcpy_s(data, sizeof(data), other.data);
	}

	~String()
	{
		delete[] data;
	}

};

