class Solution {
    public:
    int strtoInt(string str){
        int sign = 1;
        int start = 0;

        if(str[0] == '-'){
            sign = -1;
            start = 1;
        }
        int num = 0;
        for(int i = start; i < str.size(); i++){
            num = num * 10 + (str[i] - '0');
        }
        return (sign * num);
    }
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;

        for(int i = 0; i < tokens.size(); i++){
            string str = tokens[i];
            if((str == "+" || str == "-" || str == "*" || str == "/")){
                int b = stk.top(); stk.pop();
                int a = stk.top(); stk.pop();

                if(str == "+")
                    stk.push(a + b);
                else if(str == "-")
                    stk.push(a - b);
                else if(str == "*")
                    stk.push(a * b);
                else stk.push(a / b);

            }
            else{
            // Covert String Number to Interger Number
            int elm = strtoInt(str);
            // cout << elm << endl;
            stk.push(elm);
            }
        }
        return stk.top();
    }
};