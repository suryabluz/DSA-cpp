int Solution::solve(int A, int B) {
    int num = 1<<B;
    if(A&num){
        A -= num;
    }
    return A;
}
