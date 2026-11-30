class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
    //  int n=arr.size();
    //   map<int,int>mp;
    //   for(int i=0;i<n;i++){
    //     mp[arr[i]]++;
    //   }
    //  int Mvalue=-1;
    //  for(int i=1;i<n;i++){
    //     Mvalue=max(Mvalue,arr[i]);
    //  }
    // for(int i=0;i<n;i++){
    //     if(i==n-1){
    //         Mvalue=-1;
    //     }


    // }

    int n=arr.size();
    for(int i=0;i<n;i++){
        int Mvalue=-1;
        for(int j=i+1;j<n;j++){
          Mvalue=max(Mvalue,arr[j]);
        }
        arr[i]=Mvalue;
    }
    return arr;
    }
};