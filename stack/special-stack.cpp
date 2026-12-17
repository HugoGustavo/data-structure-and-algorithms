#include <iostream>
#include <stack>

using namespace std;

class SpecialStack {
    private:
        stack<int> st;
        int minElem;

    public:
        SpecialStack(){
            minElem = -1;
        }

        void push(int x){
            if( st.empty() ){
                minElem = x;
                st.push(x);
            } else if ( x < minElem ){
                st.push( 2 * x - minElem );
                minElem = x;
            } else {
                st.push(x);
            }
        }

        void pop(){
            if( st.empty() ) return;

            int top = st.top(); st.pop();

            if( top < minElem ) minElem = 2 * minElem - top;
        }

        int peek(){
            if( st.empty() ) return -1;
            int top = st.top();
            return (top < minElem) ? minElem : top;
        }

        int getMin(){
            if( st.empty() ) return -1;
            return minElem;
        }
};

int main() {
    SpecialStack st;
    st.push(2);
    st.push(3);
    cout << st.peek() << " ";
    st.pop();
    cout << st.getMin() << " ";
    st.push(1);
    cout << st.getMin() << " ";
}