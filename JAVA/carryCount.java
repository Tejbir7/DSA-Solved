// Problem Statement
// A carry is a digit that is transferred to left if sum of digits exceeds
// 9 while adding two numbers from right-to-left one digit at a time
// You are required to implement the following function.
// Int NumberOfCarries(int num1 , int num2);
// The functions accepts two numbers ‘num1’ and ‘num2’ as its
// arguments. You are required to calculate and return the total
// number of carries generated while adding digits of two numbers
// ‘num1’ and ‘ num2’.
// Assumption: num1, num2>=0
public class carryCount {
    public static Integer NumOfCarries(Integer num1, Integer num2){
        String s = Integer.toString(num1);
        String t = Integer.toString(num2);
        int m = s.length(), n = t.length();
        int sz = Math.min(m,n);
        int ans = 0;
        int prev = 0;

         while(sz-- > 0){
             int l1 = s.charAt(m-1) - '0';
             int l2 = t.charAt(n-1) - '0';

             if(l1 + l2 + prev > 9){
                ++ans;
                prev = 1;
             }else{
                prev = 0;
             }

             --m; --n;
        }
        return ans;
    }
    }

