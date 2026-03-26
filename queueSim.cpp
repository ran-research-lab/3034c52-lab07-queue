/*
Programa que simula una fila en la que se atiende una persona por minuto y se
añade 0, 1, o 2 personas por minuto.
*/

#include <iostream>
#include <queue>
#include <random>

using namespace std;

int main() {
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<short> dado(0, 3);

  for (int i = 0; i < 10; i++) {
    cout << dado(gen) << endl;
  }

  return 0;
}
