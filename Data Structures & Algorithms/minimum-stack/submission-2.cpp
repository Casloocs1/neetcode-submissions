class MinStack {
public:
    int min;
    vector <pair<int, int>> minstack;
    MinStack() {
        
    }
    
    void push(int val) {
        if (minstack.empty()){
            min=val;
            minstack.push_back({val,min});
        }
        else {
            if(val<min) min=val;
            minstack.push_back({val,min});
        }
    }
    
    void pop() {
        if (minstack.empty()) return;
        minstack.erase(minstack.end()-1);
        if (!minstack.empty()) min=(minstack.back().second);
    }
    
    int top() {
        return (minstack.back().first);
    }
    
    int getMin() {
        return (minstack.back().second);
    }
};
