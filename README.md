# 🚧⚠️ This project is currently in progress ⚠️🚧

# 2D-Black-Hole-Simulator
<img src="media/temporary.png" width="400"/>

Essential Question: *What path does a light ray take as it approaches different non-spinning black holes?*

## Quick Links
* [Installation & Setup](#setup-instead-of-downloading-release)
* [Usage Guide](#usage)
* [Image Gallery](#gallery)

## Black Holes included in project:
- Sagittarius A
- Meisser 87
- Phoenix A
- TON 618
- Holmberg 15A
- Cygnus x-1
- Gaia BH1
- IC 1101
- NGC 4889
- OJ 287

*You can add more in [blackHoleData.json](config/blackHoleData.json)*

## Einstein's Field Equations & The Schwarzschild Metric

## Geodesics Solver

## Runge-Kutta 4

## Calculating Radii
The escape velocity equation, which tell you how fast you need to go to escape the pull of a black hole is:

$$v_e = \sqrt{\frac{2GM}{r}}$$

Since the speed of light is the fastest thing in the unviverse, we substitute in $c$ for $v_e$ and solving for $r$ we get the Schwarzschild radius which basically tells us the point of no return.

$$r_s = \frac{2GM}{c^2}$$

```cpp
inline long double calculateSchwarzschildRadius(long double mass) {
    long double meters = (2.L * G * mass) / (C * C);
    return meters / 1000.L;
}
```

### Photon Sphere and ISCO via Skakura-Sunyaev Model
The photon sphere is 1.5 times the Schwarzschild radius because the equation is the same except having a coefficient of 3 instead of 2. The same is for the the start of the accretion disk, which has a coefficient of 6. So, we multiply the Schwarzschild radius by 1.5 for the photon sphere, and 3 for the start of the accretion disk.

$$r_s = \frac{3GM}{c^2}$$
$$= 1.5 r_s$$

Using Shakura-Sunyaev Model so Innermost Stable Circular Orbit is equal to Innermost Accretion Disk Ring:
$$r_s = \frac{6GM}{c^2}$$
$$= 3 r_s$$

```cpp
this->photonSphere = schwarzschildRadius * 1.5;
this->accretionDisk = schwarzschildRadius * 3;
```

### A Problem with the Width of the Accretion Disk
Now, the width of the accretion disk is much more circumstancial. It depends on how much gas is being fed in by companion stars. Furthermore, the width of the accretion disk also relies on the momentum of the incoming gas, and the exact position and distance of the gas supply. Therefore, there isn't a single fixed formula for the outer edge. However, I still wanted to implement some sort of equations to keep the idea of having everything be accurate to real astrophysics equations, so I thought of finding a correlation between angular momentum and the size of black holes. I thought, that in general, the bigger a black hole is, the more matter it will pull it from outside. Thus, farther matter will have more time to accelerate and join the accretion disk with more speed, and also angular momentum. It isn't as good as mapping out companion stars nearest to each black hole, but since that would be tedious to add new black holes, this felt like the next best solution.



## Challenges:
### Avoiding a Quasi-Static Simulation

## Hawking Radiation

## Temperature

## Setup (instead of downloading release)
### Prerequisites
- C++17 or newer
- CMake 3.20 or newer
- Git
- Graphics driver supporting OpenGL 3.3 or newer

### Clone
```bash
git clone https://github.com/zbob256/2D-Black-Hole-Simulator.git
cd 2D-Black-Hole-Simulator
```
### Build
```bash
cmake -S . -B build
```

### Compile
```bash
cmake --build build --config Release
```

### Run
Windows (MinGW):
```bash
./build/2D-Black-Hole-Simulator.exe
```

Windows (Visual Studio):
```bash
./build/Release/2D-Black-Hole-Simulator.exe
```

Linux & macOS:
```bash
./build/2D-Black-Hole-Simulator
```

## Usage

(add table here later)
    - controls
    - settings.json
    - black hole json
    - light ray json

## Gallery
<div style="display: flex; flex-wrap: wrap; gap: 10px;">
    <img src="media/temporary.png" width="200"/>
    <img src="media/temporary.png" width="200"/>
    <img src="media/temporary.png" width="200"/>
    <img src="media/temporary.png" width="200"/>
</div>