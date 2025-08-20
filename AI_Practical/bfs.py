from collections import deque

def bfs(graph, start, goal):
    queue = deque([start])
    visited = set()
    visited.add(start)


    while queue:
        current_node = queue.popleft()
        print(current_node, end=' ')
        if current_node == goal:
            print("Goal State reached")
        
        for neighbour in graph[current_node]:
            if neighbour not in visited:
                visited.add(neighbour)
                queue.append(neighbour)


graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['D'],
    'D': [],
    'E': ['F'],
    'F': []
}

bfs(graph, 'A', 'D')
        
