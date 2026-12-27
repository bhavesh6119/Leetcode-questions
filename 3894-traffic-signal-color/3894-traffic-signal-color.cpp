class Solution {
public:
    string trafficSignal(int timer) {
        string red="Red";
        string green="Green";
        string orange="Orange";
        if(timer==0){
            return green;
        }else if(timer==30){
            return orange;
        }else if(timer>30 && timer<=90){
            return red;
        }else{
            return "Invalid";
        }
        return "Invalid";
    }
};