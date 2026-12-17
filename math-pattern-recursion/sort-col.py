mat = [
    [1, 6, 10],
    [8, 5, 9],
    [9, 4, 15],
    [7, 3, 60]
]

print(mat)
m, n = len(mat), len(mat[0])
transpose = [[0] * m for _ in range(n)]
for i in range(m):
    for j in range(n):
        transpose[j][i] = mat[i][j]

print(transpose)
for i in range(n):
    transpose[i].sort()

for i in range(n):
    for j in range(m):
        mat[j][i] = transpose[i][j]

print(mat)