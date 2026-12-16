# Assignment 7 — Beer-Lambert Law Calculator (UV Spectroscopy)

## Problem statement
Read absorbance, molar absorptivity, and path length, then calculate concentration.

## Formula
Beer-Lambert law: `A = εcl`

Rearranging: `c = A / (εl)`

- `A`: absorbance (dimensionless)
- `ε`: molar absorptivity (L mol⁻¹ cm⁻¹)
- `c`: concentration (mol/L)
- `l`: path length (cm)

## Algorithm
1. Read absorbance, molar absorptivity, and path length.
2. Check that absorbance is non-negative and ε and path length are positive.
3. Calculate `c = A/(εl)`.
4. Display concentration in mol/L.

## Flowchart
```mermaid
flowchart TD
 A([Start]) --> B[/Read A, epsilon and path length/]
 B --> C{A >= 0 and epsilon,l > 0?}
 C -- No --> D[Display input error]
 C -- Yes --> E[Calculate c = A/(epsilon*l)]
 E --> F[Display concentration]
 D --> G([End])
 F --> G
```

## Test cases
| Test | A | ε (L mol⁻¹ cm⁻¹) | l (cm) | Expected concentration |
|---|---:|---:|---:|---:|
| 1 | 0.5 | 100 | 1 | 0.005000 mol/L |
| 2 | 1.0 | 200 | 1 | 0.005000 mol/L |
| 3 | 0.4 | 100 | 2 | 0.002000 mol/L |

## Chemistry concept
The Beer-Lambert law states that absorbance is proportional to the concentration of an absorbing species and the optical path length, for suitable conditions and a linear measurement range.

## Conclusion / engineering application
The calculator estimates solution concentration from UV-visible absorbance. This is useful in quantitative chemical analysis, quality control, and concentration monitoring.
