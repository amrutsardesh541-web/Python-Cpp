import random
import math

def distance(a,b):
    return math.hypot(a[0]-b[0],a[1]-b[1])
    
def total_distance(cities, order):
    total = 0
    for i in range(len(order)):
        curr_city_idx = order[i]
        prev_city_idx = order[i-1]
        curr_city = cities[curr_city_idx]
        prev_city = cities[prev_city_idx]
        total += distance(curr_city,prev_city)

    return total

def generate_neighbours(order):
    neighbours = []
    for i in range(len(order)):
        for j in range(i+1,len(order)):
            neighbour = order[:]
            neighbour[i],neighbour[j] = neighbour[j],neighbour[i]
            neighbours.append(neighbour)
    return neighbours

def hill_climbing(cities, max_iterations = 1000):
    num_cities = len(cities)
    curr_order = random.sample(range(num_cities), num_cities)
    curr_distance = total_distance(cities, curr_order)

    for _ in range(max_iterations):
        neighbours = generate_neighbours(curr_order)
        next_order = min(neighbours, key= lambda o: total_distance(cities,o))
        next_distance = total_distance(cities, next_order)

        if next_distance < curr_distance:
            curr_order, curr_distance = next_order, next_distance

    return curr_order,curr_distance

if __name__ == "__main__":
    cities = [(random.randint(0,100), random.randint(0,100)) for _ in range(10)]

    best_order, best_distance = hill_climbing(cities)

    print(best_order)
    print(best_distance) 