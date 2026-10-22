// An Autobiographical Number is a number N such that the first
// digit of N represents the count of how many zeroes are there in
// N, the second digit represents the count of how many ones are
// there in N and so on.
// You are given a function, def FindAutoCount(n):
// The function accepts string “n” which is a number and checks
// whether the number is an autobiographical number or not. If it is,
// an integer is returned, i.e. the count of distinct numbers in ‘n’. If
// not, it returns 0
import java.util.*;

public class autobiographicalNum {
    public static int FindAutoCount(String n){
        HashMap<Character ,Integer> mpp = new HashMap<>();

        int sz = n.length();

        for(int i=0; i<sz; ++i){
            char ch = n.charAt(i);

            mpp.put(ch, mpp.getOrDefault(ch,0) +1);
        }

        int hashSize = mpp.size();

        for(int i=0; i<sz; ++i){
            char ch = (char) (i + '0');
            int freq = n.charAt(i) - '0';
            if(mpp.getOrDefault(ch, 0) != freq) return 0;
        }
         return hashSize;
}
    }
   
