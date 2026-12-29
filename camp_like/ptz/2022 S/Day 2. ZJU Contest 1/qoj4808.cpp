#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e6+10;
int n,m;
int B;
struct node
{
  int l,r,id;
  bool operator <(const node &A)const{
    if(l/B!=A.l/B){
      return l/B<A.l/B;
    }else
    {
      if((l/B)&1)
      {
        return r<A.r;
      }else return r>A.r;
    }
  }
}q[N];
int sum[N];
ll ret[N];
int a[N];
ll cnt[N][2];
ll ans=0;
void add(int x)
{
  int op=(x&1);
  ans-=cnt[sum[x]][op]*(cnt[sum[x]][op]-1)/2;
  cnt[sum[x]][op]++;
  ans+=cnt[sum[x]][op]*(cnt[sum[x]][op]-1)/2;
}
void del(int x)
{
  int op=(x&1);
  ans-=cnt[sum[x]][op]*(cnt[sum[x]][op]-1)/2;
  cnt[sum[x]][op]--;
  ans+=cnt[sum[x]][op]*(cnt[sum[x]][op]-1)/2;
}
int main()
{
  cin>>n>>m;
  for(int i=1;i<=n;i++)cin>>a[i];
  B=max((int)(sqrt(3)*n/sqrt(2*m)),1);
  for(int i=1;i<=m;i++)
  {
    cin>>q[i].l>>q[i].r;
    q[i].l--;
    q[i].id=i;
  }
  for(int i=1;i<=n;i++)
  {
    sum[i]=sum[i-1]^(a[i]-1);
  }
  sort(q+1,q+m+1);
  int l=0,r=-1;

  for(int i=1;i<=m;i++)
  {
    while(l>q[i].l)add(--l);
    while(r<q[i].r)add(++r);
    while(l<q[i].l)del(l++);
    while(r>q[i].r)del(r--);
    ret[q[i].id]=(ll)(r-l)*(r-l-1)/2+(r-l)-ans;
  }
  for(int i=1;i<=m;i++)
  {
    cout<<ret[i]<<'\n';
  }
  return 0;
}