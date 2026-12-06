class Solution {
public:
    int change_to_digit(string s){
        int result=0;
        for (int i=0;i<s.length();i++){
            if (s[i]=='-') continue;
            result=result*10+(s[i]-'0');
        }
        if (s[0]=='-')
            result=-result;
        return result;
    }

    int calPoints(vector<string>& operations) {
       stack <int> record;
       int n =operations.size();
       for (int i=0;i<n;i++){
            if (operations[i]=="C" && !record.empty()){
                record.pop();
                continue;
            }
            else if (operations[i]=="D" && !record.empty()){
                int temp=record.top();
                record.push(temp*2);
                continue;
            }
            else if (operations[i]=="+"){
                int temp1st=record.top();
                record.pop();
                int temp2nd=record.top();
                record.push(temp1st);
                record.push(temp1st+temp2nd);
                continue;
            }
                int a=change_to_digit(operations[i]);
                record.push(a);
       }
       int res=0;
       while(!record.empty()){
            res+=record.top();
            record.pop();
       }
    return res;
    }
};