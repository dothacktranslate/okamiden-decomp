# Okamiden Decompilation

<!-- OKAMIDEN_PROGRESS_BEGIN -->
## Decompilation progress

![Exact functions: 32.96%](https://img.shields.io/badge/Exact%20functions-32.96%25-2878bc) ![Exact bytes: 8.91%](https://img.shields.io/badge/Exact%20bytes-8.91%25-2878bc) ![Fuzzy functions: 71.13%](https://img.shields.io/badge/Fuzzy%20functions-71.13%25-298b57) ![Fuzzy bytes: 56.78%](https://img.shields.io/badge/Fuzzy%20bytes-56.78%25-298b57) ![Build: verified](https://img.shields.io/badge/Build-verified-298b57) ![Version: V52](https://img.shields.io/badge/Version-V52-8655b5)

| Metric | Recovered / total | Progress |
|---|---:|---:|
| Exact functions | 1,069 / 3,243 | 32.96% |
| Exact bytes | 38,474 / 431,680 | 8.91% |
| Fuzzy function matching | — | 71.13% |
| Fuzzy byte matching | — | 56.78% |

Exact matching is verified machine-code recovery. Fuzzy matching is a similarity estimate, not a measure of playable recompilation or proven behavioral equivalence.

### Project milestones

| Milestone | Status |
|---|---|
| 500 exact functions | ✅ Achieved |
| 50% fuzzy byte matching | ✅ Achieved |
| 1,000 exact functions | ✅ Achieved |
| 30% exact function matching | ✅ Achieved |
| 70% fuzzy function matching | ✅ Achieved |
| 71% fuzzy function matching | ✅ Achieved |
| 8% exact byte matching | ✅ Achieved |
| 9% exact byte matching | Approaching |
| 56% fuzzy byte matching | ✅ Achieved |
| 57% fuzzy byte matching | Approaching |
| One-third exact function matching | Approaching |
| 1,100 exact functions | Approaching |
| 75% fuzzy function matching | Upcoming |
| 60% fuzzy byte matching | Upcoming |
| 50% exact function matching | Upcoming |
| 100% exact byte matching | Upcoming |
| Native recompilation | Long-term goal |

*Last validated: 2026-12-11 — V52.*

<!-- OKAMIDEN_PROGRESS_END -->


Work-in-progress matching decompilation of Okamiden for the Nintendo DS.

The goal is to reconstruct the game's program code in source form while
producing machine code that matches the original game.

## Status

Early project bootstrap.

## Requirements

A legally obtained copy of Okamiden is required. No ROM, extracted game
assets, proprietary SDK files, or proprietary compiler binaries are included
in this repository.

## Tooling

- ds-decomp / dsd
- objdiff
- Metrowerks CodeWarrior ARM toolchain, version to be determined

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
