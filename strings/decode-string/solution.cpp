class Solution {
public:
    string decodeString(string s) {
        stack<int>num;
        stack<string>stri;
        string curr="";
        int n=0;
        for(char ch:s){
            if(isdigit(ch)){
                n=n*10+(ch-48);

            }
            else if(ch=='['){
                num.push(n);
                stri.push(curr);
                curr="";
                n=0;
            }
            else if(ch==']'){
                int k=num.top();
                num.pop();
                string a=stri.top();
                stri.pop();
                while(k--){
                    a+=curr;
                }
                curr=a;

            }
            else{
                curr+=ch;
            }
        }
        return curr;
        
        
    }
};
