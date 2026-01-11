#include<string>
#include<iostream>

using namespace std;

const char SEPARATOR = ',';

bool isCharValid(char c){

  int c_num = c - '0';

  return c_num >= 0 && c_num <= 9;
}

char decode(int num, char modifier){

  int code = num % 27;

  return code + modifier;
}

char decode_uppercase(int num){
  return decode(num, '@');
}

char decode_lowercase(int num){
  return decode(num, '`');
}

char decode_punctuaction(int num){
  switch (num%9)
  {
  case 1:
    return '!';
  case 2:
    return '?';
  case 3:
    return ',';
  case 4:
    return '.';
  case 5:
    return ' ';
  case 6:
    return ';';
  case 7:
    return '"';
  case 8:
    return '\'';
  }
}

char mode_decode(int num){
  return decode_uppercase(num);
}


void read(string msg){

  string num;
  const char SEPARATOR = ',';

  for (int i = 0; i < msg.length(); i++){

    char c = msg.at(i);

    if (c == SEPARATOR){
      
      int n = stoi(num);

      cout << mode_decode(n) << endl;
      num.clear();
    } else {
      num.append({c});
    }
  }
}



int main(){

  read("1,2,3,4,5,6,7,8,9");

  return 0;
}