#include<iostream>

using namespace std;


void read(string msg){
  for (int i = 0; i < msg.length(); i++){
    cout << msg.at(i) << endl;
  }
}

int main(){

  read("Hello, world!");

  return 0;
}