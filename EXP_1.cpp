#include <iostream>
#include <fstream>
#include <conio.h>
#include <string>
using namespace std;
int main(){
fstream file;
string u, p;
string fu[10], fp[10];
char ch;
int count;
int found;
int i;
int attempts;
attempts = 0;
while(attempts < 3){
cout << "Enter Username: ";
cin >> u;
cout << "Enter Password: ";
p = "";
count = 0;
ch = getch();
while(ch != 13 && count < 8){
p = p + ch;
cout << "*";
count++;
ch = getch();
}
cout << endl;
file.open("password.txt", ios::in);
i = 0;
found = -1;
while(file >> fu[i] >> fp[i]){
if(u == fu[i] && p == fp[i]){
found = i;
}
i++;
}
file.close();
if(found != -1){
cout << "Passwords Matched" << endl;
if(p == "admin"){
cout << "Change Password: ";
p = "";
count = 0;
ch = getch();
while(ch != 13 && count < 8){
p = p + ch;
cout << "*";
count++;
ch = getch();
}
cout << endl;
fp[found] = p;
file.open("password.txt", ios::out);
for(int j = 0; j < i; j++){
file << fu[j] << " " << fp[j] << endl;
}
file.close();
cout << "Password Changed Successfully" << endl;
}
return 0;
}
else{
cout << "Invalid Credentials" << endl;
attempts++;
}
}
cout << "Too Many Attempts. Access Blocked" << endl;
return 0;
}
