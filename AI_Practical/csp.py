def generate_matrix(n):
    matrix = [[0]*n for _ in range(n)]

    for i in range(n):
        for j in range(n):
            matrix[i][j] = (i+j) % n+1

    return matrix

def print_mat(matrix):
    for i in range(len(matrix)):
        for j in range(len(matrix)):
            print(matrix[i][j], end=" ")

        print("\n")

dim = int(input("Enter number of dimensions: "))

matrix = generate_matrix(dim)

print_mat(matrix)
        