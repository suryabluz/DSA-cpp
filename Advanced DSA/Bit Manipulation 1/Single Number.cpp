int Solution::singleNumber(const vector<int> &A) {
    int n = A.size();
    int res = 0;
    for(int i=0; i<n; i++){
        res^=A[i];
    }
    return res;
}
