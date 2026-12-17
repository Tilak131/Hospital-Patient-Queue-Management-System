# Hospital Patient Queue Management System

A console-based patient queue management application developed in **C** using a **singly linked list** as part of my Semester 3 Data Structures coursework (B.Tech IT, AD Patel Institute of Technology, CVM University).

## What It Does
- **Patient Registration (Enqueue):** Adds a patient to the end of the queue and assigns a sequential token number starting from **101**.
- **Call Next Patient (Dequeue):** Calls and removes the patient at the front of the queue following the FIFO principle.
- **View Queue:** Displays all currently waiting patients and their token numbers.
- **Waiting Patient Count:** Shows the total number of patients currently in the queue.
- **Dynamic Memory Allocation:** Uses `malloc()` and `free()` to manage memory dynamically without a fixed queue size.

## Why I Built It
To understand and apply core Data Structures concepts such as pointers, structures, dynamic memory allocation, and FIFO queue operations through a practical hospital management scenario.

## How to Run
1. Clone or download the repository.
2. Compile the C program using GCC:

   ```bash
   gcc main.c -o patient_queue
   ```

3. Run the executable:

   **Windows:**
   ```bash
   patient_queue.exe
   ```

   **Linux/macOS:**
   ```bash
   ./patient_queue
   ```

   ## Screenshots
   
   ### Main Menu
   ![Main Menu](screenshots/main-menu.png)
   
   ### Patient Registration
   ![Patient Registration](screenshots/patient-registration.png)
   
   ### View Queue
   ![View Queue](screenshots/view-queue.png)
   
   ### Call Next Patient
   ![Call Next Patient](screenshots/call-next-patient.png)
