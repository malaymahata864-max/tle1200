#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        string ans="";
        for(char c='a';c<='z';c++){
            if(s.find(c)==string ::npos){
                if(ans.size()==0){
                    ans+=c;
                    break;
                }
            }
        }
        for(char c1='a';c1<='z';c1++){
            for(char c2='a';c2<='z';c2++){
                string temp="";
                temp+=c1;
                temp+=c2;
                if(s.find(temp)==string ::npos){
                    if(ans.size()==0){
                        ans+=temp;
                        break;
                    }
                }
            }
        }
        for(char c1='a';c1<='z';c1++){
            for(char c2='a';c2<='z';c2++){
                for(char c3='a';c3<='z';c3++){
                    string temp="";
                    temp+=c1;
                    temp+=c2;
                    temp+=c3;
                    if(s.find(temp)==string ::npos){
                        if(ans.size()==0){
                            ans+=temp;
                            break;
                        }
                    }
                }
            }
        }
        cout<<ans<<endl;
    
  
}
return 0;
}