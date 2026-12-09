class Solution {
public:
    int candyDistribution(int ad, int ch) {
        int t=-1;
        int c=12;
        while(ch>=0){
            if(ad>=4){
                c-=4;
                ad-=4;
            }
            else{
                c-=ad;
                ad=0;
            }
            ch-=c;
            c=12;
            t++;
        }
        return t*5;
    }
};