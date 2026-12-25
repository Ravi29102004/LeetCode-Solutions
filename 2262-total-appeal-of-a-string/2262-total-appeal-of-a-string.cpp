class Solution {
public:
typedef long long LL;
    long long appealSum(string s) {
       
        int n=s.length();
        long long count=0;
        unordered_map<char, int> indexOfLast;
        for(int i=0;i<n;i++)
        {
            int pre=-1;

            char ch=s[i];
            if(indexOfLast.find(ch)!=indexOfLast.end())
            {
                pre=indexOfLast[ch];  //updating
            }

            int left=i-pre;
            int right=n-i;

            count +=1LL*left*right;

            indexOfLast[ch]=i;


        }
        return count;
    }
};