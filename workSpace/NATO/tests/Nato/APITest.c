#include "unity.h"
#include "unity_fixture.h"

#include <stdlib.h>

#include "api.h"

TEST_GROUP(API);

TEST_SETUP(API) {}

TEST_TEAR_DOWN(API) {}

TEST(API, ToNATO)
{
    const char input[] = "Howdy";
    const char expected[] = "Hotel Oscar Whiskey Delta Yankee";
    char *actual = NULL;

    actual = toNATO(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);
}

TEST(API, ToNATO_Numeric_Input)
{
    const char input[] = "How1dy";
    const char expected[] = "Hotel Oscar Whiskey Delta Yankee";
    char *actual = NULL;

    actual = toNATO(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);
}

TEST(API, ToNATO_AlphaNumeric_Input)
{
    const char input[] = "How1dy";
    const char expected[] = "Hotel Oscar Whiskey Delta Yankee";
    char *actual = NULL;

    actual = toNATO(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);
}

TEST(API, ToNATO_Only_One_Letter_EndOfLine)
{
    const char input[] = "H\n";
    const char expected[] = "Hotel";
    char *actual = NULL;

    actual = toNATO(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);    
}

TEST(API, ToEnglish)
{
    const char input[] = "India Tango Whiskey Oscar Romeo Kilo Sierra";
    const char expected[] = "ITWORKS";
    char *actual = NULL;

    actual = toEnglish(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);
}

TEST(API, ToEnglish_No_Matching_Characters)
{
    const char input[] = "Hello, World!";
    const char expected[] = "";
    char *actual = NULL;

    actual = toEnglish(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);        
}

TEST(API, ToEnglish_Mixed_Characters)
{
    const char input[] = "Also starring Zulu as Kono";
    const char expected[] = "Z";
    char *actual = NULL;

    actual = toEnglish(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);    
}

TEST(API, ToEnglish_Only_One_Word_EndOfLine)
{
    const char input[] = "Zulu\n";
    const char expected[] = "Z";
    char *actual = NULL;

    actual = toEnglish(input);

    TEST_ASSERT_EQUAL_STRING(expected, actual);

    free(actual);       
}