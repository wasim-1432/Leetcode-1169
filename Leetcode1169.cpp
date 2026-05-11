#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<string> invalidTransactions(vector<string>& transactions) {
        vector<tuple<string,int,int,string>> v;
        string name,location;
        int time,amount;
        for(int i=0;i<transactions.size();i++)
        {
            string s1="";
            int k1=0;
            for(int j=0;j<transactions[i].size();j++)
            {
                if(transactions[i][j]!=',')
                {
                    s1+=transactions[i][j];
                }
                else
                {
                    if(k1==0)
                    {
                        name=s1;
                    }
                    else if(k1==1)
                    {
                        time=stoi(s1);
                    }
                    else if(k1==2)
                    {
                        amount=stoi(s1);
                    }
                    else if(k1==3)
                    {
                        location=s1;
                    }
                    s1.clear();
                    k1++;
                }
            }
            location=s1;
            v.push_back({name,time,amount,location});
        }
        vector<string> ans;
        for(int i=0;i<v.size();i++)
        {
            bool invalid=false;
            if(get<2>(v[i])>1000)
            {
                invalid=true;
            }
            else 
            {
                for(int j=0;j<v.size();j++)
                {
                    int diff=abs(get<1>(v[i])-get<1>(v[j]));
                    if(i!=j && get<0>(v[i])==get<0>(v[j]) && diff<=60 && get<3>(v[i])!=get<3>(v[j]))
                    {
                        invalid=true;
                    }
                }
            }
            if(invalid)
            {
                string s2="";
                s2+=get<0>(v[i]);
                s2+=',';
                s2+=to_string(get<1>(v[i]));
                s2+=',';
                s2+=to_string(get<2>(v[i]));
                s2+=',';
                s2+=get<3>(v[i]);
                ans.push_back(s2);
            }
        }
        return ans;
    }
};