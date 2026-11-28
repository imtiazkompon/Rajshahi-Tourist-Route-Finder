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

    //Saleh Rahman Ratul
    while (true)
    {
        cout << "\n====================================\n";
        cout << "   RAJSHAHI TOURIST ROUTE FINDER\n";
        cout << "====================================\n";

        cout << "Starting Location: " << names[0] << "\n\n";

        cout << "Select your destination:\n";

        for (int i = 1; i <= 6; i++)
        {
            cout << i << ". " << names[i] << endl;
        }

        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";

        int destination;
        cin >> destination;

        if (destination == 0)
        {
            cout << "Thank you!\n";
            break;
        }

        if (destination < 1 || destination > 6)
        {
            cout << "Invalid choice!\n";
            continue;
        }

        cout << "\nDestination: " << names[destination] << endl;

        cout << "Total Distance: "
             << dist[destination] << " km\n";

        vector<int> reversePath;

        int current = destination;

        while (current != -1)
        {
            reversePath.push_back(current);

            if (current == source)
                break;

            current = parent[current];
        }

        vector<int> path;

        for (int i = (int)reversePath.size() - 1; i >= 0; i--)
        {
            path.push_back(reversePath[i]);
        }


        cout << "\nShortest Route:\n";

        for (int i = 0; i < (int)path.size(); i++)
        {
            cout << names[path[i]];

            if (i != (int)path.size() - 1)
                cout << " -> ";
        }

        cout << "\n\n";


        // Display individual road distances
        cout << "Route Details:\n";

        for (int i = 0; i < (int)path.size(); i++)
        {
            int node = path[i];

            cout << i + 1 << ". " << names[node];

            if (i == 0)
            {
                cout << " (Start, 0 km)";
            }
            else
            {
                int previous = path[i - 1];

                int roadDistance = dist[node] - dist[previous];

                cout << " (+" << roadDistance
                     << " km, Total: " << dist[node] << " km)";
            }

            cout << endl;
        }
    }

    return 0;
}
