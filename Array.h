#pragma once
#include <iostream>
class Array
{
private:
	int* array;
	int size;
public:
	Array()
	{
		array = new int[0];
		size = 0;
	}
	Array(int size)
	{
		array = new int[size];
		this->size = size;
	}
	Array(int arr[], int size)
	{
		array = arr;
		this->size = size;
	}
	~Array()
	{
		delete array;
		array = nullptr;
	}

	void setElement(int number, int index)
	{
		if (index < 0 || index >= size)
		{
			std::cout << "Invalid index " << index << std::endl;
			return;
		}
		array[index] = number;
	}
	int getSize()
	{
		return size;
	}
	void changeSize(int newSize)
	{
		int* newArray = new int[newSize] { 0 };
		int size = 0;
		int currentSize = this->size;
		if (currentSize <= newSize)
		{
			size = currentSize;
		}
		else
		{
			size = newSize;
		}
			
		for (int i = 0; i < size; ++i)
		{
			newArray[i] = array[i];
		}
		this->size = newSize;
		array = newArray;
	}

	int findMin() {
		int min = array[0];
		for (int i = 0; i < size; ++i)
		{
			if (array[i] < min)
			{
				min = array[i];
			}
		}
		return min;
	}
	int findMax() {
		int max = array[0];
		for (int i = 0; i < size; ++i)
		{
			if (array[i] > max)
			{
				max = array[i];
			}

		}
		return max;
	}
	void print() {
		for (int i = 0; i < size; ++i)
		{
			std::cout << array[i] << ' ';
		}
		std::cout << std::endl;
	}

	void sort()
	{
		for (int i = 0; i < size - 1; ++i)
		{
			for (int j = 0; j < size - i - 1; ++j)
			{
				if (array[j] > array[j + 1])
				{
					int temp = array[j];
					array[j] = array[j + 1];
					array[j + 1] = temp;
				}
			}
		}
	}
};

