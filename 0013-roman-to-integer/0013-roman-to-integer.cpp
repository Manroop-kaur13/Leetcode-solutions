class Solution {
public:
    int romanToInt(string s) {
        int ans=0;
        char curr='A';
        for(int i=s.size()-1;i>=0;i--){
        
            if(s[i]=='I'){
                if(curr=='V'||curr=='X'){
                    ans-=1;
                }
                else{
                ans+=1;}
                }
            else if(s[i]=='V'){ans+=5;}
            else if(s[i]=='X'){
                if(curr=='L'||curr=='C'){
                    ans-=10;
                }
                else{ans+=10;}}
            else if(s[i]=='L'){ans+=50;}
            else if(s[i]=='C'){
                if(curr=='D'||curr=='M'){
                    ans-=100;
                }
                else{ans+=100;}}
            else if(s[i]=='D'){ans+=500;}
            else if(s[i]=='M'){ans+=1000;}
            curr=s[i];
        }
        return ans;
        }
    
};