#pragma once

//Class to run common tests for this project.
class TestManager
{
    public:

    void RunAllTests()
    {
        RunBasicTest();
        RunIteratorTest();
        RunCopyAssignmentTest();
        RunMoveSemanticsTest();
    }

    void RunBasicTest();
    void RunIteratorTest();
    void RunCopyAssignmentTest();
    void RunMoveSemanticsTest();

};
