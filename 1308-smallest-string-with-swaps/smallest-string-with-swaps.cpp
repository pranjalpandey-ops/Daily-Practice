class Solution {
public:
    vector<int>rank;
    vector<int>parent;

    int find(int x){
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
    }

    void Union(int x,int y){

        int xParent=find(x);
        int yParent=find(y);

        if(xParent==yParent) return;

        if(rank[xParent]>rank[yParent]) parent[yParent]=xParent;
        else if(rank[xParent]<rank[yParent]) parent[xParent]=yParent;
        else{
            parent[xParent]=yParent;
            rank[yParent]++;
        }

    }

    string smallestStringWithSwaps(string s,vector<vector<int>>&nums){

        int n=s.size();
        int m=nums.size();

        for(int i=0;i<n;i++){
            rank.push_back(1);
            parent.push_back(i);
        }

        for(int i=0;i<m;i++){
            Union(nums[i][0],nums[i][1]);
        }

        unordered_map<int,vector<int>>mp;

        for(int i=0;i<n;i++){
            parent[i]=find(i);
            mp[parent[i]].push_back(i);
        }

        for(auto &it:mp){
            vector<int>&v=it.second;
            string temp="";
            for(auto idx:v){
                temp+=s[idx];
            }
            sort(temp.begin(),temp.end());
            sort(v.begin(),v.end());
            for(int i=0;i<v.size();i++){
                s[v[i]]=temp[i];
            }
        }
        return s;
    }
};
