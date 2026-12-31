class Solution {
public:

   int checkPalindrome(string &s, int left , int right){
    
    while(left >=0 && right<s.size()){
        // if(left==right && s[left]== s[right]) return true; 
        if(s[left]!=s[right]) break ;
        else{
            left--; 
            right++;
        }
    }
        return right - left -1;

   }

    string longestPalindrome(string s) {
       
        string ans;
        int start =0;
        int maxlen=0;
    for(int i =0; i<s.size(); i++){
       int odd= checkPalindrome(s,i,i);
       int even= checkPalindrome(s,i,i+1);

       int len = max(odd,even);
       if(len>maxlen){

        maxlen=len;
        start=  i- (len-1)/2;

       }
}


                

        return s.substr(start,maxlen);

    }
};