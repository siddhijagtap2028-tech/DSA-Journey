
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int R, C;
vector<string> maze;
vector<vector<bool>> visited;

int dr[] = {0, 1, 0, -1};
int dc[] = {1, 0, -1, 0};

bool dfs(int r, int c)
{
    if (r < 0 || r >= R || c < 0 || c >= C)
        return false;

    if (maze[r][c] == '#' || visited[r][c])
        return false;

    visited[r][c] = true;

    if (maze[r][c] == 'E')
        return true;

    for (int d = 0; d < 4; d++)
    {
        if (dfs(r + dr[d], c + dc[d]))
        {
            if (maze[r][c] == '.' || maze[r][c] == 'S')
                maze[r][c] = '*';

            return true;
        }
    }

    return false;
}

int main()
{
    cout << "Enter rows and columns: ";
    cin >> R >> C;

    maze.resize(R);

    cout << "Enter maze rows:\n";
    for (int i = 0; i < R; i++)
        cin >> maze[i];

    visited.assign(R, vector<bool>(C, false));

    int sr = -1, sc = -1;

    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            if (maze[i][j] == 'S')
            {
                sr = i;
                sc = j;
            }

    if (sr == -1)
    {
        cout << "Start position S not found.\n";
        return 0;
    }

    if (dfs(sr, sc))
    {
        cout << "Path found:\n";
        for (int i = 0; i < R; i++)
            cout << maze[i] << '\n';
    }
    else
    {
        cout << "No path exists.\n";
    }

    return 0;
}
