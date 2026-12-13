#include <iostream>
#include <string>
using namespace std;

int main(){
  string name;
int age;
float hieght;
char grade;
bool pass;
double marks;

cout << " enter name";
getline (cin, name);

cout << " enter age";
cin >> age;

cout << " enter hieght";
cin >> hieght;

cout << " enter grade";
cin >> grade;

cout << " enter pass";
cin >> pass;

cout << " enter marks";
cin >> marks;

cout << " name =" << name << endl;
cout << " age =" << age << endl;
cout << " hieght =" << hieght << endl;
cout << " grade =" << grade << endl;
cout << "pass =" << pass << endl;
cout << "marks =" << marks << endl;

return 0;
}

  
