#include<iostream>
using namespace std;

string encrypt(string text){
	for(int i=0;i<text.length();i++){
		text[i] = text[i]+3;
	}
	return text;
}

string decrypt(string text){
	for(int i=0;i<text.length();i++){
		text[i] = text[i]-3;
	}
	return text;
}

int main(){
	string message;
	int choice;
	
	cout<<"1. encrypt"<<endl<<"2. Decrypt"<<endl<<"Enter your choice"<<endl;
	cin>>choice;
	cin.ignore();
	
	cout<<"Enter message";
	getline(cin,message);
	
	if(choice == 1){
		cout<<"Encrypted   "<<encrypt(message);
	}
	
	else if(choice == 2){
		cout<<"Decrypted   "<<decrypt(message);
	}
	
	else
	cout<<"Invalid input";
	
	return 0;
}