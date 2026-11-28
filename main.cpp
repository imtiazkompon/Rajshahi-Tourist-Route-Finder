#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Shafiul Islam Shamim
    int n = 14;
    vector<string> names(n);
    names[0] = "Varendra University";
    names[1] = "T-Badh";
    names[2] = "Padma Garden";
    names[3] = "Varendra Research Museum";
    names[4] = "Central Shaheed Minar";
    names[5] = "Shahid Zia Shishu Park";
    names[6] = "Shah Makhdum Airport";
    names[7] = "Kazla";
    names[8] = "Talaimari";
    names[9] = "Vodra Mor";
    names[10] = "Railgate";
    names[11] = "Shaheb Bazar Zero Point";
    names[12] = "Lakshmipur Mor";
    names[13] = "Amchattar";

    vector<vector<pair<int, int>>> adj(n);

    adj[0].push_back({7, 5});
    adj[7].push_back({0, 5});

    adj[0].push_back({9, 5});
    adj[9].push_back({0, 5});

    adj[0].push_back({13, 6});
    adj[13].push_back({0, 6});

    adj[7].push_back({8, 1});
    adj[8].push_back({7, 1});

    adj[8].push_back({9, 2});
    adj[9].push_back({8, 2});

    adj[8].push_back({11, 3});
    adj[11].push_back({8, 3});

    adj[9].push_back({10, 2});
    adj[10].push_back({9, 2});

    adj[9].push_back({11, 3});
    adj[11].push_back({9, 3});

    adj[9].push_back({5, 4});
    adj[5].push_back({9, 4});

    adj[10].push_back({5, 3});
    adj[5].push_back({10, 3});

    adj[10].push_back({11, 2});
    adj[11].push_back({10, 2});

    adj[10].push_back({4, 2});
    adj[4].push_back({10, 2});

    adj[10].push_back({12, 3});
    adj[12].push_back({10, 3});

    adj[11].push_back({4, 1});
    adj[4].push_back({11, 1});

    adj[11].push_back({2, 1});
    adj[2].push_back({11, 1});

    adj[4].push_back({3, 1});
    adj[3].push_back({4, 1});

    adj[4].push_back({2, 1});
    adj[2].push_back({4, 1});

    adj[3].push_back({2, 2});
    adj[2].push_back({3, 2});

    adj[3].push_back({12, 2});
    adj[12].push_back({3, 2});

    adj[2].push_back({1, 3});
    adj[1].push_back({2, 3});

    adj[12].push_back({1, 2});
    adj[1].push_back({12, 2});

    adj[13].push_back({5, 2});
    adj[5].push_back({13, 2});

    adj[13].push_back({6, 5});
    adj[6].push_back({13, 5});

    //Imtiaz Ahmed (Dijkstra)

    vector<int> dist(n, INT_MAX);
    vector<int> parent(n, -1);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    int source = 0;

    dist[source] = 0;

    pq.push({0, source});

    while (!pq.empty())
    {
        int d = pq.top().first;
        int u = pq.top().second;

        pq.pop();

        if (d != dist[u])
            continue;

        for (auto x : adj[u])
        {
            int v = x.first;
            int w = x.second;

            if (d + w < dist[v])
            {
                dist[v] = d + w;
                parent[v] = u;

                pq.push({dist[v], v});
            }
        }
    }

}
