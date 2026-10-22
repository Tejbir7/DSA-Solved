// Alice has a collection of songs represented as a string S where
// each character reperesents a song. Aplaylisy is the substring of
// the given string with exactly K number of songs. She wants to
// create a playlist that contains maximum number of her favourite
// song which is 'a'. Your task is to find and return an integer value
// representing the maximum number of favourite songs that she
// can get in a single playlist.
// Input: S = "acdbaaca"
// K=3
// Output: 2
// Explanation: Substring of S of size 3: {"acd", "cdb", "dba", "baa",
// "aac", "aca"}
// So "a" is coming max 2 times in substring

import java.util.*;

public class maxFavouriteSongs {
    public static int findMaxFreq(String s, int k){
        int n = s.length();
        if(k<=0 || k>n) return 0;

        int curr = 0;
        int j = 0;
        for(j=0; j< n; ++j){
            if(s.charAt(j) == 'a') ++curr;
        }
        int ans = curr;
      
        int i=0;

        while(j<n){
       
            if(s.charAt(j) == 'a') ++curr;
            if(s.charAt(i) == 'a') --curr;
            ++i;
            ++j;
            ans = Math.max(curr, ans);
        }
        return ans;
    }
}
