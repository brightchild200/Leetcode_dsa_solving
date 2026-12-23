class Solution {
public:
    bool isPalindrome(int x) {
    if(x < 0) return false;
    long long rev = 0;
    int number = x;
    int ld;
    while(x!=0){
    ld = x%10;
    rev = rev*10+ld;
    x = x/10;
    }
    if(rev == number){
        return true;
    }else return false;
    }
};