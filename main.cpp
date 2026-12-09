#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

template<typename T>
class Heap_Mass {
private:
    size_t capacity;
    size_t size_;
    T* data;

public:
    Heap_Mass() {
        capacity = 0;
        size_ = 0;
        data = nullptr;
    };

    ~Heap_Mass() {
        delete[] data;
    }

    void push_back(const T& value) {
        if (size_ == capacity) {
            size_t newCap = (capacity == 0) ? 2 : capacity * 2;
            T* newData = new T[newCap];

            for (size_t i = 0; i < size_; ++i) {
                newData[i] = data[i];
            }

            delete[] data;
            data = newData;
            capacity = newCap;
        }
        data[size_] = value;
        size_++;
    }

    void pop_back() {
        if (size_ > 0)
            size_--;
    }

    const T& get_index(size_t index) {
        return data[index];
    }

    size_t size() const {
        return size_;
    }

    size_t cap() const {
        return capacity;
    }

    void insert(size_t index, const T& value) {
        if (index > size_) { 
            return;
        }
        if (capacity == size_) {
            size_t newCap = (capacity == 0) ? 2 : capacity * 2;
            T* newData = new T[newCap];

            for (size_t i = 0; i < size_; ++i) {
                newData[i] = data[i];
            }

            delete[] data;
            data = newData;
            capacity = newCap;
        }
        for (size_t i = size_; i > index; --i) {
            data[i] = data[i - 1];
        }
        data[index] = value;
        size_++;
    }

    void sort() {
        if (size_ > 1) {
            std::sort(data, data + size_);
        }
    }
};

int main() {

    Heap_Mass<int> massive;

    massive.push_back(30);
    massive.push_back(20);
    massive.push_back(30);
    massive.push_back(40);

    massive.insert(1, 20);

    massive.sort();

    for (size_t i = 0; i < massive.size(); ++i) {
        cout << massive.get_index(i) << endl;
    }

    cout << endl;

    cout << massive.cap() << endl;

    return 0;

}