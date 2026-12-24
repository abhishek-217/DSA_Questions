class Solution {
public:
    int bulbSwitch(int n) {

        // Brute force

        // if(n == 0 || n == 1){
        //     return n;
        // }
      

        // vector<int>arr(n,1);
        // for(int i=1; i<n; i+= 2){
        //     arr[i] = 0;
        // }

        // int up=2;
        // while(up < n){

        //     for(int i=up; i<n; i+= (up+1)){
        //         if(arr[i] == 1){
        //             arr[i] = 0;
        //         }else{
        //             arr[i] = 1;
        //         }
        //     }
        //     up++;
        // }

        // int ans =0;

        // for(int i=0; i<n; i++){
        //     if(arr[i] == 1){
        //         ans++;
        //     }
        // }

        // return ans;

        return sqrt(n);
        
    }
};