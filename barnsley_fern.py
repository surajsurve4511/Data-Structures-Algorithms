import numpy as np
import matplotlib.pyplot as plt
import matplotlib.animation as animation

# Affine transformation functions and their probabilities
def barnsley_fern(n_points=1000000000000000000000000000000000):
    x, y = 0, 0
    points = []

    for _ in range(n_points):
        r = np.random.random()
        if r < 0.01:
            x, y = 0, 0.16 * y
        elif r < 0.86:
            x, y = 0.85 * x + 0.04 * y, -0.04 * x + 0.85 * y + 1.6
        elif r < 0.93:
            x, y = 0.20 * x - 0.26 * y, 0.23 * x + 0.22 * y + 1.6
        else:
            x, y = -0.15 * x + 0.28 * y, 0.26 * x + 0.24 * y + 0.44
        points.append((x, y))

    return np.array(points)

# Parameters
total_points = 5000
fern_points = barnsley_fern(total_points)

# Setup the figure and axis
fig, ax = plt.subplots(figsize=(6, 10))
ax.set_facecolor('black')
ax.set_xlim(-3, 3)
ax.set_ylim(0, 10)
ax.set_title('Growing Barnsley Fern Fractal', color='white')
ax.tick_params(colors='white')

# Empty scatter plot for updating
scat = ax.scatter([], [], s=0.2, c='lime', marker='o')

# Update function for animation
def update(frame):
    scat.set_offsets(fern_points[:frame])
    return scat,

# Create the animation
ani = animation.FuncAnimation(
    fig, update, frames=range(100, total_points, 50), interval=30, blit=True, repeat=False
)

plt.show()
