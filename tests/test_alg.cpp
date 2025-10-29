#include <gtest/gtest.h>
#include "../lib_alg/alg.h"
#include <gtest/gtest.h>
#include "alg.h"

TEST(TestBreckets, SimpleCorrectSequences)
{
	EXPECT_TRUE(check_breckets("()"));
	EXPECT_TRUE(check_breckets("[]"));
	EXPECT_TRUE(check_breckets("{}"));
}

TEST(TestBreckets, MixedCorrectSequences)
{
	EXPECT_TRUE(check_breckets("()[]{}"));
	EXPECT_TRUE(check_breckets("({[]})"));
	EXPECT_TRUE(check_breckets("[({})]"));
	EXPECT_TRUE(check_breckets("{([])}"));
}

TEST(TestBreckets, NestedCorrectSequences)
{

	EXPECT_TRUE(check_breckets("((()))"));
	EXPECT_TRUE(check_breckets("[[[]]]"));
	EXPECT_TRUE(check_breckets("{{{}}}"));
	EXPECT_TRUE(check_breckets("({[()]})"));
}