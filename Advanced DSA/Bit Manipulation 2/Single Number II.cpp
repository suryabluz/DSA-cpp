int Solution::singleNumber(const vector<int> &A) {
    int n = A.size();
    int res = 0;
    for(int i=0; i<32; i++){
        int count = 0;
        for(int j=0; j<n; j++){
            if((A[j]&(1<<i))!=0){
                count++;
            }
        }
        if(count%3!=0){
            res+=pow(2,i);
        }
    }
    return res;
}
