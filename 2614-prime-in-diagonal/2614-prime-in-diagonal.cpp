class Solution {
public:
    
    bool isPrime(int n) {
    if (n <= 1) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}
    int diagonalPrime(vector<vector<int>>& mat) {
        int n=mat.size();
     int  maxPrime=0;
      int i=0,j=0;

    //   travel form l-r diagonal
     while(i<n && j < n){
        if(isPrime(mat[i][j])){
            maxPrime=max(maxPrime,mat[i][j]);
        }
    i++;j++;
     }

    //  travel from r-l diagonal

    i=n-1,j=0;
    while(j<n && i>=0){
      if(isPrime(mat[i][j])){
        maxPrime=max(maxPrime,mat[i][j]);
      }  
    i--;j++;
    }
    return maxPrime;
    }
};