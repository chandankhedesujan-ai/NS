#include <bits/stdc++.h>
using namespace std;
string encrypt(string message, int key) {
for (int i = 0; i < message.length(); i++) {
char ch = message[i];
if (ch >= 'a' && ch <= 'z') {
message[i] = (ch - 'a' + key) % 26 + 'a';
}
else if (ch >= 'A' && ch <= 'Z') {
message[i] = (ch - 'A' + key) % 26 + 'A';
}
}
return message;
}
string decrypt(string encrypted, int key) {
for (int i = 0; i < encrypted.length(); i++) {
char ch = encrypted[i];
if (ch >= 'a' && ch <= 'z') {
encrypted[i] = (ch - 'a' - key + 26) % 26 + 'a';
}
else if (ch >= 'A' && ch <= 'Z') {
encrypted[i] = (ch - 'A' - key + 26) % 26 + 'A';
}
}
return encrypted;
}
int main() {
string message;
int key;
cout << "Write your message: ";
getline(cin, message);
cout << "Enter Key Size: ";
cin >> key;
if (key == 3) {
cout << "Implementing Traditional Caesar Cipher" << endl;
} else {
cout << "Implementing Custom Caesar Cipher" << endl;
}
string encrypted = encrypt(message, key);
cout << "Encrypted message: " << encrypted << endl;
string decrypted = decrypt(encrypted, key);
cout << "Decrypted message: " << decrypted << endl;
return 0;
}
