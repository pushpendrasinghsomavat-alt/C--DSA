#include <iostream>
using namespace std;
int main(){
  int marks;
cout << " enter marks";
cin >> marks;

if( marks > 100 || marks < 0){
    cout << " invalid marks";
}
else if ( marks >= 95){
cout << " grade A";
}
else if ( marks >= 75){
cout << " grade B";
}
else if ( marks >= 65){
cout << " grade C";
}
else if ( marks >= 50){
cout << " grade D";
}
else {
cout << " fail ";
}

cout << endl;
return 0;
}
