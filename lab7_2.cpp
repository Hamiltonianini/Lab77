#include<iostream>
#include<string>
#include<sstream>

using namespace std;

int main(){
    string humanName = "?????", movieName, dateAvailable, fakbokFahsai;
    string studentID;
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" <<endl;
    
    cout << humanName << ": ";
    getline(cin, humanName);
    
    cout << "Fahsai: Wow!!! " << humanName << " is a really cool name." << endl;
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" <<endl;
    
    cout << humanName << ": ";
    cin >> studentID; //680610780
    cin.ignore();

    string first2Nums = studentID.substr(0, 2);
    stringstream ss(first2Nums);
    int gearCalc = stoi(first2Nums);

    
    cout << "Fahsai: I think you may be GEAR " <<  (2500 + gearCalc) - 2512 << ". ";
    cout << "I have a free movie ticket for you." << endl;
    cout << "Fahsai: Let's go to the cinema together!!!" << endl;
    cout << "Fahsai: What movie do you want to watch?" << endl;

    cout << humanName << ": ";
    getline(cin,movieName);
    
    cout << "Fahsai: So....which day are you free to go with me?" << endl;
    
    cout << humanName << ": ";
    getline(cin,dateAvailable);
    
    cout << dateAvailable << "...." << "that is OK!!! I'm looking forward to watching " << movieName << " with you." << endl;
    
    cout << humanName << ": ";
    getline(cin,fakbokFahsai);
    
    cout << "Fahsai: 555+ see you " << dateAvailable << ". Bye Bye \\(^ ^)/";


}