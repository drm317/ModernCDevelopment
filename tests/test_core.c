#include <stdarg.h>
#include <stddef.h>
#include <setjmp.h>
#include <cmocka.h>
#include "core.h"
static void test_square(void **state) {
    (void)state;
    assert_true(square(-4.0) == 16.0);
    assert_true(square(0.0) == 0.0);
}
int main(void) {
    const struct CMUnitTest tests[] = {cmocka_unit_test(test_square)};
    return cmocka_run_group_tests(tests, NULL, NULL);
}
