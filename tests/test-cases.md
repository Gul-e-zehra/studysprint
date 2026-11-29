
# StudySprint - Test Cases

## Overview

This document describes the tests performed on the StudySprint C++ application to verify its main features, input handling, and file persistence.

## Test Cases

| Test ID | Test Description | Expected Result | Actual Result | Status |
|---|---|---|---|---|
| T1 | Add a valid study task | Task should be added and saved successfully. | Task added successfully. | Pass |
| T2 | Add a task with 0 days remaining | Due TODAY warning should appear. | Due TODAY warning displayed. | Pass |
| T3 | View all tasks | All recorded tasks should be displayed. | Task details displayed correctly. | Pass |
| T4 | Enter an existing task ID | Duplicate task ID should be rejected. | Duplicate ID rejected. | Pass |
| T5 | Search for a nonexistent task ID | Task not found message should appear. | Task not found message displayed. | Pass |
| T6 | View progress summary | Task statistics should be displayed. | Progress information displayed. | Pass |
| T7 | Close and reopen the program | Previously saved tasks should load. | Saved tasks loaded successfully. | Pass |
| T8 | Enter invalid numerical input | Invalid input should be rejected. | Invalid input handled by the program. | Pass |

## Testing Summary

The application was tested using normal operations, boundary input, invalid entries, task searching, progress tracking, and file persistence.

The tests demonstrated that the main features operated as intended. Previously saved task records were also successfully loaded after restarting the application.

## Conclusion

The testing process helped verify the functionality and basic reliability of StudySprint.
