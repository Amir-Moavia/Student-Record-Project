# Student Record Management System (C++)

A robust console-based application designed to manage student data using persistent file storage. This project demonstrates the integration of Object-Oriented Programming (OOP) with C++ File I/O streams.

🌟 Key Features
Persistent Storage: Records are saved to a .txt file, ensuring data isn't lost when the program exits.

Full CRUD Functionality:

Create: Add new student profiles including Roll No, Name, Class, Marks, and Gender.

Read: View the entire database or search for specific students by name.

Update: Modify existing records using a temporary buffer file system for data integrity.

Delete: Remove specific student entries from the permanent record.

Search Engine: Built-in string matching to find records quickly within the data file.

🛠️ Technical Deep Dive
This project utilizes advanced C++ concepts:

File Streams (fstream): Uses ofstream for appending data, ifstream for reading, and a combination for editing/deleting.

Buffer Pattern: To edit or delete records, the system reads the original file, modifies the data in a temp.txt file, then replaces the original—a standard industry practice for basic file management.

Encapsulation: The Student class keeps data members private, exposing functionality through public methods like New_record() and Edit_record().

Input Validation: Uses cin.ignore() and getline() to handle string inputs with spaces effectively.

💻 Installation & Usage
Compile:

Bash
g++ studentRecordProject.cpp -o StudentSystem
Run:

Bash
./StudentSystem
Data File: The program will automatically create a file named example2.txt in the same directory to store your data.

📊 Sample Workflow
Plaintext
==== Student Record System ====
1. Add New Record
2. View All Records
3. Search For record
4. Edit Record 
5. Delete Record

Enter Your Choice : 1
Enter Roll NO : 101
Enter Name : John Doe
...
Congrates! Student record Added Successfully
