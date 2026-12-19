class Solution {
public:
    vector<string> addOperators(string num, int target) {
      vector<string>ans;
      string subset = "";
      fn(0,0,0,ans,subset,target,num);
      return ans;  
    }

    void fn(int i,long long eval,long long prev,vector<string>& ans,string subset,long target,string& num){
        if(i == num.size()){
          if(target == eval){
            ans.push_back(subset);
            return;
          }
          return;
        }
        for(int j = i;j<num.size();++j){
            if( j > i && num[i] == '0')break;
            string currstr = num.substr(i,j-i+1);
            long curr = stol(currstr);
            if( i == 0){fn(j+1,curr,curr,ans,currstr,target,num);
            }else{
                fn(j+1,eval + curr,curr,ans,subset + "+" + currstr,target,num);
                fn(j+1,eval - curr,-curr,ans,subset + "-" + currstr,target,num);
                fn(j + 1, curr * prev + eval - prev, curr * prev, ans, subset + "*" + currstr, target, num);        
            }
        }
    }
};
