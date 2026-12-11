class Solution {
public:
    bool canAliceWin(int n) {
        bool aliceTurn = false;
        for (int remove = 10; n >= remove && remove > 0; --remove) {
            n -= remove;
            aliceTurn = !aliceTurn;
        }
        return aliceTurn;
    }
};