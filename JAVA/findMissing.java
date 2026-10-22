// Given an array of integers, write a function that finds the
// missing number.
// # Input: [1,2,4,5,6]
// # Output: 3

import java.util.*;
public class findMissing {
    public static Integer whatsMissing(ArrayList<Integer> nums){
        int n = nums.size();
        int maxi = Integer.MIN_VALUE;
        int actual = 0;

        for(int i=0; i<n; ++i){
            maxi = Math.max(maxi, nums.get(i));
            actual += nums.get(i);
        }
        int expected = maxi*(maxi + 1) / 2;
        return expected- actual;
    }
}
