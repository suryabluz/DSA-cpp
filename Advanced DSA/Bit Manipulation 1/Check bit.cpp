int Solution::solve(int A, int B) {
    if((A&(1<<B))==0){
        return 0;
    }
    return 1;
}
