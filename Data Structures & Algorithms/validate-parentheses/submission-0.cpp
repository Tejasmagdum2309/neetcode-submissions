class Solution {
public:
    bool isOpen(char c){
        if(c == '(' || c == '{' || c == '[') return 1;
        return 0;
    }

    char isEql(char c){
       if(c == '(') return ')';
       else if(c == '[') return ']';
       return '}';
    }

    bool isValid(string s) {
        stack<char> st;
        
        for(auto c : s){
            if(isOpen(c)){
                st.push(c);
            }else{
                if(st.empty()) return 0;
                char top = st.top();
                if(isEql(top) == c) {st.pop();}
                else {
                    return 0;
                }
            }
        }
       
       return st.empty() ? 1 : 0;
    }
};
