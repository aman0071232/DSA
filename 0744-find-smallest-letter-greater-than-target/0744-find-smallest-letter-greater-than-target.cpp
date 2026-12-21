class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int max=letters[0];
        for(int i=0;i<letters.size();i++){
            
            if(letters[i]>target){
                max=letters[i];
                break;
            }
        }
        return max;
    }
};