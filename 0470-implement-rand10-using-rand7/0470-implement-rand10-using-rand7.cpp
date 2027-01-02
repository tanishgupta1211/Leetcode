// The rand7() API is already defined for you.
// int rand7();
// @return a random integer in the range 1 to 7

class Solution {
public:
    int rand10() {
        while(true){
            int a = rand7();
            int b = rand7();
            int res = (a - 1) * 7 + b;
            if(res <= 40) return (res - 1) % 10 + 1;
        }
    }
};