
class Solution {
public:
    bool isValid(string s) {

        stack<char> st;

        for (char ch : s) {

            // Opening brackets
            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            }

            // Closing brackets
            else {

                // No opening bracket available
                if (st.empty()) {
                    return false;
                }

                char top = st.top();

                // Check matching pairs
                if ((ch == ')' && top == '(') ||
                    (ch == '}' && top == '{') ||
                    (ch == ']' && top == '[')) {

                    st.pop();

                } else {
                    return false;
                }
            }
        }

        // All brackets must be matched
        return st.empty();
    }
};
