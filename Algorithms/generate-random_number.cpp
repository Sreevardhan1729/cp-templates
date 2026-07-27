#include <iostream>
#include <random>

using namespace std;

int generateRandomNumber(int a) {
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<int> dist(0, a);
  return dist(gen);
}

int generateRandomNumber(int a, int b) {
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<int> dist(a, b);
  return dist(gen);
}
int main() { cout << generateRandomNumber(1, 10); }
