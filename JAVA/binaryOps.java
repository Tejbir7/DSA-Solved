// The Binary number system only uses two digits, 0 and 1 and
// number system can be called binary string. You are required to
// implement the following function:
// int OperationsBinaryString(char* str);
// The function accepts a string str as its argument. The string str
// consists of binary digits eparated with an alphabet as follows:– A denotes AND operation– B denotes OR operation– C denotes XOR Operation
// You are required to calculate the result of the string str, scanning
// the string to right taking one opearation at a time, and return the
// same.
// Note:– Noorder of priorities of operations is required– Length of str is odd– If str is NULL or None (in case of Python), return-
//str: 1C0C1C1A0B1 o/p = 1
import java.util.*;

public class binaryOps {
    public static int findVal(String s){
        if(s== null || s.isEmpty()) return -1;
        int n = s.length();
      

        int prev = Character.getNumericValue(s.charAt(0));

        for(int i=0; i<n; ++i){
            char ch = s.charAt(i);

            if(ch == 'A' || ch == 'B' || ch == 'C'){
                int op2 = Character.getNumericValue(s.charAt(i+1));

                if(ch == 'A'){
                    prev = prev & op2;
                }
                else if(ch == 'B'){
                    prev = prev | op2;
                }else{
                    prev = prev^ op2;
                }
            }
        }
        return prev;
    }
}
