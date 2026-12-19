class Solution
{
public:
    int evalRPN(vector<string> &tokens)
    {
        stack<int> s;
        int v1 = 0;
        int v2 = 0;

        for (int i = 0; i < tokens.size(); i++)
        {
            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "/" || tokens[i] == "*")
            {
                v1 = s.top();
                s.pop();
                v2 = s.top();
                s.pop();

                if (tokens[i] == "+")
                    s.push(v2 + v1);
                else if (tokens[i] == "-")
                    s.push(v2 - v1);
                else if (tokens[i] == "*")
                    s.push(v2 * v1);
                else
                    s.push(v2 / v1);
            }
            else
            {
                int val = stoi(tokens[i]);
                s.push(val);
            }
        }
        return s.top();
    }
};