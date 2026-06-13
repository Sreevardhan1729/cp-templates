#include <iostream>
using namespace std;

const int mod = 1e9 + 7;
const int base = 1000000007; // can take any prime if more number for less
                             // conflicts and for alphabets 26 is taken;
template <typename T> int getNum(const T &element) {
  if (element >= 'a' && element <= 'z') {
    return element - 'a';
  } else if (element >= 'A' && element <= 'Z') {
    return element - 'A';
  }
  return element;
}

void findPower(vector<int> &power, int len) {
  power[0] = 1;
  for (int i = 1; i < len; i++) {
    power[i] = (power[i - 1] * 1ll * base) % mod;
  }
}
template <typename T>
vector<int> rolling_hash(const T &toHash, vector<int> &power, int wSize) {
  int len = toHash.size();
  vector<int> hash(len - wSize + 1);
  int currHash = 0;
  for (int i = 0; i < wSize; i++) {
    int val = getNum(toHash[i]);
    currHash = ((currHash * 1ll * base) % mod + val) % mod;
  }
  hash[0] = currHash;
  for (int i = wSize; i < len; i++) {
    int preVal = getNum(toHash[i - wSize]);
    currHash = (currHash - (power[wSize - 1] * 1ll * preVal) % mod + mod) % mod;
    int val = getNum(toHash[i]);
    currHash = ((currHash * 1ll * base) % mod + val) % mod;
    hash[i - wSize + 1] = currHash;
  }
  return hash;
}
