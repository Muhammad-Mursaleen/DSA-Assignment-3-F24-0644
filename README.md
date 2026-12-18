# DSA Assignment 3 – IT Helpdesk Ticket Management System

## Student Information
- **Name:** Muhammad Mursaleen Khan
- **University Roll Number:** F24-0644
- **Course:** Data Structures and Algorithms
- **Department:** Information Technology, University of Haripur
- **Assignment:** 3 – Real-World Data Structures
- **Language:** C++

## Project Description
A C++ simulation of an IT Helpdesk Ticket Management System. Personalized ticket records are generated using the last two digits of the student's roll number.

## Personalized Parameters
- RR = 44; T = 4; U = 4
- N = 8 + (44 mod 5) = 12 original records
- Original ticket IDs: 4401–4412
- VIP ticket ID: 4499 (priority 1)
- Existing SearchID: 4409
- MissingID: 4400
- Original priority: `((k × (U + 2) + T) mod 3) + 1` = 2 for all original records

## Current Progress
Implemented in the initial program:
- Assignment identification banner
- Automatic local system date and time
- Ticket structure
- Personalized ticket ID generation
- Priority calculation
- Generation and display of 12 sample helpdesk tickets
- VIP ticket generation and display

**Not yet completed:** linked-list queue, sorted linked-list priority queue, deque, linear and binary searching, practical screenshots, hand-drawn diagram, reflection and final report evidence. Update this README after completing them.

## Suggested Repository Structure
```text
DSA-Assignment-3-F24-0644/
├── README.md
├── Source_Code/
│   └── Assignment3.cpp
├── Screenshots/
│   ├── Ticket_Generation/
│   ├── Queue/
│   ├── Priority_Queue/
│   ├── Deque/
│   └── Searching/
└── Report/
    └── Assignment3_Report.pdf
```

## Compile and Run
Open a terminal in `Source_Code`.

Compile:
```bash
g++ Assignment3.cpp -o Assignment3
```

Run on Windows PowerShell:
```powershell
.\Assignment3.exe
```

## Implementation Rules
Implement the required data structures and algorithms manually. Do not substitute prohibited STL containers or pre-built algorithms such as `std::queue`, `std::list`, `std::deque`, `std::priority_queue`, `std::sort` or built-in searching functions.

## Practical Evidence
Capture original, full-screen screenshots from your own computer. Show the source filename, running terminal, operation, input and output, along with the taskbar and system clock. Under each screenshot, document the operation, input, output and a 3–4 line explanation.

## Final Submission
Complete all required components, update this README to reflect actual work, add original screenshots and the final PDF report, and verify that the GitHub repository is accessible to the instructor.
