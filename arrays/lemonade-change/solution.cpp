class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int a=0;
        int b=0;
        int c=0;
        int i=0;
        while(i<bills.size()){
            if(bills[i]==5){
                a++;
            }
            else if(bills[i]==10){
                if(a==0)return false;
                b++;
                a--;
            }
            else if(bills[i]==20){
                if(a>0 && b>0){
                    c++;
                    b--;
                    a--;
                }
                else if(a>=3){
                    c++;
                    a=a-3;
                }
                else{
                    return false;
                }
                
            }
            i++;
        }
        return true;
        
    }
};
