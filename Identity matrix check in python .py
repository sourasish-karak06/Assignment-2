n = int(input("Enter matrix size: "))
matrix = []
for _ in range(n):
    matrix.append(list(map(int, input().split())))

is_identity = True
for i in range(n):
    for j in range(n):
        if (i == j and matrix[i][j] != 1) or (i != j and matrix[i][j] != 0):
            is_identity = False
            break

print("Identity Matrix" if is_identity else "Not an Identity Matrix")
