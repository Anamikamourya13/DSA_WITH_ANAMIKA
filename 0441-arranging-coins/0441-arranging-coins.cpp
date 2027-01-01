class Solution {
public:
    int arrangeCoins(int n) {

    long long low = 0 , high = n;

    while(low <= high){

        long long mid =  (low +high)/2;        //calculate mmid safely 

        long long coins = mid*(mid+1)/2;       //calculate coins required for mid  complete rows

        
        if(coins ==n )           
        return mid;

        else if(coins <n)            //coins are remaining try more rows
         low = mid +1;

         else
          high  =  mid -1;          //not enough coins try fewer rows
    }   
    return high;
    }
};