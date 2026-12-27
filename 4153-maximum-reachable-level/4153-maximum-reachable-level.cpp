class Solution {
public:
    int maxLevel(int x, int fR, int sR, int t) {
        if(x == 100) return x;
        while(x<100){
            if(x<70) t -= fR;
            else t-= sR;
            if(t>=0)x++;
            else break;
        }
        return x;
    }
};