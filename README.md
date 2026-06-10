# BioGrid

BioGrid is a normal grid maded by ones and zeros totally made in C++, each 1 represent a Independent Cell which moves
reproduces and dies with a slight chance of mutation (basically it turns from 1 -> 2 -> 3 to 9...)

> Note: `changelog.d` is using Semantinc Versioning

## Structure
```
.
├── README.md
├── changelog.md
└── src
    ├── celulas.cpp
    └── include
        └── color
            ├── README.md
            └── colors.h
```

## Compile
```
mkdir build && g++ src/celulas.cpp -o build/celulas # Here we compile the code
./build/celulas # And here we run the code
```