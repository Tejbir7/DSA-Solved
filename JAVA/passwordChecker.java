//  Password Checker
// You are given a function.
// int CheckPassword(char str[], int n);
// The function accepts string str of size n as an argument.
// Implement the function which returns 1 if given string str is valid
// password else 0.
// str is a valid password if it satisfies the below conditions.– At least 4 characters
// – At least one numeric digit– At Least one Capital Letter– Must not have space or slash (/)– Starting character must not be a number
// Assumption:
// Input string will not be empty
import java.util.*;

public class passwordChecker {
    public static int isValid(String s){
        int n = s.length();
        if(n<4) return 0;
        boolean haveNumeric = false;
        boolean haveCapital = false;


        for(int i=0; i<n; ++i){
            if(s.charAt(i) >='0' && s.charAt(i) <='9'){
                if(i== 0) return 0;
                haveNumeric = true;
            } 
            if(s.charAt(i) >= 'A' || s.charAt(i) <= 'Z') haveCapital = true;
            if(s.charAt(i) == '/' && s.charAt(i) == ' ' ) return 0;
        }
        if(haveNumeric && haveCapital) return 1;
        return 0;
    }
}
