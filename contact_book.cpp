#include <iostream>
#include <fstream>
#include <vector>
#include <set>
using namespace std;

struct Address{
    string city;
    string k_ketama_zon;

};

struct contact{
    string name;
    long long phone;
    string email;
    Address place;
};

void input(contact &ppl);
void displayRecord(const vector<contact> &ppl);
void update(vector<contact> &ppl);
void deleteContact(vector<contact> &ppl);
void saveToFile(const vector<contact> &ppl);
void loadFromFile(vector<contact> &ppl);

int main(){
    
    vector<contact> people;
    loadFromFile(people);
    

    int choice;
    
         do {
            cout << "-----------------------------" << endl;
            cout << "To enter new contact press 1 " << endl;
            cout <<  "To view contact list press 2"<< endl;
            cout << "To update contact press 3"<<endl;
            cout << "To delete contact  press 4"<<endl;
            cout <<  "To exit press 5"<< endl;
            cout << "-----------------------------" << endl;
            cin >> choice;

            switch (choice) {
                case 1 : {
                    contact temp; 
                    input(temp);  
                    people.push_back(temp); 
                    saveToFile(people);
                    
                   
                }
                break ;

                case 2 : {
                     displayRecord(people);
                }
                break ;

                case 3 : {
                   update(people);
                   saveToFile(people); 
                   
                }
                break ;

                case 4 : {
                   
                   deleteContact(people);
                   saveToFile(people);
                  
                    
                }
                break ;

                case 5 : {
                    cout << "********************" << endl;
                    cout << "Exiting the program." << endl;
                    cout << "********************" << endl;
                }
                break ;

                default :{
                     cout << "*********************************"<< endl;
                     cout << "Invalid option. Please try again."<< endl;
                     cout << "*********************************"<< endl;
                }
                
            }
        } while (choice != 5);
       
       
   


    return 0;
}

void input(contact &ppl){
        cout << "Enter contact name :" << endl;
        cout << "____________________" << endl;
        cin >> ppl.name;

        cout << "Enter phone number :" << endl;
        cout << "____________________" << endl;
        cin >> ppl.phone;

        cout << "Enter email :" << endl;
        cout << "_____________" << endl;
        cin >> ppl.email;

        cout << "Enter city :" << endl;
        cout << "____________" << endl;
        cin >> ppl.place.city;

        cout << "Enter K/ketema or zone :" << endl;
        cout << "________________________" << endl;
        cin >> ppl.place.k_ketama_zon;

        cout << "================" << endl;
        cout << "contact created." << endl;
        cout << "================" << endl;
}

void displayRecord(const vector<contact>  &ppl){
    
    cout << "__________________________________________________________________"<< endl;
    cout << " |Name         | Phone number | Email    | City      | Zone      |" << endl;
    cout << "__________________________________________________________________"<< endl;


     if (ppl.empty()) {
        cout << "*****************No contacts to display.**********************" << endl;
       
        return;
    }


    for(const auto &person : ppl){
        cout << " | " <<person.name  << " | " <<person.phone << " |" << person.email << " |" <<  person.place.city << " |" << person.place.k_ketama_zon <<  " |"  <<endl;
       
    }
    

}

void update(vector<contact> &ppl) {
    string target;
    cout << "Enter the name of the contact to update: "<< endl;
    cout << "________________________________________"<< endl;
    cin >> target;

    bool found = false;

    for (auto &person : ppl) {
        if (person.name == target) {
            found = true;
            cout << "==============="<< endl;
            cout << "Contact found! "<<endl;
            cout << "==============="<< endl;
            int choice;
            do{
                 cout << "Choose an option :"<<endl;
                 cout << "__________________"<< endl;
                cout << "1. Edit name " << endl;
                cout <<  "2. Edit phone"<< endl;
                cout << "3. Edit email"<<endl;
                cout << "4. Edit city "<<endl;
                cout <<  "5. Edit K/ketema or zone"<< endl;
                cout << "6. Exist editing"<< endl;
                cin >> choice;

                switch (choice){
                    case 1:{
                        cout << "Enter new name :"<<endl;
                        cout << "________________"<<endl;
                        cin >> person.name;
                    }
                    break;
                    case 2:{
                        cout <<"Enter new phone number: "<< endl;
                        cout << "_______________________"<<endl;
                        cin >> person.phone;
                    }
                    break;
                    case 3:{
                         cout << "Enter new email: "<< endl;
                         cout << "_________________"<<endl;
                         cin >> person.email;
                    }
                    break;
                    case 4:{
                        cout << "Enter new city :" << endl;
                        cout << "________________"<<endl;
                        cin >> person.place.city;
                    }
                    break;
                    case 5:{
                         cout << "Enter new K/ketema or zone :" << endl;
                         cout << "____________________________"<<endl;
                        cin >> person.place.k_ketama_zon;
                    }
                    break;
                    case 6:{
                         cout << "================"<< endl;
                         cout << "Update complete!" << endl;
                         cout << "================"<< endl;
                    }
                    break;
                    default:
                     cout << "*********************************"<< endl;
                     cout << "Invalid option. Please try again."<< endl;
                     cout << "*********************************"<< endl;
                }


            } while ( choice != 6);
            return; 
        }
    }


    if (!found) {
        cout << "******************"<< endl;
        cout << "Contact not found." << endl;
        cout << "******************"<< endl;
    }

}


void deleteContact(vector<contact> &ppl) {
    string target;
    cout << "Enter the name to delete: " << endl;
    cout << "__________________________" << endl;
    cin >> target;

    for (auto it = ppl.begin(); it != ppl.end(); ++it) {
        if (it->name == target) {
            ppl.erase(it);
            cout << "==========================" << endl;
            cout << "Contact removed from list." << endl;
            cout << "==========================" << endl;
            return;
        }
    }
    cout << "******************"<< endl;
    cout << "Contact not found." << endl;
    cout << "******************"<< endl;
}

void saveToFile(const vector<contact> &ppl) {
    ofstream dataFile("contact.txt", ios::out); 
    ofstream myFile("contact_report.txt",ios::out );
    if (myFile.is_open()) {
        myFile << "________________________________________________________________"<< endl;
    myFile << " |Name         | Phone number | Email    | City      | Zone    |" << endl;
    myFile << "________________________________________________________________"<< endl;

        for (const auto &p : ppl) {
          myFile << " | " <<p.name << " | " <<p.phone << " |"  << p.email << " |" <<  p.place.city << " |" << p.place.k_ketama_zon <<  " |"  <<endl;
            
            
        }

        if(dataFile.is_open()){
            for (const auto &p : ppl){
                dataFile << p.name << " " << p.phone << " " << p.email << " " 
                 << p.place.city << " " << p.place.k_ketama_zon << endl;
            }
            
        }
        myFile.close();
        dataFile.close();
    }
}

    void loadFromFile(vector<contact> &ppl) {
    ifstream myFile("contact.txt");
    if (!myFile) return; 

    contact temp;
    
    while (myFile >> temp.name >> temp.phone >> temp.email 
                  >> temp.place.city >> temp.place.k_ketama_zon) {
        ppl.push_back(temp);
    }
    myFile.close();
}




