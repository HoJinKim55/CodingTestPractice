#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weight)
{
    int time = 0;
    int on_bridge_weight = 0;
    vector<int> bridge(bridge_length, 0);
    int idx = 0;

    while(idx < truck_weighs.size() || on_bridge_weight > 0)
    {
        time++;
        on_bridge_weight -= bridge.front();
        bridge.erase(bridge.begin());

        if (idx < truck_weights.size() && on_bridge_weight + truck_weights[idx] <= weight)
         {
            bridge.push_back(truck_weights[idx]);
            on_bridge_weight += truck_weights[idx];
            idx++; // 다음 트럭
         }
         else
         {
            bridge.push_back(0);
         }

    }
    return time;

}


int main()
{
    return 0;

}