#include<iostream>
#include<vector>

using namespace std;

string getPermutation(int n, int k){
	vector<int> v(n);
	int fact=1;
	for(int i=1;i<n;i++){
		v[i-1]=i;
		fact*=i;
	}
	v[n-1]=n;
	k-=1;
	string ans;
	while(true){
		int idx = k/fact;
		ans.push_back((char)v[idx]+'0');
		v.erase(v.begin()+idx);
		k=k%fact;
		if(v.size()==0) break;
		fact = fact/v.size();
	}
	return ans;
}