// codigo 
numeros aleatorios

```cpp
#include <iostream>
using namespace std;

bool teste(){
  // Generate a random number between 0 and 100
  int randomNum = rand() % 2;
  cout << randomNum << endl;
  // if(randomNum > 0){
  //   return true;
  // } else {
  //   return false;
  // }
  return randomNum > 0;
}

int main() 
{
  srand(time(0));
  bool condicao = true;
  while(condicao){
    cout << "hola" << endl;
    condicao = false;
  }
  
  int counter = 0;
  while(counter < 10){
    cout << counter << endl;
    counter++;
  }
  
  bool condicao = teste();
  while(condicao){
    cout << "hola" << endl;
    condicao = teste();
  }

  return 0;
}
```