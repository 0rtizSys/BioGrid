# Changelog

## [1.1.0] - 2026-06-10

### Added ⬆️
- **Level System for Cells:** Integrated a numerical `level` state into the `Cell` struct to replace the old binary `alive` state, enabling evolutionary scaling.
- **Hardware-Seeded Random Engine:** Implemented standard C++ STL random architecture using `std::mt19937` (Mersenne Twister) powered by a hardware-based `std::random_device` with `static` keywords to optimize CPU cycles.
- **Dynamic Floating Distribution:** Switched to `std::uniform_real_distribution<double>` to generate pure random scale factors between `0.0` and `1.0`.
- **Dynamic Coordinate Mapping:** Added `myFunc()` to safely map the random float factor into valid matrix integer indices via implicit truncation, eliminating boundary issues.
- **Core Simulation Loop:** Structured an infinite `while(1)` game loop controlled by `std::this_thread::sleep_for` tracking a 100ms framerate.
- **ANSI Terminal Refresh:** Embedded the `\033[2J\033[H` ANSI escape sequence to handle screen clears and cursor resets directly on the Arch terminal without heavy flickering.

### Changed 🔄
- **Color-Coded Rendering:** Upgraded `renderScreen()` to dynamically read cell levels and print them with distinct ANSI terminal colors (`GREEN`, `BLUE`, `MAGENTA`, `RED`).
- **Mathematical Refactor:** Completely removed the unstable modulo operator (`%`) logic that caused coordinate grouping biases and unwanted zeroes inside the grid.
- **Render Abstraction:** Decoupled the drawing logic out of `main()` by forcing `renderScreen()` to take the cell matrix array as a functional argument.

### Fixed 🐛
- **Grid Out of Bounds:** Patched segmentation faults and memory corruption errors during execution by ensuring proper random scaling relative to map dimensions.

---

## [1.0.0] - 2026-06-10

### Released
- Code uploaded to GitHub 🥳!