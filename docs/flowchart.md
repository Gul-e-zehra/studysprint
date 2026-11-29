
# StudySprint Program Flowchart

This flowchart illustrates the overall execution of the StudySprint application, from loading saved tasks to processing user menu selections.

```mermaid
flowchart TD
    A([Start]) --> B[Initialize task array and counter]
    B --> C[Load saved tasks from tasks.txt]
    C --> D[Display Main Menu]
    D --> E[Accept and validate menu choice]
    E --> F{Valid choice?}
    F -- No --> D
    F -- Yes --> G{Selected option}
    
    G -- 1 --> H[Add Study Task]
    G -- 2 --> I[View All Tasks]
    G -- 3 --> J[Search for a Task]
    G -- 4 --> K[Mark Task as Completed]
    G -- 5 --> L[Display Progress Summary]
    G -- 6 --> M[Save Task Records]

    H --> N[Return to Main Menu]
    I --> N
    J --> N
    K --> N
    L --> N
    N --> D

    M --> O([End])
```
