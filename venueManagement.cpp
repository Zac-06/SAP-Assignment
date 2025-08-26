#include <iostream>
#include <limits>
#include "venue.h"

using namespace std;

int main() 
{
    Venue venueList[]={};
    int choice;
    
    cout<<"Venue management"<<endl;
    cout<<"----------------"<<endl;
    cout<<"1. Add new facility"<<endl;
    cout<<"2. Add new venue"<<endl;
    cout<<"3. Generate floor plan"<<endl;
    cout<<"4. View venue status"<<endl;
    cout<<"5. View venue description"<<endl;
    cout<<"6. Display floor plan"<<endl;
    cout<<"7. Update status"<<endl;
    cout<<"8. Update floor plan"<<endl;
    cout<<"9. Delete facility"<<endl;
    cout<<"0. Exit"<<endl;
    
    while(true)
    {
        cout<<endl<<"Enter choice: ";
        cin>>choice;
        
        if((cin.fail())||(choice<0)||(choice>9)){
            cout << "Invalid input! Expected an integer from 0 to 9."<< endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(),'\n');
        }
        else break;
    }
        
    switch(choice)
    {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0:
            break;
    }
	return 0;
}
