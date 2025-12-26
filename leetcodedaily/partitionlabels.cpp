vector<int> partitionLabels(string s) {
    unordered_map<char,int>mapping;
    for(int i=0;i<s.length();i++)
    {
        mapping[s[i]]=i;
    }
    int size=0;
    int end=0;
    vector<int>ans;
    for(int i=0;i<s.length();i++)
    {
        size++;
        int find=mapping[s[i]];
        if(find>end)
        {
            end=find;
        }
        if(i==end)
        {
            ans.push_back(size);
            size=0;
        }
    }
    return ans;
}