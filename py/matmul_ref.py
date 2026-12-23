import numpy as np

A = np.array([[1, 2, 3],
              [4, 5, 6]], dtype=np.float32)      # 2x3
B = np.array([[7,  8],
              [9, 10],
              [11, 12]], dtype=np.float32)       # 3x2

print(A @ B)
