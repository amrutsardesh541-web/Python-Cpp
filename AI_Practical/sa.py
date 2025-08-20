import math
import random

def obj_func(x):
    return x**2

def sa():
    # Initialization of solution
    current = random.uniform(-10,10)
    current_energy = obj_func(current)

    best = current
    best_energy = current_energy

    temp = 100
    cooling_rate = 0.003
    iter = 0

    # Generate a solution
    print("OUTPUT\n")
    while temp > 1:
        candidate = current + random.uniform(-1,1)
        candidate_energy = obj_func(candidate)

        # Evaluate solution
        if candidate_energy < current_energy or random.uniform(0,1) < math.exp((current_energy - candidate_energy) / temp):
            current, current_energy = candidate, candidate_energy

        if current_energy < best_energy:
            current, current_energy = best, best_energy

        # Cooling Schedule
        temp *= 1 - cooling_rate
        iter += 1

        # Termination and Output
        print(f"Iteration: {iter + 1}, Current: {current:.4f}, Current_energy: {current_energy:.4f}")

    print(f"\nOptimal_solution: {best:.4f}")
    print(f"\nOptimal_energy: {best_energy:.4f}")


sa()

        