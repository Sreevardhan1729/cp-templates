#include<iostream>
#include<vector>
using namespace std;



vector<int> constructLps(const string &pat){
	if (pat.empty()) return {};
	int n = pat.size();
	vector<int> lps(n);
	int len=0;
	int i=1;
	lps[0]=0;
	while(i<n){
		if(pat[i]==pat[len]){
			len++;
			lps[i]=len;
			i++;
		}
		else{
			if(len!=0){
				len = lps[len-1];
			}
			else{
				lps[i]=0;
				i+=1;
			}
		}
	}
	return lps;
}

vector<int> search(const string &text,string &pat){
	if (pat.empty()) return {};
	vector<int> res;
	vector<int> lps = constructLps(pat);
	int i=0,j=0;
	int patSize = pat.size();
	while(i<text.size()){
		if(text[i]==pat[j]){
			i++;
			j++;
			if(j==patSize){
				res.push_back(i-j);
				j = lps[j-1];
			}
		}
		else{
			if(j!=0){
				j = lps[j-1];
			}
			else{
				i++;
			}
		}
	}
	return res;
}
int main(){

}