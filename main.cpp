#include<string>
#include<iostream>

using namespace std;

const char SEPARATOR = ',';
const string UC_MODE = "uppercase";
const string LC_MODE = "lowercase";
const string PT_MODE = "puntuaction";
string mode = "uppercase";

bool isCharValid(char c){

  int c_num = c - '0';

  return c_num >= 0 && c_num <= 9;
}

char decode_uppercase(int num){
  int code = num % 27;
  char modifier = '@';

  return code + modifier;
}

char decode_lowercase(int num){
  int code = num % 27;
  char modifier = '`';

  return code + modifier;
}

char decode_punctuaction(int num){

  int code = num % 9;

  switch (code)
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

char decode(int num){

  if (mode == UC_MODE){
    return decode_uppercase(num);
  }

  if (mode == LC_MODE){
    return decode_lowercase(num);
  }

  if (mode == PT_MODE){
    return decode_punctuaction(num);
  }

}

void read(string msg){

  string num;
  const char SEPARATOR = ',';

  for (int i = 0; i < msg.length(); i++){

    char c = msg.at(i);

    if (c == SEPARATOR){
      
      int n = stoi(num);

      cout << decode(n) << endl;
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