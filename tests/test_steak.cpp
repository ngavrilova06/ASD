#include <gtest/gtest.h>
#include "../lib_steak/steak.h"
TEST(TestStack, BasicOperations)
{
    Stack<int> stack;

    // Test empty stack
    EXPECT_TRUE(stack.empty());
    EXPECT_EQ(stack.size(), 0);

    // Test push and top
    stack.push(10);
    EXPECT_FALSE(stack.empty());
    EXPECT_EQ(stack.size(), 1);
    EXPECT_EQ(stack.top(), 10);

    stack.push(20);
    EXPECT_EQ(stack.size(), 2);
    EXPECT_EQ(stack.top(), 20);

    // Test pop
    stack.pop();
    EXPECT_EQ(stack.size(), 1);
    EXPECT_EQ(stack.top(), 10);

    stack.pop();
    EXPECT_TRUE(stack.empty());
}

TEST(TestStack, MultipleDataTypes)
{
    Stack<std::string> string_stack;
    string_stack.push("hello");
    string_stack.push("world");
    EXPECT_EQ(string_stack.top(), "world");

    Stack<double> double_stack;
    double_stack.push(3.14);
    double_stack.push(2.71);
    EXPECT_DOUBLE_EQ(double_stack.top(), 2.71);
}

TEST(TestStack, LargeNumberOfElements)
{
    Stack<int> stack;
    const int NUM_ELEMENTS = 1000;

    for (int i = 0; i < NUM_ELEMENTS; ++i) {
        stack.push(i);
    }

    EXPECT_EQ(stack.size(), NUM_ELEMENTS);
    EXPECT_EQ(stack.top(), NUM_ELEMENTS - 1);

    for (int i = NUM_ELEMENTS - 1; i >= 0; --i) {
        EXPECT_EQ(stack.top(), i);
        stack.pop();
    }

    EXPECT_TRUE(stack.empty());
}

TEST(TestStack, CopyConstructorAndAssignment)
{
    Stack<int> stack1;
    stack1.push(1);
    stack1.push(2);
    stack1.push(3);

    // Test copy constructor
    Stack<int> stack2(stack1);
    EXPECT_EQ(stack2.size(), 3);
    EXPECT_EQ(stack2.top(), 3);

    // Test assignment operator
    Stack<int> stack3;
    stack3 = stack1;
    EXPECT_EQ(stack3.size(), 3);
    EXPECT_EQ(stack3.top(), 3);

    // Ensure original is unchanged
    EXPECT_EQ(stack1.size(), 3);
    EXPECT_EQ(stack1.top(), 3);
}

TEST(TestStack, ClearAndSwap)
{
    Stack<int> stack1;
    stack1.push(1);
    stack1.push(2);

    Stack<int> stack2;
    stack2.push(3);

    stack1.swap(stack2);

    EXPECT_EQ(stack1.size(), 1);
    EXPECT_EQ(stack1.top(), 3);
    EXPECT_EQ(stack2.size(), 2);
    EXPECT_EQ(stack2.top(), 2);

    stack1.clear();
    EXPECT_TRUE(stack1.empty());
}

TEST(TestStack, ExceptionHandling)
{
    Stack<int> stack;

    // Test exceptions on empty stack
    EXPECT_THROW(stack.pop(), std::runtime_error);
    EXPECT_THROW(stack.top(), std::runtime_error);

    // After pushing and popping, should throw again
    stack.push(1);
    stack.pop();
    EXPECT_THROW(stack.pop(), std::runtime_error);
}