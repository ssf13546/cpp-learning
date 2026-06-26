/*迪杰斯特拉算法
题目描述
一个有向图中有n个顶点和m条单向路径 ， 请使用Dijkstra算法，
求出某一个顶点到其他顶点的最短路径。

Input Format
第一行两个正整数n和m，分别代表点的数量和路径的数量。   1<n<20, 0<=m<50
之后m行每行有三个整数i,j,k分别表示路径的起点、终点序号和路径长度。
顶点编号从1开始，0<i,j<=n，0<k<100
源点编号p ,0<p<=n

Output Format
Ⅰ.Dijkstra计算过程;
Ⅱ.输出给定点v到其他各点的路径，以及最短距离。
注意输出格式。橘色点代表空格。CRLF代表换行。
按照Dijkstra算法获取最短路径顺序进行输出，如果没有路径则输出“No Path to ”【顶点编号，升序排列，中间使用空格隔开】

样例输入输出
样例1
输入:
8 10
1 6 10
1 5 5
6 3 1
6 5 2
3 4 4
4 1 7
4 3 6
5 6 3
5 3 9
5 4 2
1
输出:
No.1 : 1 -> 5 , d = 5
No.2 : 1 -> 5 -> 4 , d = 7
No.3 : 1 -> 5 -> 6 , d = 8
No.4 : 1 -> 5 -> 6 -> 3 , d = 9
No.5 : No Path to 2 7 8
*/


#include<iostream>
#include<vector>
#include<climits>//INT_MAX 定义在 <climits> 中

const int int_max = INT_MAX;

vector<vector<int>>arr;
vector<int>dist;
vector<bool>Final;
vector<int>parent;
vector<int>foundNodes;//存储按迪杰斯特拉顺序找到的节点

//找到未确定最短路径的节点中，距离源点最近的节点
int findmin(vector<int>dist_, vector<bool>Final_, int n_)
{
	int min = int_max;
	int min_index = -1;
	for (int i = 1; i < n_ + 1; i++)
	{
		if (min > dist[i] && !Final_[i])
		{
			min = dist[i];
			min_index = i;
		}
	}
	return min_index;
}

vector<int> changeSide(int p)
{
	vector<int>path;
	path.push_back(p);
	int m = parent[p];
	while (m != -1)
	{
		arr.push_back(m);
		m = parent[m];
	}
	return path;
}


int main()
{
	int n, m;
	cin >> n >> m;

	arr.resize(n + 1, vector<int>(n + 1, int_max));
	dist.resize(n+1, int_max);
	Final.resize(n + 1, false);
	parent.resize(n + 1, -1);

	for (int p = 0; p < m; p++)
	{
		int i, j, k;
		cin >> i >> j >> k;
		if (arr[i][j] > k)
			arr[i][j] = k;
	}

	int start;
	cin >> start;
	dist[start] = 0;

	for (int i = 1, i < n , i++)
	{
		int u = findmin(dist, Final, n);
		if (u == -1)break;// 无更多可达节点，提前退出

		Final[u] = true;
		if (u != start)
			foundNodes.push_back(u);
		

		for (int i = 1; i < n + 1; i++)
		{
			// 条件：v未确定 + u到v可达 + 经过u的路径更短
			if (arr[u][i] + dist[u] < dist[i] && !Final[i]&& arr[u][v] != int_max && dist[u] != int_max)
			{
				dist[i] = arr[u][i] + dist[u];
				parent[i] = u;
			}
		}
	}

	//输出结果
	for (int i = 1; i <= foundNodes.size(); i++)
	{
		cout << "No." << i << " : ";
		vector<int>answer = changeSide(foundNodes[i - 1]);
		for (int i = 0; i < answer.size() - 1; i++)
		{
			cout << answer[i] << " -> ";
		}
		cout << answer[answer.size() - 1] << " , d = " << dist[foundNodes[i - 1]] << endl;
	}

	vector<int>noPathTo;
	for (int i = 1; i <= n; i++)
	{
		if (i != start && dist[i] == int_max)
			noPathTo.push_back(i);
	}
	if (!noPathTo.empty())
	{
		cout << "No." << fingNodes.size() + 1 << " : No Path to";
		for (int i = 0; i < noPathTo.size(); i++)
		{

			cout << " " << noPathTo[i];
		}
		cout << endl;
	}

	return 0;
}
