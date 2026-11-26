class Solution {
public:
    bool canAliceWin(int n) {
        int remove = 10;
        int alice = true;

        while(n >= remove){
            n -= remove;
            remove--;
            alice = !alice;
        }

        return !alice;
    }
};