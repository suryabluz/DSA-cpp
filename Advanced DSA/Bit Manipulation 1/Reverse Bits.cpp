class Solution {
public:
    int reverseBits(int n) {
        int i=0;
        int j=31;
        while(i<j){
            int iBit = (n>>i)&1;
            int jBit = (n>>j)&1;
            if(iBit!=jBit){
                n ^=(1<<i) | (1<<j);  
            }
            i++;
            j--;
        }
        return n;
    }
};