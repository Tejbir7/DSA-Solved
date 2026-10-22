// Given the function accepts an integer arr of size n as its
// argument. The function needs to return the index of equiibrium
// point int ht array, where the sum of elements on the left of the
// index is equal to the sum of elements on the right of the index. If
// no equilibrium point exists, the function should return-1.
// Input arr: {3,4,3,1,6}
// Output: 2

//Lets make it more complex and return list of all eqm points 

import java.util.*;

public class eqmPoints {
    
    public static ArrayList<Integer> findeqmPoints( ArrayList<Integer> nums){
        int n = nums.size();

        ArrayList<Integer> left = new ArrayList<>(Collections.nCopies(n,0));
        ArrayList<Integer> right = new ArrayList<>(Collections.nCopies(n,0));
        ArrayList<Integer> ans = new ArrayList<>();


        left.set(0,0);
        right.set(n-1,0);

        for(int i=1; i<n; ++i){
            int j = n-i-1;

            left.set(i, nums.get(i-1) + left.get(i-1));
            right.set(j, nums.get(j+1) + right.get(j+1));
        }

        for(int i=0; i<n; ++i){
            if(left.get(i) == right.get(i)){
                ans.add(i);
            }
        }
        return ans;
    }


public static void main( String[] args){
  ArrayList<Integer> nums = new ArrayList<> (Arrays.asList(1,2,2,2,3,4,8,9,-1,7));

  System.out.println(eqmPoints.findeqmPoints(nums));
}
}