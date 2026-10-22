// You are given two strings, s and t . Your task is to determine if it's
// possible to rearrange the characters of s to form the string t .
// Write a function that returns True it's possible to create t by
// rearranging the characters of s and False otherwise.
// Input
// Two strings, s and t where the length of s and t are between 1
// and
// 1000 characters
import java.util.*;

public class Anagram {
    public static boolean findAnagram(String s, String t){
       
        
        int sz1 = s.length(), sz2 = t.length();

        if(sz1!=sz2) return false;
        
       char[] arr1 = s.toCharArray();
       char[] arr2 = t.toCharArray();

       Arrays.sort(arr1);
       Arrays.sort(arr2);

       return Arrays.equals(arr1, arr2);

    }
}

//strings 0 to 65536