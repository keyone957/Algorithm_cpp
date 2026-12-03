#include <algorithm>
#include <deque>
#include <functional>
#include <iostream>
#include <iterator>
#include <list>
#include <map>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <vector>
#include <unordered_set>
#include<unordered_map>
#include<math.h>
#include<cstring>
using namespace std;

int arr[1000001] = { 0 };
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, k;
    cin >> n >> k;
    int lastPoint=-1;
    while (n--)
    {
        int g, x;
        cin >> g >> x;
        arr[x] = g;
        lastPoint = max(lastPoint, x);
    }
    //cout << lastPoint;
    int answer =0;
    //중신이 k인 첫 구간은 0~ 2k임
    // 2*k(첫구간의 오른쪽 끝)와 lastpoint(마지막 양동이의 좌표)두 값중 
    //더 작은 좌표까지 포함해서 얼음의 양을 더함
    //첫 구간 밖의 얼음은 담을 수 없고 마지막 양동이 뒤에는 더할 얼음이 없음.
    /*첫구간 0~6이고 마지막 양동이 10에 있으면 10번 양동이는 구간 밖
      마지막 양동이가 4에 있으면 5~6은 차피 0이니까 그냥 lastpoint까지만 더하는 것으로 
    */
    for (int i = 0; i <= min(2 * k, lastPoint); i++)
    {
        answer += arr[i];
    }
    int left = 0;
    int right = 2 * k;
    int cur = answer;
    while (right < lastPoint)
    {
        cur -= arr[left];
        left++;
        right++;
        cur += arr[right];
        answer = max(answer, cur);
    }
    cout << answer;
}