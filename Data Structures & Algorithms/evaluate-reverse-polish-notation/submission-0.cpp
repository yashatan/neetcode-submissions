class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> charStack;
        for (int i = 0; i < tokens.size(); i++) {
            string curChar = tokens[i];
            if (curChar == "+") {
                int a = charStack.top();
                charStack.pop();
                int b = charStack.top();
                charStack.pop();
                charStack.push(a + b);
            } else if (curChar == "-") {
                int a = charStack.top();
                charStack.pop();
                int b = charStack.top();
                charStack.pop();
                charStack.push(b - a);
            } else if (curChar == "*") {
                int a = charStack.top();
                charStack.pop();
                int b = charStack.top();
                charStack.pop();
                charStack.push(a * b);
            } else if (curChar == "/") {
                int a = charStack.top();
                charStack.pop();
                int b = charStack.top();
                charStack.pop();
                charStack.push(b /a);
            } else {
                charStack.push(stoi(curChar));
            }
        }
        return charStack.top();
    }
};
