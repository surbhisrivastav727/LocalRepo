class Solution {
public:
bool fun(vector<int> &max, vector<int> &min)
{
    for(int i=0;i<256;i++)
    {
        if(max[i]<min[i]) {
        return false;
        }
    }
    return true;
}
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<int> max(256,0);
        vector<int> min(256,0);
        int i;
        if(n<m) 
        {
        return "";
    }
        for(i=0;i<m;i++) {
        min[t[i]]++;
        }
        int low=0,high=0;
        int res=INT_MAX;
        int start=-1;
        for(high=0;high<n;high++)
        {
            max[s[high]]++;

            while(fun(max,min)) // jab tk sahi hai
            {
                int len=high-low+1;
                if(res>len)
                {
                    res=len;
                    start=low;
                }
                max[s[low]]--;
                low++;
            }
        }
        if(res==INT_MAX)
        return "";
        return s.substr(start,res);
    }

};