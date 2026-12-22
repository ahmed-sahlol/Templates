/// for each index return index of next number greater than me  
vector<int> nxt_greater(vector<int> arr) {
    vector<int> nxt(arr.size(), -1);
    stack<int> st;
    for (int i = 0; i < arr.size(); ++i) {
        while (!st.empty() && arr[st.top()] < arr[i]) {
            nxt[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    return nxt;
}
 
/// for each index return index of previous number greater than me  
vector<int> previous_greater(vector<int> &a) {
    int n = a.size();
    vector<int> result(n, -1), st;
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && a[st.back()] < a[i]) st.pop_back();
        if (!st.empty()) result[i] = st.back();
        st.push_back(i);
    }
    return result;
}
 
/// for each index return index of next number smaller than me  
vector<int> nextSmaller(vector<int> &a) {
    int n = a.size();
    vector<int> result(n, -1), st;
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && a[st.back()] > a[i])
            result[st.back()] =
                    i, st.pop_back();
        st.push_back(i);
    }
    return result;
}
 
/// for each index return index of previous number smaller than me  
vector<int> previousSmaller(vector<int> &a) {
    int n = a.size();
    vector<int> result(n, -1), st;
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && a[st.back()] > a[i]) st.pop_back();
        if (!st.empty()) result[i] = st.back();
        st.push_back(i);
    }
    return result;
}
