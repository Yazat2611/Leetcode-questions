class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        

        while((x>=70 && t>=slowRate) || (x<70 && t>=fastRate)) {
            if(x<70) {
                x++;
                t-=fastRate;
            }

            else {
                x++;
                t-=slowRate;
            }
        }

        return x > 100 ? 100 : x;
    }
};