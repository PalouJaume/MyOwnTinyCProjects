#include "unity_fixture.h"

static void RunAllTests(void)
{
    RUN_TEST_GROUP(API);
    RUN_TEST_GROUP(CLI);
}

int main(int ac, const char *av[])
{
    return UnityMain(ac, av, RunAllTests);
}