vector<int> Solution::solve(vector<int> &A) {
    int value = 0;
    for(auto& el: A){
        value^=el;
    }
    int rsb = value&(value-1)^value;
    int a=0;
    int b=0;
    for(auto& el:A){
        if(el&rsb){
            a^=el;
        }
        else{
            b^=el;
        }
    }
    int x = min(a,b);
    int y = max(a,b);
    return vector<int>{x, y};
}

//To find RSB (Right most Set Bit)
// RSB = (x & (x-1)) ^ X;