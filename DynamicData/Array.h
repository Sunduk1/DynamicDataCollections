#pragma once
#include <iostream>
class Array
{
private:
	int* Arr;
	int MaxLength;
	int CurrentLength;
public:
	Array ()
	{
		Arr = nullptr;
		CurrentLength = 0;
		MaxLength = 0;
	}
	void CreateArray(int Length)
	{
		Arr = new int[Length];
		MaxLength = Length;
		CurrentLength = 0;
	}

	void Add(int value)
	{
		if (CurrentLength == MaxLength)
		{
			MaxLength = 4 / 3 * MaxLength;
			int* newArray = new int[MaxLength];
			for (size_t i = 0; i < CurrentLength; i++)
			{
				newArray[i] = Arr[i];
			}
			Arr = newArray;
			std::cout << "The array has been enlarged\nMax length = " << MaxLength << std::endl;
		}
		Arr[CurrentLength] = value;
		CurrentLength++;
	}

	void Print()
	{
		for (size_t i = 0; i < CurrentLength; i++)
		{
			std::cout << Arr[i] << "\t";
		}
		std::cout << std::endl;
	}

	void Delete()
	{
		CurrentLength--;
		if (CurrentLength < 1 / 3 * MaxLength)
		{
			MaxLength = 1 / 2 * MaxLength;
			int* newArray = new int[MaxLength];
			for (size_t i = 0; i < CurrentLength; i++)
			{
				newArray[i] = Arr[i];
			}
			Arr = newArray;
			std::cout << "The array has been reduced\nMax length = " << MaxLength << std::endl;
		}
	}	
};

