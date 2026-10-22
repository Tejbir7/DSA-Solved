// GIven an array, find the number of occurences of each
// element in the array.
// Sample Test Case 2:
// Input:
// arr[] = {10,5,10,15,10,5

import java.util.*;

public class Val {
    public static ArrayList<ArrayList<Integer>> findFreq(ArrayList<Integer> nums){
        HashMap<Integer,Integer> mpp = new HashMap<>();

        int n = nums.size();

        for(int i=0; i<n; ++i){
            mpp.put(nums.get(i), mpp.getOrDefault(nums.get(i), 0)+1);
        }
        ArrayList<ArrayList<Integer>> ans = new ArrayList<>();

        for( var entry: mpp.entrySet()){
            var temp = new ArrayList<Integer>();

            temp.add(entry.getKey());
            temp.add(entry.getValue());

            ans.add(temp);
        }

        return ans;
    }
}
