# Okamiden Decompilation

Last validated: 2026-12-19 — DS3.

<!-- DS-STUDIO -->
### Source quality · DS3

We use [DS Decomp Studio](https://github.com/liolu/ds-decomp-studio) to review the C source for completed ARM9 main functions. The checker reads the completed entries in `delinks.txt`. The project build verifies machine-code matching separately.

| Studio check | DS2.1 | DS3 |
|---|---:|---:|
| C functions passing the blocking rules | 857 | 887 |
| C functions pending review | 244 | 214 |
| Code bytes in passing functions | 30,648 | 32,384 |

DS3 consolidates global declarations and resolves conflicting type definitions. The 1,101 C functions still have placeholder names to review. The 20 assembly entries are outside this C assessment. These changes preserve the existing exact and fuzzy progress figures.
<!-- /DS-STUDIO -->

<!-- OKAMIDEN_PROGRESS_BEGIN -->
## Decompilation progress

![Exact functions: 34.57%](https://img.shields.io/badge/Exact%20functions-34.57%25-2878bc) ![Exact bytes: 9.56%](https://img.shields.io/badge/Exact%20bytes-9.56%25-2878bc) ![Fuzzy functions: 71.73%](https://img.shields.io/badge/Fuzzy%20functions-71.73%25-298b57) ![Fuzzy bytes: 57.18%](https://img.shields.io/badge/Fuzzy%20bytes-57.18%25-298b57) ![Build: verified](https://img.shields.io/badge/Build-verified-298b57) ![Version: V107](https://img.shields.io/badge/Version-V107-8655b5)

| Metric | Recovered / total | Progress |
|---|---:|---:|
| Exact functions | 1,121 / 3,243 | 34.57% |
| Exact bytes | 41,260 / 431,680 | 9.56% |
| Fuzzy function matching | — | 71.73% |
| Fuzzy byte matching | — | 57.18% |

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

*Last validated: 2026-12-18 — V107.*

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
