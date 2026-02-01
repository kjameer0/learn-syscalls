#include <stdarg.h>
#include <stddef.h>
#include <setjmp.h>
#include <stdlib.h>
#include <cmocka.h>
// Function to test
int add(int a, int b)
{
  return a + b;
}

// Test case: add two positive numbers
static void test_add_positive_numbers(void **state)
{
  assert_int_equal(add(2, 3), 5);
}

int main(void)
{
  const struct CMUnitTest tests[] = {
      cmocka_unit_test(test_add_positive_numbers),
  };

  return cmocka_run_group_tests(tests, NULL, NULL);
}
