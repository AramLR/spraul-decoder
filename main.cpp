#include<string>
#include<iostream>

using namespace std;

const char SEPARATOR = ',';
const string UC_MODE = "uppercase";
const string LC_MODE = "lowercase";
const string PT_MODE = "puntuaction";
const char NULL_VALUE = 0;
string mode = UC_MODE;

string nextMode(){

  if(mode == UC_MODE){
    return LC_MODE;
  }

  if(mode == LC_MODE){
    return PT_MODE;
  }

  return UC_MODE;

}

char decode_uppercase(int num){
  int code = num % 27;
  
  if (code == 0){
    mode = nextMode();
    return NULL_VALUE;
  }

  char modifier = '@';

  return code + modifier;
}

char decode_lowercase(int num){
  int code = num % 27;

  if (code == 0){
    mode = nextMode();
    return NULL_VALUE;
  }

  char modifier = '`';

  return code + modifier;
}

char decode_punctuaction(int num){

  int code = num % 9;

  if (code == 0){
    mode = nextMode();
    return NULL_VALUE;
  }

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
  default:
    return NULL_VALUE;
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

  read("1,2,3,27,1,2,27,9,10,11,12,18,28,29");

  return 0;
}