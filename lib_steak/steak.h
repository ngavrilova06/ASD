#ifndef STACK_H
#define STACK_H

#include "list.h"
#include <stdexcept>

template <class T>
class Stack {
    List<T> _list;

public:
    // Конструкторы
    Stack() = default;
    Stack(const Stack& other) : _list(other._list) {}

    // Оператор присваивания
    Stack& operator=(const Stack& other) {
        if (this != &other) {
            _list = other._list;
        }
        return *this;
    }

    // Основные операции стека
    void push(const T& value) noexcept {
        _list.push_front(value);
    }

    void pop() {
        if (empty()) {
            throw std::runtime_error("Cannot pop from empty stack");
        }
        _list.pop_front();
    }

    T& top() {
        if (empty()) {
            throw std::runtime_error("Cannot access top of empty stack");
        }
        return _list.front();
    }

    const T& top() const {
        if (empty()) {
            throw std::runtime_error("Cannot access top of empty stack");
        }
        return _list.front();
    }

    // Состояние стека
    bool empty() const noexcept {
        return _list.is_empty();
    }

    size_t size() const noexcept {
        return _list.size();
    }

    // Очистка стека
    void clear() noexcept {
        _list.clear();
    }

    // Обмен содержимым с другим стеком
    void swap(Stack& other) noexcept {
        _list.swap(other._list);
    }
};

#endif