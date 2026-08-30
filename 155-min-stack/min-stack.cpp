class MinStack {

private:
    vector<int> data;
    vector<int> mins; // trick: keep a second, parallel stack that, at every moment, has the current minimum sitting on its top -> IMP: ALWAYS KEEP THE #OF ELEMENTS IN MINS = #OF ELEMENTS IN DATA (duplicate the mins)

public:
    MinStack() {
        
    }
    
    void push(int value) {
        data.push_back(value);
        if (mins.empty() || value <= mins.back()){
            mins.push_back(value);
        } else{
            mins.push_back(mins.back()); // I still need mins to have exactly as many elements as data (so they always stay in sync, one entry per push) -> so i push a duplicate of the current minimum back onto mins
        }
        
    }
    
    void pop() {
        data.pop_back();
        mins.pop_back();
        
    }
    
    int top() {
        return data.back();
        
    }
    
    int getMin() {
        return mins.back();
        
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */