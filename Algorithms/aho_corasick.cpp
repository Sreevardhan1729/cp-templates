#include <cstring>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

const int maxC = 26;

const int maxS = 500;

int g[maxS][maxC];
int f[maxS];
int o[maxS];

void buildMatchingMachine(vector<string> &arr) {
  int n = arr.size();
  memset(g, -1, sizeof(g));
  memset(o, 0, sizeof(o));
  int states = 1;
  for (int i = 0; i < n; i++) {
    const string &curr = arr[i];
    int currState = 0;
    for (int j = 0; j < curr.size(); j++) {
      int ch = curr[j] - 'a';
      if (g[currState][ch] == -1) {
        g[currState][ch] = states++;
      }
      currState = g[currState][ch];
    }
    o[currState] |= (1 << i);
  }
  for(int i=0;i<maxC;i++){
    if(g[0][i]==-1) g[0][i]=0;
  }
  memset(f,-1,sizeof(f));
  queue<int> q;
  for(int i=0;i<maxC;i++){
    if(g[0][i]!=0){
      q.push(g[0][i]);
      f[g[0][i]]=0;
    }
  }

  while(!q.empty()){
    int state = q.front();
    q.pop();
    for(int i=0;i<maxC;i++){
      if(g[state][i]==-1) continue;
      int failure = f[state];
      while (g[failure][i]==-1){
        failure = f[failure];
      }
      failure = g[failure][i];
      f[g[state][i]]=failure;
      o[g[state][i]] |= o[failure];
      q.push(g[state][i]);
    }
  }
}

int findNextState(int currentState,char nextInput){
  int answer = currentState;
  int i = nextInput-'a';
  while (g[answer][i]==-1){
    answer = f[answer];
  }
  return g[answer][i];
}

vector<pair<int,int>> searchWords(vector<string> &arr,string text){
  buildMatchingMachine(arr);
  vector<pair<int,int>> ans;
  int currentState=0;
  for(int i=0;i<text.size();i++){
    currentState = findNextState(currentState,text[i]);

    if(currentState==0) continue;

    for(int j=0;j<arr.size();j++){
      if((o[currentState]>>j)&1){
        int start = i- arr[j].size()+1;
        ans.push_back({start,i});
      }
    }
  }
  return ans;
}