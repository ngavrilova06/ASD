#include <gtest/gtest.h>
#include "../lib_steak/steak.h"
#include <iostream>
#include <cassert>
#include <string>
#include "steak.h"

using namespace std;

namespace { // Анонимное пространство имен

    void test_empty_stack() {
        cout << "Тест 1: Создание пустого стека" << endl;
        Stack<int> stack;
        assert(stack.empty() == true);
        assert(stack.size() == 0);
        cout << "✓ Пустой стек создан корректно" << endl;
    }

    void test_push() {
        cout << "\nТест 2: Добавление элементов (push)" << endl;
        Stack<int> stack;
        stack.push(1);
        assert(stack.empty() == false);
        assert(stack.size() == 1);
        assert(stack.top() == 1);

        stack.push(2);
        stack.push(3);
        assert(stack.size() == 3);
        assert(stack.top() == 3);
        cout << "✓ push работает корректно" << endl;
    }

    void test_pop() {
        cout << "\nТест 3: Удаление элементов (pop)" << endl;
        Stack<int> stack;
        stack.push(1);
        stack.push(2);
        stack.push(3);

        assert(stack.top() == 3);
        stack.pop();
        assert(stack.size() == 2);
        assert(stack.top() == 2);

        stack.pop();
        assert(stack.size() == 1);
        assert(stack.top() == 1);

        stack.pop();
        assert(stack.size() == 0);
        assert(stack.empty() == true);
        cout << "✓ pop работает корректно" << endl;
    }

    void test_lifo_principle() {
        cout << "\nТест 4: Принцип LIFO (Last In First Out)" << endl;
        Stack<int> stack;
        stack.push(10);
        stack.push(20);
        stack.push(30);

        assert(stack.top() == 30);
        stack.pop();
        assert(stack.top() == 20);
        stack.pop();
        assert(stack.top() == 10);
        stack.pop();

        cout << "✓ Принцип LIFO соблюдается" << endl;
    }

    void test_top() {
        cout << "\nТест 5: Доступ к верхнему элементу (top)" << endl;
        Stack<int> stack;
        stack.push(100);
        assert(stack.top() == 100);

        stack.push(200);
        assert(stack.top() == 200);

        stack.top() = 300;
        assert(stack.top() == 300);
        cout << "✓ top работает корректно" << endl;
    }

    void test_clear() {
        cout << "\nТест 6: Очистка стека" << endl;
        Stack<int> stack;
        stack.push(1);
        stack.push(2);
        stack.push(3);

        stack.clear();
        assert(stack.empty() == true);
        assert(stack.size() == 0);
        cout << "✓ clear работает корректно" << endl;
    }

    void test_copy_constructor() {
        cout << "\nТест 7: Конструктор копирования" << endl;
        Stack<int> stack1;
        stack1.push(1);
        stack1.push(2);
        stack1.push(3);

        Stack<int> stack2(stack1);
        assert(stack2.size() == 3);
        assert(stack2.top() == 3);

        stack1.pop();
        assert(stack1.size() == 2);
        assert(stack2.size() == 3);
        cout << "✓ Конструктор копирования работает корректно" << endl;
    }

    void test_assignment_operator() {
        cout << "\nТест 8: Оператор присваивания" << endl;
        Stack<int> stack1;
        stack1.push(10);
        stack1.push(20);
        stack1.push(30);

        Stack<int> stack2;
        stack2 = stack1;
        assert(stack2.size() == 3);
        assert(stack2.top() == 30);

        stack1.pop();
        assert(stack1.size() == 2);
        assert(stack2.size() == 3);
        cout << "✓ Оператор присваивания работает корректно" << endl;
    }

    void test_swap() {
        cout << "\nТест 9: Обмен стеками" << endl;
        Stack<int> stack1;
        stack1.push(1);
        stack1.push(2);

        Stack<int> stack2;
        stack2.push(3);
        stack2.push(4);
        stack2.push(5);

        stack1.swap(stack2);

        assert(stack1.size() == 3);
        assert(stack1.top() == 5);
        assert(stack2.size() == 2);
        assert(stack2.top() == 2);
        cout << "✓ swap работает корректно" << endl;
    }

    void test_string_stack() {
        cout << "\nТест 10: Работа со строками" << endl;
        Stack<string> stack;
        stack.push("hello");
        stack.push("world");

        assert(stack.top() == "world");
        stack.pop();
        assert(stack.top() == "hello");
        cout << "✓ Работа со строками корректна" << endl;
    }

    void test_double_stack() {
        cout << "\nТест 11: Работа с числами с плавающей точкой" << endl;
        Stack<double> stack;
        stack.push(3.14);
        stack.push(2.71);
        stack.push(1.41);

        assert(stack.top() == 1.41);
        stack.pop();
        assert(stack.top() == 2.71);
        cout << "✓ Работа с double корректна" << endl;
    }

    void test_exceptions() {
        cout << "\nТест 12: Проверка исключений" << endl;
        Stack<int> stack;

        try {
            stack.pop();
            assert(false);
        }
        catch (const std::runtime_error& e) {
            cout << "✓ pop бросает исключение на пустом стеке" << endl;
        }

        try {
            stack.top();
            assert(false);
        }
        catch (const std::runtime_error& e) {
            cout << "✓ top бросает исключение на пустом стеке" << endl;
        }
    }

    void test_complex_scenario() {
        cout << "\nТест 13: Комплексный сценарий" << endl;
        Stack<int> stack;

        for (int i = 0; i < 50; ++i) {
            stack.push(i);
        }
        assert(stack.size() == 50);
        assert(stack.top() == 49);

        for (int i = 0; i < 25; ++i) {
            stack.pop();
        }
        assert(stack.size() == 25);
        assert(stack.top() == 24);

        for (int i = 0; i < 10; ++i) {
            stack.push(i + 100);
        }
        assert(stack.size() == 35);
        assert(stack.top() == 109);

        stack.clear();
        assert(stack.empty() == true);
        cout << "✓ Комплексный тест пройден" << endl;
    }
}

int main() {
    try {
        cout << "=== Запуск тестов для Stack ===" << endl;

        test_empty_stack();
        test_push();
        test_pop();
        test_lifo_principle();
        test_top();
        test_clear();
        test_copy_constructor();
        test_assignment_operator();
        test_swap();
        test_string_stack();
        test_double_stack();
        test_exceptions();
        test_complex_scenario();

        cout << "\n🎉 Все тесты Stack пройдены успешно! 🎉" << endl;
        return 0;
    }
    catch (const exception& e) {
        cerr << "❌ Ошибка в тестах Stack: " << e.what() << endl;
        return 1;
    }
}