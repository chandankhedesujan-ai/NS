#include <bits/stdc++.h>
using namespace std;
string encrypt(string msg, string key) {
int cols = key.length();
int rows = (msg.length() + cols - 1) / cols + 1;
vector<vector<char>> mat(rows, vector<char>(cols, 'x'));
for (int j = 0; j < cols; j++)
mat[0][j] = key[j];
int k = 0;
for (int i = 1; i < rows; i++) {
for (int j = 0; j < cols; j++) {
if (k < msg.length())
mat[i][j] = msg[k++];
}
}
for(int i=0; i<cols; i++){
cout<<mat[0][i]<<" ";
}
cout<<endl;
cout<<"--------------------------------------------------------------------------------------------"<<endl;
for(int i=1; i<rows; i++){
for(int j=0; j<cols; j++){
cout<<mat[i][j]<<" ";
}
cout<<endl;
}
vector<pair<char,int>> order;
for (int i = 0; i < cols; i++)
order.push_back({key[i], i});
sort(order.begin(), order.end());
string cipher = "";
for (auto p : order) {
int col = p.second;
for (int i = 1; i < rows; i++)
cipher += mat[i][col];
}
return cipher;
}
string decrypt(string cipher, string key) {
int cols = key.length();
int rows = cipher.length() / cols + 1;
vector<vector<char>> mat(rows, vector<char>(cols));
vector<pair<char,int>> order;
for (int i = 0; i < cols; i++)
order.push_back({key[i], i});
sort(order.begin(), order.end());
int k = 0;
for (auto p : order) {
int col = p.second;
for (int i = 1; i < rows; i++)
mat[i][col] = cipher[k++];
}
string plaintext = "";
for (int i = 1; i < rows; i++) {
for (int j = 0; j < cols; j++) {
if (mat[i][j] != 'x')
plaintext += mat[i][j];
}
}
return plaintext;
}
int main() {
string key = "megabuck";
string msg = "";
cout<<"Enter plain text: "<<endl;
getline(cin, msg);
string cipher = encrypt(msg, key);
cout << "Encrypted Text: " << cipher << endl;
string decrypted = decrypt(cipher, key);
cout << "Decrypted Text: " << decrypted << endl;
return 0;
}