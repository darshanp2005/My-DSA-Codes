#include <iostream>
#include<vector>
using namespace std;

void func(){
  func();
}

int main() {
  func();
  cout << "Hello world" << endl;

  return 0;
}