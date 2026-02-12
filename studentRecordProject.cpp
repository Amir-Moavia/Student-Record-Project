#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Student
{
private:
    int Roll_no;
    string Name;
    int Class;
    int Marks;
    string Gender;
    string Search_Name;

public:
    void New_record()
    {
        cout << "Enter Roll NO : ";
        cin >> Roll_no;
        cin.ignore();
        cout << "Enter Name : ";
        getline(cin, Name);
        cout << "Enter Class : ";
        cin >> Class;
        cout << "Enter Marks : ";
        cin >> Marks;
        cin.ignore();
        cout << "Enter Gender : ";
        getline(cin, Gender);
        cout << "\n";
        cout << "Congrates! Student record Added Successfully\n";

        {
            ofstream outfile("example2.txt", ios::app);

            outfile << "Student Roll No : " << Roll_no << "  ,   Name : " << Name << "  ,   Class : " << Class << "  ,   Marks : " << Marks << "  ,   Gender : " << Gender << endl;

            outfile.close();
        }
    }
    void ShowAll_Record()
    {
        cout << "All Record Are Under \n";
        {
            ifstream inFile("example2.txt");
            string line;
            while (getline(inFile, line))
            {
                cout << line << endl;
            }
            inFile.close();
        }
    }

    void Search_Record()
    {
        cout << "Enter Name To Search \n";
        getline(cin, Search_Name);
        {
            fstream inFile2("example2.txt");
            string line;
            bool Found = false;

            while (getline(inFile2, line))
            {
                if (line.find(Search_Name) != string::npos)
                {
                    cout << "Record found\n";
                    cout << line << endl;
                    Found = true;
                }
            }
            inFile2.close();

            if (!Found)
            {
                cout << "Student Record Not Found   \n Try Another Name  \n";
            }
        }
    }

    void Edit_record()
    {
        cout << "Enter Name To Edit Student Record\n";
        getline(cin, Search_Name);

        ifstream infile("example2.txt");
        ofstream tempfile("temp.txt");

        string line;
        bool found = false;

        while (getline(infile, line))
        {
            if (line.find(Search_Name) != string::npos)
            {
                cout << "Record Found\n";
                cout << line << endl;
                cout << endl;

                int NewRoll, NewMarks, NewClass;
                string NewName, NewGender;

                cout << "Enter New Roll No ";
                cin >> NewRoll;
                cin.ignore();
                cout << "Enter New Name ";
                getline(cin, NewName);
                cout << "Enter New Class ";
                cin >> NewClass;
                cout << "Enter New Marks ";
                cin >> NewMarks;
                cin.ignore();
                cout << "Enter New Gender ";
                getline(cin, NewGender);

                tempfile << "Student Roll No : " << NewRoll << "  ,   Name : " << NewName << "  ,   Class : " << NewClass << "  ,   Marks : " << NewMarks << "  ,   Gender : " << NewGender << endl;
                found = true;
            }
            else
            {
                tempfile << line << endl;
            }
        }
        infile.close();
        tempfile.close();

        remove("example2.txt");
        rename("temp.txt", "example2.txt");

        if (found)
        {
            cout << "Record Updated Successfully\n";
        }
        else
        {
            cout << "Record Not Found\n";
        }
    }

    void Delete_Record()
    {
        cout << "Enter Name To Remove Student Record\n";
        getline(cin, Search_Name);

        ifstream infile("example2.txt");
        ofstream tempfile("temp.txt");

        string line;
        bool found = false;

        while (getline(infile, line))
        {
            if (line.find(Search_Name) != string::npos)
            {
                found = true;
                continue;
            }

            tempfile << line << endl;
        }
        infile.close();
        tempfile.close();

        remove("example2.txt");
        rename("temp.txt", "example2.txt");

        if (found)
        {
            cout << "Record Deleted     Successfully\n";
        }
        else
        {
            cout << "Record Not Found\n";
        }
    }
};
int main()
{
    Student s1;
    
    int Your_Choice;
    char repeate;

    do{
    cout<<"==== Student Record System ====\n";
    cout<<"1. Add New Record\n";
    cout<<"2. View All Records\n";
    cout<<"3. Search For record\n";
    cout<<"4. Edit Record \n";
    cout<<"5. Delete Record\n";

    cout<<"\n";
    cout<<"Enter Your Choice : ";
    cin>>Your_Choice;
    cin.ignore();

  switch (Your_Choice)
  {
  case 1:
    s1.New_record();
    break;
    case 2:
    s1.ShowAll_Record();
    break;
    case 3:
    s1.Search_Record();
    break;

    case 4:
    s1.Edit_record();
    break;

    case 5:
    s1.Delete_Record();
    break;
  
  default:
  cout<<"Inveled Option \n Pleas e select Option According to The Above Menu \n";
    break;
  }

  cout<<"\nDo you Wnat to  repeate (y for yes n for no) ";
  cin>>repeate;

  if (repeate == 'N' || repeate == 'n')
  {
    cout<<"\nHavve  a good day \n";

  }
  

}
while (repeate == 'y' || repeate == 'Y');


    return 0;
}