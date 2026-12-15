int Solution::numSetBits(int A) {
    int cnt=0;
    for(int i=0; i<32; i++){
        if((A&(1<<i))!=0){
            cnt++;
        }
    }
    return cnt;
}
