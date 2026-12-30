class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t > 0){
            if(x < 70){
                t -= fastRate;
            }
            else{
                t -= slowRate;
            }

            if(t < 0){
                return x > 100 ? 100 : x;
            }

            x++;
        }

        return x > 100 ? 100 : x;
    }
};