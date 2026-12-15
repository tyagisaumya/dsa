class Solution {
public:
    vector<int> rearrangeArray(vector<int>& a) {
        int n=a.size();
         vector <int> pos, neg;
        for(int i=0;i<n;i++){
         if(a[i]>0){
            pos.push_back(a[i]);
         }
         else{
            neg.push_back(a[i]);
         }
        }
        for(int i=0;i<(n/2);i++){
            a[i*2]=pos[i];
            a[i*2+1]=neg[i];
        }
        return a;
    }
};