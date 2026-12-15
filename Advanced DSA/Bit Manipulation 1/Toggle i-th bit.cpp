int Solution::solve(int A, int B) {
    int num = 1<<B;
    return A^num;
}
