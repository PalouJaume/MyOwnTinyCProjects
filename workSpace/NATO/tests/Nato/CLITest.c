#include "unity.h"
#include "unity_fixture.h"

#include <stdbool.h>
#include <stdlib.h>

#include "cli.h"

TEST_GROUP(CLI);

TEST_SETUP(CLI) {}

TEST_TEAR_DOWN(CLI) {}

TEST(CLI, ParseTranslateUserInputEnglishToNATO) {
  int argc = 0;

  char *argv = NULL;

  struct NATOArgs expected = {false, false, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, &argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseTranslateUserInputNATOToEnglish) {
  int argc = 2;
  char *argv[2] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "-n";

  struct NATOArgs expected = {true, false, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseTranslateUserInputNATOToEnglishLong) {
  int argc = 2;
  char *argv[2] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "--nato";

  struct NATOArgs expected = {true, false, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseHelp) {
  int argc = 2;
  char *argv[2] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "-h";

  struct NATOArgs expected = {false, true, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseHelpLong) {
  int argc = 2;
  char *argv[2] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "--help";

  struct NATOArgs expected = {false, true, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseTranslateInputFileNATOToEnglish) {
  int argc = 3;
  char *argv[3] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "-p";
  argv[2] = "/path/to/file";

  struct NATOArgs expected = {false, false, true, "/path/to/file"};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseTranslateInputFileEnglishToNATOLong) {
  int argc = 3;
  char *argv[3] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "--path";
  argv[2] = "/path/to/file";

  struct NATOArgs expected = {false, false, true, "/path/to/file"};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, ParseLessUserParamsThanExpected) {
  int argc = 2;
  char *argv[2] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "--path";

  struct NATOArgs expected = {false, false, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, MultipleOptions)
{
  int argc = 4;
  char *argv[4] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "-n";
  argv[2] = "-p";
  argv[3] = "/path/to/file";

  struct NATOArgs expected = {true, false, true, "/path/to/file"};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));
}

TEST(CLI, UnknwonOptionSetHelp)
{
  int argc = 3;
  char *argv[3] = {0};

  argv[0] = "/path/to/binary";
  argv[1] = "-z";
  argv[2] = "-n";

  struct NATOArgs expected = {true, false, false, {'\0'}};
  struct NATOArgs actual = {0};

  actual = parse(argc, argv);

  TEST_ASSERT_EQUAL_MEMORY((const void *)&expected, (const void *)&actual,
                           sizeof(struct NATOArgs));  
}