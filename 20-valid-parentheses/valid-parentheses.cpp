class Solution {
public:
    bool isValid(string s) {
        stack<int> d;
        for (char s1: s){
             int a;
            if(s1=='{' || s1=='[' || s1=='('){
                d.push(s1);
                }
            else if(s1=='}' ||s1==']' ||s1==')'){
                
                if (d.empty()){
                    return 0;
                }
            
           a = d.top();
            if((a=='{' && s1!='}') || (a=='[' && s1!=']') || (a=='(' && s1!=')' )){
                return 0;
            }
             d.pop();
            
            }
        }
        if(!d.empty()) return 0;
          return 1;
        }
};