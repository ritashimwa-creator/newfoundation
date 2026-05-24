#include<Iostream>
#include<fstream>
#include <string>
using namespace std;
void shoWHistory();
void learnCPP();
void readFile(string fileName);
int main()
{
    int choice;
    do
    {
        cout<<"\n========FOUNDATION AND HISTORY OF C++=========="<<endl;
        cout<<"1.View History of C++"<<endl;
        cout<<"2.Learn C++ concepts"<<endl;
        cout<<"3.exit"<<endl;
        cout<<"4.enter choice:";
        cin>>choice;
        switch(choice)
        {
            case 1:
            shoWHistory();
            break;

            case 2:
            learnCPP;
            break;

            case 3:
            cout<<"exiting program..."<<endl;
            break;
            default:
            cout<<"invalid choice!"<<endl;
        }

    }while(choice !=3);

    return 0;
}
void shoWHistory()
{
   int choice;
    do
{
    cout<<"========C++ BACKGROUND=========="<<endl;
    cout<<"1.origin of C++"<<endl;
    cout<<"2.Evolution of C++"<<endl;
    cout<<"3.Inventor of C++"<<endl;
    cout<<"4.Back"<<endl;
    cout<<"choose:"<<endl;
    cin>>choice;

    switch(choice)
    {
    case 1:
    cout<<"C++ developed from the c language."<<endl;
    break;
     case 2:
    cout<<"C++  with classes in 1979."<<endl;
    break;
     case 3:
    cout<<"C++ developed by Bjarne Stroustrup."<<endl;
    break;
    case 4:
    break;
    default: 
    cout<<"Invalid Choice!"<<endl;
     }
    } while(choice!=4);
}
void learnCPP()
{
    int choice;
    do
    {


    cout<<"=========C++ KNOWELDEGE========"<<endl;
    cout<<"1.Data types"<<endl;
    cout<<"2.Control flow"<<endl;
    cout<<"3.Loops"<<endl;
    cout<<"4.Arrays"<<endl;
    cout<<"5.File streams"<<endl;
    cout<<"6.Back"<<endl;
    cout<<"Enter choice:";
    cin>>choice;
    

    switch(choice)
    {
        case 1:
        readFile("datatypes.txt");
        break;

        case 2:
        readFile("Controlflow.txt");
        break;

        case 3:
        readFile("Loops.txt");
        break;

        case 4:
        readFile("Arrays.txt");
        break;

        case 5:
        readFile("filestreams.txt");
        break;

        Case6:
        break;

        default:
        cout<<"Invalid Choice!"<<endl;
    }
}while(choice!=6);
}
void readFile(string fileName)
{
ifstream file(fileName);
string line;
if (file.is_open())
{
    while(getline(file,line))
    {
        cout<<line<<endl;

    }
    file.close();

}
else
{
    cout<<"Error opening file!"<<endl;


    }
    
}

