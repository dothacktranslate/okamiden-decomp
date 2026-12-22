# Okamiden Decompilation

<!-- OKAMIDEN_PROGRESS_BEGIN -->
## Decompilation progress

![Exact functions: 35.44%](https://img.shields.io/badge/Exact%20functions-35.44%25-2878bc) ![Exact bytes: 9.90%](https://img.shields.io/badge/Exact%20bytes-9.90%25-2878bc) ![Fuzzy functions: 72.45%](https://img.shields.io/badge/Fuzzy%20functions-72.45%25-298b57) ![Fuzzy bytes: 57.64%](https://img.shields.io/badge/Fuzzy%20bytes-57.64%25-298b57) ![Build: verified](https://img.shields.io/badge/Build-verified-298b57) ![Version: DS35](https://img.shields.io/badge/Version-DS35-8655b5)

| Metric | Recovered / total | Progress | [DS Decomp Studio](https://github.com/liolu/ds-decomp-studio) |
|---|---:|---:|---:|
| Exact functions | 1,150 / 3,245 | 35.44% | 1,108 / 1,130 (98.05%) |
| Exact bytes | 42,730 / 431,680 | 9.90% | 41,024 / 42,306 (96.97%) |
| Fuzzy function matching | — | 72.45% | — |
| Fuzzy byte matching | — | 57.64% | — |

Studio checks the source of exact ARM9 C functions. Of those, 22 still need review. The 20 assembly entries are excluded.

Exact matching is verified machine-code recovery. Fuzzy matching is a similarity estimate, not a measure of playable recompilation or proven behavioral equivalence.

**Metrowerks ARM compiler (MWCC):** Version 3.0, Build 139.

### Project milestones

| Milestone | Exact functions | Exact bytes | Fuzzy functions | Fuzzy bytes |
|---|:---:|:---:|:---:|:---:|
| 10% | ✅ | — | ✅ | ✅ |
| 20% | ✅ | — | ✅ | ✅ |
| 30% | ✅ | — | ✅ | ✅ |
| 40% | — | — | ✅ | ✅ |
| 50% | — | — | ✅ | ✅ |
| 60% | — | — | ✅ | — |
| 70% | — | — | ✅ | — |
| 80% | — | — | — | — |
| 90% | — | — | — | — |
| 100% | — | — | — | — |

*Last validated: 2026-12-22 — DS35.*

<!-- OKAMIDEN_PROGRESS_END -->


Work-in-progress matching decompilation of Okamiden for the Nintendo DS.

The goal is to reconstruct the game's program code in source form while
producing machine code that matches the original game.

## Status

Active ARM9 matching and source cleanup.

## Requirements

A legally obtained copy of Okamiden is required. No ROM, extracted game
assets, proprietary SDK files, or proprietary compiler binaries are included
in this repository.

## Tooling

- ds-decomp / dsd
- objdiff
- Metrowerks CodeWarrior ARM toolchain, Version 3.0, Build 139

## Reference Version

This project currently targets the USA release of Okamiden:

- Game code: BOOE
- ROM version: 0
- Size: 134,217,728 bytes
- MD5: 27998bc1dbdd4b3d68a16235d8a40320
- SHA-1: 95eea81b1189cea711d4e541eceb9863668404fc
- SHA-256: 282b50c4b7ffe09ab7b8caabe65e2f1d535258d6dda4aab044c0062efcb4a67f

The ARM9 overlay set includes DS Protect v1.27 protected code.
The project currently pins ds-decomp commit
c4080635ac38aaf9608ca23751defa9fa19cf81a.

## Progress

Progress reporting will use objdiff reports compatible with decomp.dev once
the matching build pipeline is operational.
