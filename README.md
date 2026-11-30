# Jutge PRO1 (2026-2027 Q1)

This repository contains my solutions for the C++ programming assignments from the Jutge.org platform, developed during the PRO1 (Introduction to Programming) course for the academic year 2026-2027, Quarter 1 (Q1).

📌 Course Details

- Course: Introduction to Programming (PRO1)
- Academic Year: 2026-2027 (Q1)
- Language: C++
- Platform: Jutge.org
- Solved Exercises: <!-- COUNT -->108<!-- /COUNT -->

📁 Repository Structure

Each directory contains the source code (.cpp) for the solved problems, keeping the repository clean of compiled binary files.

❌ Program Issues or Spelling Errors

If you find any issue or spelling error in the code, please open a pull request or send me a message.

⚠️ Note on Edge Cases and Scope

The solutions in this repository are specifically tailored for **PRO1 (Introduction to Programming)** and are strictly aligned with the automated evaluator constraints on **Jutge.org**. 

* **Beginner Scope:** Problems are designed for introductory learning, so solutions deliberately stick to the problem requirements rather than exhaustive edge-case handling (e.g., mathematical zero edge cases, type overflow, or unexpected inputs).
* **Strict Evaluation:** Code implementations prioritize passing Jutge's test cases over production-level robustness. If an edge case is intentionally ignored in a solution, it is because Jutge's specifications or test suites do not require it for this level.

⚙️ Function-Only Exercises & `main()` Behavior

In problems where Jutge.org asks to implement a specific function or procedure rather than a full program, the platform's automated evaluator strips and ignores the `main()` function (which is kept in the source files solely for local testing).

- **Multiple Functions:** When a solution file contains more than one function, the extra ones are either required by the statement or custom helper functions created to modularize the logic.
- **Identifying the Target Function:** In multi-function files, the main target function requested by the problem is always the top-level caller—meaning it invokes the auxiliary functions, while no other function calls it.
