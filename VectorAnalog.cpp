#pragma warning(disable: 6386)
#include <iostream>
#include <exception>
#include <vector>
using std::cout;
using std::endl;

template<class TYPE>
class MyVector
{
public:
	MyVector() {}
	explicit MyVector(int capacity) : capacity(capacity)
	{
		if (capacity > 0)
		{
			if (data != nullptr)
				delete data;
			data = new TYPE[capacity]{};
		}
	}
	MyVector(const MyVector& other)
	{
		if (data != nullptr)
			delete[] data;
		capacity = other.capacity;
		size = other.size;
		data = new TYPE[capacity]{};
		for (size_t it = 0; it < size; ++it)
			data[it] = other.data[it];
	}
	MyVector& operator= (const MyVector& other)
	{
		if (data != nullptr)
			delete[] data;
		capacity = other.capacity;
		size = other.size;
		data = new TYPE[capacity]{};
		for (size_t it = 0; it < size; ++it)
			data[it] = other.data[it];

		return *this;
	}
	TYPE& operator[] (int index)
	{
		return data[index];
	}
	const TYPE& operator[] (int index) const
	{
		return data[index];
	}
	~MyVector()
	{
		if (data != nullptr)
			delete[] data;
	}
	TYPE at(int index)
	{
		if (index >= capacity)
			throw std::invalid_argument("Error! Index cannot be more than vector's capacity!");
		return data[index];
	}
	void push_back(TYPE value)
	{
		if (size + 1 > capacity)
		{
			capacity *= 2;
			TYPE* newVector = new TYPE[capacity]{};
			for (size_t it = 0; it < size; ++it)
				newVector[it] = data[it];
			newVector[size++] = value;
			delete[] data;
			data = newVector;
		}
		else
			data[size++] = value;
	}
	void pop_back()
	{
		if (size - 1 < capacity / 3)
		{
			capacity /= 3;
			TYPE* newVector = new TYPE[capacity];
			for (size_t it = 0; it < size - 1; ++it)
				newVector[it] = data[it];
			size--;
			delete[] data;
			data = newVector;
		}
		else
			data[--size] = 0;
	}
	int Size()
	{
		return size;
	}
	int Capacity()
	{
		return capacity;
	}
	bool empty()
	{
		return (!size);
	}
	void clear()
	{
		for (size_t it = 0; it < size; ++it)
			data[it] = 0;
		size = 0;
	}
private:
	TYPE* data{ nullptr };
	int size{};
	int capacity{};
};


int main()
{
	MyVector<int> vect(5);

	cout << vect.Size() << " " << vect.Capacity() << endl;

	vect.push_back(7);
	vect.push_back(23);
	vect.push_back(19);
	vect.push_back(70);
	vect.push_back(33);
	vect.push_back(8);

	cout << vect.Size() << " " << vect.Capacity() << endl;
	cout << vect.at(vect.Size() - 1) << endl;
	vect.pop_back();
	cout << vect.Size() << " " << vect.Capacity() << endl;
	cout << vect.at(vect.Size() - 1) << endl;

	vect.pop_back();
	vect.pop_back();
	vect.pop_back();
	cout << vect.Size() << " " << vect.Capacity() << endl;
	cout << vect.at(vect.Size() - 1) << endl;

	return EXIT_SUCCESS;
}

