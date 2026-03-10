#include <bits/stdc++.h>

using namespace std;

bool rotate(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
bool upwards(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
bool left(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
bool downwards(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
bool right(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)


bool rotate(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
{
  if (orientation == '^')
  {
    orientation = '>';
    total_rotations++;
    return right(maze, c_xpos, c_ypos, orientation, total_rotations);
  }
  else if (orientation == '>')
  {
    orientation = 'v';
    total_rotations++;
    return downwards(maze, c_xpos, c_ypos, orientation, total_rotations);
  }
  else if (orientation == 'v')
  {
    orientation = '<';
    total_rotations++;
    return left(maze, c_xpos, c_ypos, orientation, total_rotations);
  }
  else if (orientation == '<')
  {
    orientation = '^';
    total_rotations++;
    return upwards(maze, c_xpos, c_ypos, orientation, total_rotations);
  }
  else
  {
    cout << "Unhandled orientation" << endl;
    return true;
  }
}

bool upwards(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
{
  
  while (maze[c_ypos-1][c_xpos] != "#")
  {
    c_ypos--;
    if (c_ypos < 0)
    {
      return true;
    }
  }

  return rotate(maze, c_xpos, c_ypos, orientation, total_rotations);
}

bool left(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
{
  
  while (maze[c_ypos][c_xpos-1] != "#")
  {
    c_xpos--;
    if (c_xpos < 0)
    {
      return true;
    }
  }

  return rotate(maze, c_xpos, c_ypos, orientation, total_rotations);
}

bool downwards(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
{
  
  while (maze[c_ypos+1][c_xpos] != "#")
  {
    c_ypos++;
    int maze_size = maze.size();
    if (c_ypos > 0 && c_ypos >= maze_size)
    {
      return true;
    }
  }

  return rotate(maze, c_xpos, c_ypos, orientation, total_rotations);
}

bool right(vector<string>& maze, int& c_xpos, int& c_ypos, char& orientation, int& total_rotations)
{
  
  while (maze[c_ypos][c_xpos+1] != "#")
  {
    c_xpos++;
    int row_size = maze[c_ypos].size();
    if (c_xpos > 0 && c_xpos >= row_size)
    {
      return true;
    }
  }

  return rotate(maze, c_xpos, c_ypos, orientation, total_rotations);
}

int main()
{
  vector<string> maze = {};
  int c_xpos = 0;
  int c_ypos = 0;
  int total_rotations = 0;
  char orientation = '^';

  freopen("input.txt", "r", stdin);
  string x;
  int i = 0;
  while (cin >> x)
  {
    maze.push_back(x);
    i++;
    size_t xpos = x.find(orientation);
    if (xpos != string::npos)
    {
      c_xpos = xpos;
      c_ypos = i;
    }
  }

  bool has_met_end = upwards(maze, c_xpos, c_ypos, orientation, total_rotations);
  if (has_met_end)
  {
    cout << total_rotations << endl;
    return 0;
  }
  return 1;
}
