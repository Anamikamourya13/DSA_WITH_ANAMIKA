class Solution {
public:
    int secondHighest(string s) {
    int largest = -1;
    int secondLargest = -1;

    int i=0;
    int n = s.length();

    while(i<n){
        char current = s[i];
        
        //check current char is digit
        if(isdigit(current)){

            //convert char into integer
            int digit = current -'0';
        

        // If new digit is largest, shift old largest to second largest
        if(digit > largest){
            secondLargest = largest;
            largest = digit;
        }

        // If digit is smaller than largest but bigger than second largest
        else if(digit < largest && digit > secondLargest) {

                    secondLargest = digit;
                }
            }

            i++;//move to next char
        }

        return secondLargest; //-1 if not found
    }
};
        