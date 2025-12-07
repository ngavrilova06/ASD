#include <gtest/gtest.h>
#include "../lib_list/list.h"

TEST(TestList, BasicOperations)
{
    List<int> list;

    // Test empty list
    EXPECT_TRUE(list.is_empty());
    EXPECT_EQ(list.size(), 0);

    // Test push_back
    list.push_back(10);
    EXPECT_FALSE(list.is_empty());
    EXPECT_EQ(list.size(), 1);
    EXPECT_EQ(list.front(), 10);
    EXPECT_EQ(list.back(), 10);

    list.push_back(20);
    EXPECT_EQ(list.size(), 2);
    EXPECT_EQ(list.front(), 10);
    EXPECT_EQ(list.back(), 20);

    // Test push_front
    list.push_front(5);
    EXPECT_EQ(list.size(), 3);
    EXPECT_EQ(list.front(), 5);
    EXPECT_EQ(list.back(), 20);
}

TEST(TestList, PopOperations)
{
    List<int> list;
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);

    // Test pop_back
    list.pop_back();
    EXPECT_EQ(list.size(), 2);
    EXPECT_EQ(list.back(), 20);

    // Test pop_front
    list.pop_front();
    EXPECT_EQ(list.size(), 1);
    EXPECT_EQ(list.front(), 20);
    EXPECT_EQ(list.back(), 20);

    list.pop_front();
    EXPECT_TRUE(list.is_empty());
}

TEST(TestList, MultipleDataTypes)
{
    List<std::string> string_list;
    string_list.push_back("hello");
    string_list.push_back("world");
    EXPECT_EQ(string_list.front(), "hello");
    EXPECT_EQ(string_list.back(), "world");

    List<double> double_list;
    double_list.push_back(3.14);
    double_list.push_back(2.71);
    EXPECT_DOUBLE_EQ(double_list.front(), 3.14);
    EXPECT_DOUBLE_EQ(double_list.back(), 2.71);
}

TEST(TestList, ClearAndSize)
{
    List<int> list;
    const int NUM_ELEMENTS = 100;

    for (int i = 0; i < NUM_ELEMENTS; ++i) {
        list.push_back(i);
    }

    EXPECT_EQ(list.size(), NUM_ELEMENTS);

    list.clear();
    EXPECT_TRUE(list.is_empty());
    EXPECT_EQ(list.size(), 0);
}

TEST(TestList, InsertAndErase)
{
    List<int> list;
    list.push_back(1);
    list.push_back(3);

    // Test insert at position
    list.insert(1, 2);
    EXPECT_EQ(list.size(), 3);

    // Test erase at position
    list.erase(1);
    EXPECT_EQ(list.size(), 2);
    EXPECT_EQ(list.front(), 1);
    EXPECT_EQ(list.back(), 3);
}

TEST(TestList, FindMethod)
{
    List<int> list;
    list.push_back(1);
    list.push_back(2);
    list.push_back(3);

    Node<int>* found = list.find(2);
    EXPECT_NE(found, nullptr);
    EXPECT_EQ(found->value, 2);

    Node<int>* not_found = list.find(5);
    EXPECT_EQ(not_found, nullptr);
}

TEST(TestList, CopyConstructorAndAssignment)
{
    List<int> list1;
    list1.push_back(1);
    list1.push_back(2);
    list1.push_back(3);

    // Test copy constructor
    List<int> list2(list1);
    EXPECT_EQ(list2.size(), 3);
    EXPECT_EQ(list2.front(), 1);
    EXPECT_EQ(list2.back(), 3);

    // Test assignment operator
    List<int> list3;
    list3 = list1;
    EXPECT_EQ(list3.size(), 3);
    EXPECT_EQ(list3.front(), 1);
    EXPECT_EQ(list3.back(), 3);
}

TEST(TestList, SwapMethod)
{
    List<int> list1;
    list1.push_back(1);
    list1.push_back(2);

    List<int> list2;
    list2.push_back(3);
    list2.push_back(4);
    list2.push_back(5);

    list1.swap(list2);

    EXPECT_EQ(list1.size(), 3);
    EXPECT_EQ(list1.front(), 3);
    EXPECT_EQ(list1.back(), 5);

    EXPECT_EQ(list2.size(), 2);
    EXPECT_EQ(list2.front(), 1);
    EXPECT_EQ(list2.back(), 2);
}

TEST(TestList, ExceptionHandling)
{
    List<int> list;

    // Test exceptions on empty list
    EXPECT_THROW(list.pop_front(), std::runtime_error);
    EXPECT_THROW(list.pop_back(), std::runtime_error);
    EXPECT_THROW(list.front(), std::runtime_error);
    EXPECT_THROW(list.back(), std::runtime_error);

    // Test invalid positions
    list.push_back(1);
    EXPECT_THROW(list.insert(5, 2), std::out_of_range);
    EXPECT_THROW(list.erase(5), std::out_of_range);
}