# reSA — Wii port research branch

This directory is an isolated bootstrap for a possible native Wii runtime.
It is **not** a GTA San Andreas port and does not load GTA files yet.

## Target
- Original Nintendo Wii / Broadway PowerPC
- libogc + devkitPPC
- Silent startup (no on-screen text)
- USB asset loading, GX renderer, asset parsers, audio and gameplay are future milestones

## Build
From this directory in a devkitPro Wii development environment:

```sh
make
```

The intended output is `boot.dol`.

## Important status
The current source only initializes the Wii video system and polls controllers.
No game engine, GTA data support, or playable content is implemented.
A successful compile has not yet been verified in CI or on Dolphin/hardware.

Build automation is configured on the `reSA` branch; this commit requests a fresh CI build.
