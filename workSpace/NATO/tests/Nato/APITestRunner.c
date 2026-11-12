#include "unity_fixture.h"

TEST_GROUP_RUNNER(API)
{
    RUN_TEST_CASE(API, ToNATO);
    RUN_TEST_CASE(API, ToNATO_Numeric_Input);
    RUN_TEST_CASE(API, ToNATO_AlphaNumeric_Input);
    RUN_TEST_CASE(API, ToNATO_Only_One_Letter_EndOfLine);
    
    RUN_TEST_CASE(API, ToEnglish);
    RUN_TEST_CASE(API, ToEnglish_No_Matching_Characters);
    RUN_TEST_CASE(API, ToEnglish_Mixed_Characters);
    RUN_TEST_CASE(API, ToEnglish_Only_One_Word_EndOfLine)
}