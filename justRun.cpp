#include <cstdlib>
#include <iostream>
using namespace std;

int main() {
  system("figlet \" Hi \n -------- \" | lolcat -ads 50");
  cout << "Enter your name here :";
  system("figlet \" Enter your name \n -------- \" | lolcat -ads 75");
  string name;
  cin >> name;
  string terminal = "figlet \"" + name + "\" | lolcat -adspft -S -F 10  ";
  system(terminal.c_str());
}
