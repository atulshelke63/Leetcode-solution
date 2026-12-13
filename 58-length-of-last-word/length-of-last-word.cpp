class Solution {
public:
    int lengthOfLastWord(string s) {
        stack<char> stack;

        for (int i=0;i<s.length();i++){
            stack.push(s[i]);
        }

        while (!stack.empty() && stack.top()==' '){
            stack.pop();
        }

        int count=0;
        while (stack.size()>0 && stack.top()!=' '){
            stack.pop();
            count+=1;
        }

        return count;
    }
};