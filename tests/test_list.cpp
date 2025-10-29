#include <gtest/gtest.h>
#include "../lib_list/list.h"
#include <iostream>
#include <cassert>
#include <string>
#include "list.h"

using namespace std;

void test_empty_list() {
    cout << "Тест 1: Создание пустого списка" << endl;
    List<int> list;
    assert(list.is_empty() == true);
    assert(list.size() == 0);
    cout << "✓ Пустой список создан корректно" << endl;
}

void test_push_front() {
    cout << "\nТест 2: Добавление в начало (push_front)" << endl;
    List<int> list;
    list.push_front(1);
    assert(list.is_empty() == false);
    assert(list.size() == 1);

    list.push_front(2);
    list.push_front(3);
    assert(list.size() == 3);
    cout << "✓ push_front работает корректно" << endl;
}

void test_push_back() {
    cout << "\nТест 3: Добавление в конец (push_back)" << endl;
    List<int> list;
    list.push_back(1);
    assert(list.size() == 1);

    list.push_back(2);
    list.push_back(3);
    assert(list.size() == 3);
    cout << "✓ push_back работает корректно" << endl;
}

void test_pop_front() {
    cout << "\nТест 4: Удаление из начала (pop_front)" << endl;
    List<int> list;
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);

    list.pop_front();
    assert(list.size() == 2);

    list.pop_front();
    assert(list.size() == 1);

    list.pop_front();
    assert(list.size() == 0);
    assert(list.is_empty() == true);
    cout << "✓ pop_front работает корректно" << endl;
}

void test_pop_back() {
    cout << "\nТест 5: Удаление из конца (pop_back)" << endl;
    List<int> list;
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);

    list.pop_back();
    assert(list.size() == 2);

    list.pop_back();
    assert(list.size() == 1);

    list.pop_back();
    assert(list.size() == 0);
    assert(list.is_empty() == true);
    cout << "✓ pop_back работает корректно" << endl;
}

void test_insert_by_position() {
    cout << "\nТест 6: Вставка по позиции (insert)" << endl;
    List<int> list;
    list.insert(0, 1);
    assert(list.size() == 1);

    list.insert(0, 2);
    assert(list.size() == 2);

    list.insert(2, 4);
    assert(list.size() == 3);

    list.insert(2, 3);
    assert(list.size() == 4);
    cout << "✓ insert по позиции работает корректно" << endl;
}

void test_find() {
    cout << "\nТест 7: Поиск элементов (find)" << endl;
    List<int> list;
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);

    Node<int>* found = list.find(2);
    assert(found != nullptr);
    assert(found->value == 2);

    Node<int>* notFound = list.find(5);
    assert(notFound == nullptr);
    cout << "✓ find работает корректно" << endl;
}

void test_front_back() {
    cout << "\nТест 8: Доступ к элементам (front/back)" << endl;
    List<int> list;
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);

    assert(list.front() == 1);
    assert(list.back() == 3);
    cout << "✓ front/back работают корректно" << endl;
}

void test_clear() {
    cout << "\nТест 9: Очистка списка (clear)" << endl;
    List<int> list;
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);

    list.clear();
    assert(list.is_empty() == true);
    assert(list.size() == 0);
    cout << "✓ clear работает корректно" << endl;
}

void test_copy_constructor() {
    cout << "\nТест 10: Конструктор копирования" << endl;
    List<int> list1;
    list1.push_back(1);
    list1.push_back(2);
    list1.push_back(3);

    List<int> list2(list1);
    assert(list2.size() == 3);
    assert(list2.front() == 1);
    assert(list2.back() == 3);
    cout << "✓ Конструктор копирования работает корректно" << endl;
}

void test_assignment_operator() {
    cout << "\nТест 11: Оператор присваивания" << endl;
    List<int> list1;
    list1.push_back(1);
    list1.push_back(2);
    list1.push_back(3);

    List<int> list2;
    list2 = list1;
    assert(list2.size() == 3);
    assert(list2.front() == 1);
    assert(list2.back() == 3);
    cout << "✓ Оператор присваивания работает корректно" << endl;
}

void test_swap() {
    cout << "\nТест 12: Обмен списками (swap)" << endl;
    List<int> list1;
    list1.push_back(1);
    list1.push_back(2);

    List<int> list2;
    list2.push_back(3);
    list2.push_back(4);
    list2.push_back(5);

    list1.swap(list2);

    assert(list1.size() == 3);
    assert(list1.front() == 3);
    assert(list1.back() == 5);
    assert(list2.size() == 2);
    assert(list2.front() == 1);
    assert(list2.back() == 2);
    cout << "✓ swap работает корректно" << endl;
}

void test_string_list() {
    cout << "\nТест 13: Работа со строками" << endl;
    List<string> list;
    list.push_back("hello");
    list.push_back("world");
    list.push_back("!");

    assert(list.size() == 3);
    assert(list.front() == "hello");
    assert(list.back() == "!");

    Node<string>* found = list.find("world");
    assert(found != nullptr);
    assert(found->value == "world");
    cout << "✓ Работа со строками корректна" << endl;
}

void test_exceptions() {
    cout << "\nТест 14: Проверка исключений" << endl;
    List<int> list;

    try {
        list.pop_front();
        assert(false);
    }
    catch (const std::runtime_error& e) {
        cout << "✓ pop_front бросает исключение на пустом списке" << endl;
    }

    try {
        list.pop_back();
        assert(false);
    }
    catch (const std::runtime_error& e) {
        cout << "✓ pop_back бросает исключение на пустом списке" << endl;
    }

    try {
        list.front();
        assert(false);
    }
    catch (const std::runtime_error& e) {
        cout << "✓ front бросает исключение на пустом списке" << endl;
    }

    try {
        list.back();
        assert(false);
    }
    catch (const std::runtime_error& e) {
        cout << "✓ back бросает исключение на пустом списке" << endl;
    }

    try {
        list.insert(5, 1);
        assert(false);
    }
    catch (const std::out_of_range& e) {
        cout << "✓ insert бросает исключение при неверной позиции" << endl;
    }

    try {
        list.erase(0);
        assert(false);
    }
    catch (const std::out_of_range& e) {
        cout << "✓ erase бросает исключение при неверной позиции" << endl;
    }
}
void run_all_list_tests() {
    cout << "=== Запуск тестов для List ===" << endl;
    test_empty_list();
    test_push_front();
    test_push_back();
    test_pop_front();
    test_pop_back();
    test_insert_by_position();
    test_find();
    test_front_back();
    test_clear();
    test_copy_constructor();
    test_assignment_operator();
    test_swap();
    test_string_list();
    test_exceptions();
    cout << "=== Тесты List завершены ===" << endl;
}