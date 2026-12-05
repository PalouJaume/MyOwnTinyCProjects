# My Own Tiny C Projects

[![CI](https://github.com/PalouJaume/MyOwnTinyCProjects/actions/workflows/ci.yml/badge.svg)](https://github.com/PalouJaume/MyOwnTinyCProjects/actions/workflows/ci.yml)

My own implementations of the exercises from the book
[*Tiny C Projects*](https://github.com/dangookin/Tiny_C_Projects) by Dan Gookin,
with unit tests ([Unity](https://github.com/ThrowTheSwitch/Unity)) and memory checks (Valgrind).

## Projects

| Project | Description |
|---|---|
| [NATO](workSpace/NATO) | Translates text to the NATO phonetic alphabet and back. |
| [Daily_greetings](workSpace/Daily_greetings) | Greeting shown at login, including the current moon phase. |
| [PithySaying](workSpace/PithySaying) | Prints a random saying from `pithy.txt`. |
| [template](workSpace/template) | Base skeleton (Makefile, Unity, folders) for new projects. |

## Repository layout

```
.
├── Tiny_C_Projects/   # Submodule: the book's original code (reference only)
├── Unity/             # Submodule: unit test framework
└── workSpace/
    ├── template/      # Copy this folder to start a new project
    └── <Project>/
        ├── inc/       # Headers
        ├── src/       # Sources
        ├── tests/     # Unity tests
        └── Makefile
```

## Getting started

Requirements: `clang` (or `gcc`), `make` and, optionally, `valgrind`, `gdb` and `bear`.

```bash
git clone --recurse-submodules https://github.com/PalouJaume/MyOwnTinyCProjects.git
cd MyOwnTinyCProjects/workSpace/NATO
make test
```

If you already cloned without submodules:

```bash
git submodule update --init
```

## Makefile targets

Each project shares the same Makefile structure:

| Target | Action |
|---|---|
| `make test` | Build and run the unit tests |
| `make rel` | Build the release executable (`build/release/`) |
| `make dev` | Build the debug executable (`build/develop/`) |
| `make run ARGS="..."` | Run the debug executable |
| `make debug` | Open the debug executable in `gdb` |
| `make valgrind` | Check for memory leaks |
| `make install` | Copy the executable to `~/bin` |
| `make clean` | Remove the `build/` folder |

Not every project has every target yet; run `make help` to see the available ones.

To generate `compile_commands.json` for clangd:

```bash
make clean; bear -- make
```

## Example: NATO

```bash
$ echo "Hola" | ./build/release/nato
Hotel Oscar Lima Alfa

$ ./build/release/nato -n -p tests/data/data2.txt   # NATO -> text
```

## Adding a new project

1. Copy `workSpace/template` to `workSpace/<NewProject>` and set `TARGET` in its Makefile.
2. Write the code in `src/`/`inc/` and the tests in `tests/`.
3. Add the project name to the matrix in [`.github/workflows/ci.yml`](.github/workflows/ci.yml):
   ```yaml
   project: [ NATO, NewProject ]
   ```

## Continuous integration

On every push or pull request to `main`, GitHub Actions runs `make test` and
`make valgrind` for each project listed in the workflow matrix.