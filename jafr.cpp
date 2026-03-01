#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readage(){
int age;
cout << "pleas enter your age betwwen 18 and 45: " << endl;
cin >> age;
return age; }


bool chackage(int age,int from , int to){
return (age>=from&&age<=to);}

int readagebtewwen(int from, int to){
int age=0;

do {age= readage();
   }

  while (!chackage( age, from, to));
    return age;
  }



void printresult(int age){
if(chackage(age,18,45))
    cout << age << " is valid age" << endl;
    else cout << age << " is invalid age" << endl;
 }

int main (){
printresult(readagebtewwen(18,45));}
