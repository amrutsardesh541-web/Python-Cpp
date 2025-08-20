from collections import deque

def goal_state(state, goal):
    return goal in state

def graph(state, cap_a, cap_b):
    a,b = state
    successor = []

    # fill jug a
    successor.append((cap_a,b))
    # fill jug b
    successor.append((a,cap_b))
    # empty jug a
    successor.append((0,b))
    # empty jug b
    successor.append((a,0))
    # fill from a to b
    transfer = min(a,cap_b-b)
    successor.append((a-transfer,b+transfer))
    # fill from b to a
    transfer = min(cap_a-a,b)
    successor.append((a+transfer,b-transfer))

    return successor

def bfs(cap_a,cap_b,goal):
    queue = deque()
    visited = set()
    queue.append((0,0,[]))

    while queue:
        a,b,path = queue.popleft()
        if (a,b) in visited:
            continue
        visited.add((a,b))
        path = path + [(a,b)]

        if goal_state((a,b), goal):
            return path
        
        for state in graph((a,b), cap_a, cap_b):
                queue.append((state[0],state[1],path))
    return None


cap_a = int(input("Enter capacity of A "))
cap_b = int(input("Capacity of B "))
goal = int(input("Enter goal "))

solution = bfs(cap_a,cap_b,goal)

if solution:
        print("\nSteps to reach the goal:")
        for step in solution:
            print(step)
else:
    print("No solution found for the given input.")