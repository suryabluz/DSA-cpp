class Solution {
public:
    bool isPowerOfFour(int n) {
        return n>0 && ((n&(n-1))==0) && ((n%3)==1);
        //we shouldn't find the even number with the (n%2)==0. Because its an edge case. 
        //For n=1; 1>0 && (1&0)==0 && (1%2)==0;
        //          true && true && true (0.5==0) // It will give true, So use (n%3)==1. It will check divisible by 3 and the remainder should 1. So 3+1, 15+1, 63+1, 255+1 
    }
};