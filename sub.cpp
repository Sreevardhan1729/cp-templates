#include<bits/stdc++.h>
using namespace std;
'''Disjoint Set'''
// class DisjointSet{
// 	vector<int> rank,parent,size;
// public:
// 	DisjointSet(int n){
// 		rank.resize(n+1,0);
// 		parent.resize(n+1,0);
// 		size.resize(n+1,1);
// 		for(int i=0;i<=n;i++){
// 			parent[i]=i;
// 		}
// 	}
// 	int findUPar(int node){
// 		if(node==parent[node]) return node;
// 		return parent[node] = findUPar(parent[node]);
// 	}

// 	void unionByRank(int u,int v){
// 		int ulp_u=findUPar(u);
// 		int ulp_v=findUPar(v);
// 		if (ulp_u==ulp_v) return;
// 		if(rank[ulp_u]<rank[ulp_v]){
// 			parent[ulp_u]=ulp_v;
// 		}
// 		else if(rank[ulp_u]>rank[ulp_v]){
// 			parent[ulp_v]=ulp_u;
// 		}
// 		else{
// 			parent[ulp_v]=ulp_u;
// 			rank[ulp_u]++;
// 		}
// 	}

// 	void unionBySize(int u,int v){
// 		int ulp_u=findUPar(u);
// 		int ulp_v=findUPar(v);
// 		if (ulp_u==ulp_v) return;
// 		if(size[ulp_u]>size[ulp_v]){
// 			parent[ulp_v]=ulp_u;
// 			size[ulp_u]+=size[ulp_v];
// 		}
// 		else{
// 			parent[ulp_u]=ulp_v;
// 			size[ulp_v]+=size[ulp_u];
// 		}
// 	}
// };


'''Trie bit manuplation'''
// struct Node{
//         Node* links[2];

//         bool containsKey(int bit){
//                 return links[bit]!=NULL;
//         }
//         Node* get(int bit){
//                 return links[bit];
//         }
//         void put(int bit,Node* node){
//                 links[bit]=node;
//         }
// };
// class Trie{
// private: Node* root;
// public:
//         Trie(){
//                 root = new Node();
//         }
//         void insert(int num){
//                 Node* node = root;
//                 for(int i=31;i>=0;i++){
//                         int x = (num>>i) & 1;
//                         if(!node->containsKey(x)){
//                                 node->put(x,new Node());
//                         }
//                         node = node->get(x);
//                 }
//         }
//         int find(int num){
//                 Node* node = root;
//                 int ans=0;
//                 for(int i=31;i>=0;i--){
//                         int x = (num>>i) & 1;
//                         if(!node->containsKey(1-x)){
//                                 node = node->get(x);
//                         }
//                         else{
//                                 ans +=(1<<i);
//                                 node = node->get(1-x);
//                         }
//                 }
//                 return ans;
//         }
// };


'''Segment Tree'''
// void build(int idx,int low,int high,vector<int> &arr,vector<int> &seg){
// 	if(low==high){
// 		seg[idx]=arr[low];
// 		return;
// 	}
// 	int mid = low + (high-low)/2;
// 	build(idx*2+1,low,mid,arr,seg);
// 	build(idx*2+2,mid+1,high,arr,seg);
// 	seg[idx]=min(seg[idx*2+1],seg[idx*2+2]);
// }
// int query(int idx,int low,int high,int l,int r,vector<int> &seg){
// 	if(l>high || r<low) return INT_MAX;
// 	if(l<=low && high<=r) return seg[idx];
// 	int mid = low + (high-low)/2;
// 	int left = query(idx*2+1,low,mid,l,r,seg);
// 	int right = query(idx*2+2,mid+1,high,l,r,seg);
// 	return min(left,right);
// }
// void update(int idx,int low,int high,int i,int val,vector<int> &seg){
// 	if(low==high){
// 		seg[idx]=val;
// 		return;
// 	}
// 	int mid = low+(high-low)/2;
// 	if(i<=mid) update(2*idx+1,low,mid,i,val,seg);
// 	else update(2*idx+2,mid+1,high,i,val,seg);
// 	seg[idx] = min(seg[2*idx+1],seg[idx*2+2]);
// }
// int main(){
// 	int n;
// 	cin>>n;
// 	vector<int> arr(n);
// 	for(int i=0;i<n;i++){
// 		cin>>arr[i];
// 	}
// 	vector<int> seg(4*n);
// 	build(0,0,n-1,arr,seg);
// 	int q;
// 	cin>>q;
// 	for(int i=0;i<q;i++){
// 		int type;
// 		cin>>type;
// 		if(type==1){
// 			int a,b;
// 			cin>>a>>b;
// 			query(0,0,n-1,a,b,seg);
// 		}
// 		else{
// 			int idx,val;
// 			cin>>idx>>val;
// 			update(0,0,n-1,idx,val,seg);
// 		}
// 	}
// }



'''Binary Indexed Tree'''
// class BIT{
//     vector<vector<int>> bit;
// public:
//     BIT(){
//         bit.resize(1002,vector<int>(1002,0));
//     }
//     int sum(int x,int y){
//         int ans =0;
//         for(;x>0; x-= (x & -x)){
//             for(int j=y;j>0; j-= (j & -j)){
//                 ans+=bit[x][j];
//             }
//         }
//         return ans;
//     }
//     int sum(int x1,int y1,int x2,int y2){
//         return sum(x2, y2) - sum(x1-1, y2) - sum(x2, y1-1) + sum(x1-1, y1-1);
//     }
//     void add(int x,int y){
//         for(;x<=1001;x+= (x & -x)){
//             for(int j=y;j<=1001;j+= (j & -j)){
//                 bit[x][j]++;
//             }
//         }
//     }
// };




'''nCr'''
// int ncr(int n,int r){
//     ll res =1;
//     for(int i=0;i<r;i++){
//         res*=(n-i);
//         res/=(i+1);
//     }
//     return res;
// }

'''Binomial Exponention'''
// int binomialExp(int a,int b,int MOD){
// 	int ans=1;
// 	while(true){
// 		if(b==0) break;
// 		if(b&1){
// 			ans = (ans*1ll*a)%MOD;
// 		}
// 		a=(a*1ll*a)%MOD;
// 		b=b>>1;
// 	}
// 	return ans;
// }