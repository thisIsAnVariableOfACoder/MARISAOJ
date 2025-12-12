// 1.Khởi tạo: Một biến num để thành lập số trong xâu Một biến op (toán tử) ban đầu là ‘+’ để xử lý số đầu tiên. Một stack để lưu trữ các giá trị tạm thời.
// 2.Duyệt xâu: Khi gặp một ký tự không phải số (hoặc đã đến cuối xâu), xử lý số và toán tử trước đó: Nếu op là ‘+’, đẩy num vào stack. Nếu op là ‘-‘, đẩy -num vào stack. Nếu op là ‘*’ hoặc ‘/‘, lấy phần tử trên cùng của stack, thực hiện phép nhân hoặc chia với num, rồi đẩy kết quả trở lại vào stack. Cập nhật op thành ký tự hiện tại và đặt lại num về 0.
// 3.Tính kết quả: Sau khi duyệt hết xâu, tổng tất cả các giá trị trong stack sẽ cho ra kết quả cuối cùng của biểu thức. Vì kết quả có thể rất lớn nên cần sử dụng long long
// Sử dụng stack để tận dụng việc ưu tiên toán tử ‘*’,’/‘ là một giải pháp hợp lí trong bài toán này

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;
stack<ll> st;

ll calculate(string s) {
    ll i,num,top,result;
    char c,op;
    num = 0;
    op = '+';
    for (i = 0; i < s.size(); i++)
    {
        c = s[i];
        if (isdigit(c))
        {
            num = num * 10 + (c - '0');
        }
        if ((!isdigit(c) && c != ' ') || i == s.size() - 1)
        {
            if (op == '+') {
                st.push(num);
            }
            else if (op == '-') {
                st.push(-num);
            }
            else if (op == '*') {
                top = st.top();
                st.pop();
                st.push(top * num);
            }
            else if (op == '/') {
                top = st.top();
                st.pop();
                st.push(top / num);
            }
            op = c;
            num = 0;
        }
    }
    result = 0;
    while (!st.empty())
    {
        result += st.top();
        st.pop();
    }
    return result;
}

int main() {
    getline(cin,s);

    cout << calculate(s);
}
