// 35) Most Hyphen
// Implement the following functions.a
// char*MoveHyphen(char str[],int n);
// The function accepts a string “str” of length ‘n’, that contains
// alphabets and hyphens (-). Implement the function to move all
// hyphens(-) in the string to the front of the given string.
// NOTE:- Return null if str is null.
// Example :
// Input:
// str.Move-Hyphens-to-Front
// Output:
// —MoveHyphenstoFront
// Explanation:
// The string “Move-Hyphens-to-front” has 3 hyphens (-), which are
// moved to the front of the string, this output is “— MoveHyphen”
// Sample Input
// Str: String-Compare
// Sample Output--StringCompare

import java.util.*;

public class mostHyphen {
    public static String MoveHyphen(String s){
        if (s == null) return null;

        int n = s.length();
        int cnt = 0;
        for(int i=0; i<n; ++i){
            if(s.charAt(i) == '-') ++cnt;
        }
        StringBuilder ans = new StringBuilder();
        
        for(int i=0; i<cnt; ++i){
            ans.append('-');
        }
        for(int i=0; i<n; ++i){
            if(s.charAt(i) != '-'){
                ans.append(s.charAt(i));
            }
        }
        return ans.toString();
    }
}
