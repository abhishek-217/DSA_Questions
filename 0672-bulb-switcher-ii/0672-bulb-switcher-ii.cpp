class Solution {
public:
    int flipLights(int n, int pr) {
        
        if(pr == 0){
            return 1;
        }
        if(n == 1) return 2;

        if(n == 2){
            return pr==1 ? 3:4;
        }

        if(pr==1) return 4;

        return pr==2 ? 7:8;
    }
};