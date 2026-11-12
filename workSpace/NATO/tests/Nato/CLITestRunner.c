#include "unity_fixture.h"

TEST_GROUP_RUNNER(CLI)
{
    RUN_TEST_CASE(CLI, ParseTranslateUserInputEnglishToNATO);
    RUN_TEST_CASE(CLI, ParseTranslateUserInputNATOToEnglish);
    RUN_TEST_CASE(CLI, ParseTranslateUserInputNATOToEnglishLong);
    RUN_TEST_CASE(CLI, ParseHelp);
    RUN_TEST_CASE(CLI, ParseHelpLong);
    RUN_TEST_CASE(CLI, ParseTranslateInputFileNATOToEnglish);
    RUN_TEST_CASE(CLI, ParseTranslateInputFileEnglishToNATOLong);
    RUN_TEST_CASE(CLI, ParseLessUserParamsThanExpected);
    RUN_TEST_CASE(CLI, MultipleOptions);
    RUN_TEST_CASE(CLI, UnknwonOptionSetHelp);
}