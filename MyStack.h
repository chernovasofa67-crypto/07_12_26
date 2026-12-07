//
// Created by Евгения on 07.12.2026.
//

#ifndef INC_07_12_26_MYSTACK_H
#define INC_07_12_26_MYSTACK_H
//Код зминулого завдання//

#include <iostream>
#include <stdexcept>

template <typename T>
class MyStack {
private:
    T* data;
    int capacity;
    int topIndex;

    void resize() {
        int newCapacity = capacity * 2;
        T* newData = new T[newCapacity];
        for (int i = 0; i <= topIndex; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity = newCapacity;
    }

public:
    MyStack(int initialCapacity = 16) {
        capacity = initialCapacity;
        data = new T[capacity];
        topIndex = -1;
    }

    ~MyStack() {
        delete[] data;
    }

    MyStack(const MyStack& other) {
        capacity = other.capacity;
        topIndex = other.topIndex;
        data = new T[capacity];
        for (int i = 0; i <= topIndex; i++) {
            data[i] = other.data[i];
        }
    }

    MyStack& operator=(const MyStack& other) {
        if (this != &other) {
            delete[] data;
            capacity = other.capacity;
            topIndex = other.topIndex;
            data = new T[capacity];
            for (int i = 0; i <= topIndex; i++) {
                data[i] = other.data[i];
            }
        }
        return *this;
    }

    bool isEmpty() const {
        return topIndex == -1;
    }

    T top() const {
        if (isEmpty()) {
            throw std::out_of_range("Стек порожній");
        }
        return data[topIndex];
    }

    void push(const T& value) {
        if (topIndex + 1 == capacity) {
            resize();
        }
        topIndex++;
        data[topIndex] = value;
    }

    void pop() {
        if (isEmpty()) {
            throw std::out_of_range("Стек порожній");
        }
        topIndex--;
    }

    void show() const {
        if (isEmpty()) {
            std::cout << "[порожньо]" << std::endl;
            return;
        }
        for (int i = 0; i <= topIndex; i++) {
            std::cout << data[i];
            if (i < topIndex) {
                std::cout << " -> ";
            }
        }
        std::cout << std::endl;
    }

    int size() const {
        return topIndex + 1;
    }
};


#endif //INC_07_12_26_MYSTACK_H
