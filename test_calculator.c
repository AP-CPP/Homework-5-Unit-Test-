# include "unity.h"
# include "calculator.h"

//---------------------------------------------------//

void setUp(void) {
}

void tearDown(void) {
}

void test_add_postive_numbers(void) {
    TEST_ASSERT_EQUAL(5, add(2, 3));
}

void test_add_postive_and_negative_numbers(void) {
    TEST_ASSERT_EQUAL(1, add(5, -4));
}

void test_add_negative_numbers(void){
    TEST_ASSERT_EQUAL(-7, add(-3, -4));
}

void test_add_zero(void) {
    TEST_ASSERT_EQUAL(10, add(10, 0));
    TEST_ASSERT_EQUAL(0, add(0, 0));
}

void test_add_overflow(void){
    int result = add(INT_MAX, 1);
    TEST_ASSERT_TRUE(result < 0);
}

void test_add_underflow(void){
    int result = add(INT_MIN, -1);
    TEST_ASSERT_TRUE(result > 0);
}

//---------------------------------------------------//

void test_subtract_postive_numbers(void){
    TEST_ASSERT_EQUAL(1, subtract(3, 2));
}

void test_subtract_postive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(9, subtract(5, -4));
}

void test_subtract_negative_numbers(void){
    TEST_ASSERT_EQUAL(1, subtract(-3, -4));
}

void test_subtract_zero(void){
    TEST_ASSERT_EQUAL(10, subtract(10, 0));
    TEST_ASSERT_EQUAL(0, subtract(0, 0));
}

void test_subtract_overflow(void){
    int result = subtract(INT_MIN, 1);
    TEST_ASSERT_TRUE(result > 0);
}

void test_subtract_underflow(void){
    int result = subtract(INT_MAX, -1);
    TEST_ASSERT_TRUE(result < 0);
}

//---------------------------------------------------//

void test_multiply_postive_numbers(void){
    TEST_ASSERT_EQUAL(6, multiply(2, 3));
}

void test_multiply_postive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(-20, multiply(5, -4));
}

void test_multiply_negative_numbers(void){
    TEST_ASSERT_EQUAL(12, multiply(-3, -4));
}

void test_multiply_zero(void){
    TEST_ASSERT_EQUAL(0, multiply(10, 0));
    TEST_ASSERT_EQUAL(0, multiply(0, 0));
}

void test_multiply_overflow(void){
    int result = multiply(INT_MAX, 2);
    TEST_ASSERT_TRUE(result < 0);
}

void test_multiply_underflow(void){
    int result = multiply(INT_MIN, 2);
    TEST_ASSERT_TRUE(result >= 0);
}

//---------------------------------------------------//

void test_divide_postive_numbers(void){
    TEST_ASSERT_EQUAL(2, divide(6, 3));
}

void test_divide_postive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(-5, divide(20, -4));
}

void test_divide_negative_numbers(void){
    TEST_ASSERT_EQUAL(3, divide(-12, -4));
}

void test_divide_zero(void){
    TEST_ASSERT_EQUAL(0, divide(10, 0));
    TEST_ASSERT_EQUAL(0, divide(0, 10));
    TEST_ASSERT_EQUAL(0, divide(0, 0));
}

void test_divide_overflow(void){
    int result = divide(INT_MAX, 1);
    TEST_ASSERT_EQUAL(INT_MAX, result);
}

void test_divide_underflow(void){
    int result = divide(INT_MIN, 1);
    TEST_ASSERT_EQUAL(INT_MIN, result);
}

//---------------------------------------------------//

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_add_postive_numbers);
    RUN_TEST(test_add_postive_and_negative_numbers);
    RUN_TEST(test_add_negative_numbers);
    RUN_TEST(test_add_zero);
    RUN_TEST(test_add_overflow);
    RUN_TEST(test_add_underflow);

//---------------------------------------------------//

    RUN_TEST(test_subtract_postive_numbers);
    RUN_TEST(test_subtract_postive_and_negative_numbers);
    RUN_TEST(test_subtract_negative_numbers);
    RUN_TEST(test_subtract_zero);
    RUN_TEST(test_subtract_overflow);
    RUN_TEST(test_subtract_underflow);

//---------------------------------------------------//

    RUN_TEST(test_multiply_postive_numbers);
    RUN_TEST(test_multiply_postive_and_negative_numbers);
    RUN_TEST(test_multiply_negative_numbers);
    RUN_TEST(test_multiply_zero);
    RUN_TEST(test_multiply_overflow);
    RUN_TEST(test_multiply_underflow);

//---------------------------------------------------//

    RUN_TEST(test_divide_postive_numbers);
    RUN_TEST(test_divide_postive_and_negative_numbers);
    RUN_TEST(test_divide_negative_numbers);
    RUN_TEST(test_divide_zero);
    RUN_TEST(test_divide_overflow);
    RUN_TEST(test_divide_underflow);

//---------------------------------------------------//

    return UNITY_END();
}