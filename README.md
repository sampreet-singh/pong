# Pong in C++

In this project, I have recreated the classic arcade game Pong without the help of a game engine or a dedicated game library, by using raylib in C++ instead.

<p align="center">
    <img src="screenshot.png" width="800"/>
</p>

_No AI was used in the development of this project. I was a complete beginner in C++ when I started and relied solely on the official language and library documentation throughout its development._

Creating a simple 2D game like Pong should be easy for any game developer. But a genuine understanding of how games work under the hood, from game loops to object updates and rendering, is equally valuable and helps build a strong foundation for developing more complex games in the future.

## Player controls

The game supports local multiplayer, allowing two players to play on the same computer using a shared keyboard. Player 1 controls the left paddle using W and S, while Player 2 controls the right paddle using the up and down arrow keys.

<p align="center">
    <img src="keyboard.png" width="800"/>
</p>

## Build instructions

To build the project locally, you will need a C++17 compiler, cmake, and raylib. After installing the required dependencies, generate the build system using cmake and run the following command to build the project:

```bash
cmake --build build
```
