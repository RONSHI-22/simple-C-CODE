#include <iostream>
using namespace std;


int main() {
    string name, address, email, ABTS;
    int age, contact;
    char selector, rep;
    char form1, form2, form3;
    home:
    cout<<"WELCOME CHOOSE A FORM"<<endl;
    cout<<"FORM1, FORM2, FORM3\n[1][2][3]"<<endl;
    cin>>selector;
    cin.ignore();
    switch(selector) {
        case '1':
            cout<<"SIMPLE ABOUT YOUR SELF FORM"<<endl;
            cout<<"Enter name"<<endl;
            getline(cin,name);
            cout<<"Enter address"<<endl;
            getline(cin,address);
            cout<<"Enter email"<<endl;
            getline(cin,email);
            cout<<"Enter ABTS"<<endl;
            getline(cin,ABTS);
            cout<<"YOUR FORM"<<endl;
            cout<<"======================================"<<endl;
            cout<<"NAME: "<<name<<endl;
            cout<<"ADDRESS: "<<address<<endl;
            cout<<"EMAIL: "<<email<<endl;
            cout<<"ABTS: "<<ABTS<<endl;
            cout<<"======================================"<<endl;
            break;
        case '2':
            cout<<"DATING FORM"<<endl;
            cout<<"Enter name"<<endl;
            getline(cin,name);
            cout<<"Enter address"<<endl;
            getline(cin,address);
            cin.ignore();
            cout<<"Enter your age: "<<endl;
            cin>>age;
            if(age<18) {
                cout<<"YOUR TOO YOUNG"<<endl;
                cout<<"BACT TO MENU [y/n]"<<endl;
                cin>>rep;
                if(rep == 'y' || rep == 'Y') {
                    goto home;
                }
                else {
                    cout<<"thank you"<<endl;
                    goto home;
                }
            }
            cout<<"Enter contact"<<endl;
            cin>>contact;
            cout<<"YOUR FORM"<<endl;
            cout<<"NAME: "<<name<<endl;
            cout<<"ADDRESS: "<<address<<endl;
            cout<<"AGE: "<<age<<endl;
            cout<<"CONTACT: "<<contact<<endl;
            break;
        case '3':
            cout<<"JOB APPLICATION FORM"<<endl;
            cout<<"ENTER YOUR NAME: "<<endl;
            getline(cin,name);
            cout<<"ENTER YOUR ADDRESS: "<<endl;
            getline(cin,address);
            cin.ignore();
            cout<<"ENTER YOUR AGE: "<<endl;
            cin>>age;
            if(age<18) {
                cout<<"YOUR TOO YOUNG"<<endl;
                cout<<"BACT TO MENU [y/n]"<<endl;
                cin>>rep;
                if(rep == 'y' || rep == 'Y') {
                    goto home;
                }
                else {
                    cout<<"thank you"<<endl;
                    goto home;
                }
            }
            cout<<"ENTER YOUR CONTACT: "<<endl;
            cin>>contact;
            cout<<"YOUR FORM"<<endl;
            cout<<"NAME: "<<name<<endl;
            cout<<"ADDRESS: "<<address<<endl;
            cout<<"AGE: "<<age<<endl;
            cout<<"CONTACT: "<<contact<<endl;
            break;


    }
    cout<<"BACT TO MENU [y/n]"<<endl;
    cin>>rep;
    if(rep == 'y' || rep == 'Y') {
        goto home;
    }
    else {
        cout<<"thank you"<<endl;
    }
    return 0;
}