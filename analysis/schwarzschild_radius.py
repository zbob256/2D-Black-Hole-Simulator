import matplotlib.pyplot as plt
import numpy as np
from constants import *

def calculate_r_s(kg):
    return (2 * G * kg) / C**2

def plot_black_hole(black_hole):
    mass = black_hole_masses_kg[black_hole]
    plt.scatter(mass, calculate_r_s(mass), color="red")
    plt.text(mass, calculate_r_s(mass), black_hole)

max_mass = max(black_hole_masses_kg.values())
x = np.linspace(-1 * max_mass * 0.01, max_mass * 1.05, 400)
y = calculate_r_s(x)

plt.plot(x, y)
plt.title("Schwarzschild Radius")
plt.xlabel("Mass (kg)")
plt.ylabel("Schwarzschild Radius (m)")

for bh in black_hole_masses_kg:
    plot_black_hole(bh)

plt.show()