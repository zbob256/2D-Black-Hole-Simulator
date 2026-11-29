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

In the code:
```c++
constexpr long double G = 6.67430e-11;
constexpr long double C = 299792458.L;
constexpr long double SOLAR_MASS = 1.98847e30;

inline long double calculateSchwarzschildRadius(long double mass) {
    long double meters = (2.L * G * mass) / (C * C);
    return meters / 1000.L;
}
```

## Avoiding a Quasi-Static Simulation

## Hawking Radiation

## Temperature from Mass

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