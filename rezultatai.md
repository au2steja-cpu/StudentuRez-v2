### std::vector, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.087 s | 0.001 s | 0.014 s | 0.008 s | 0.009 s | 0.006 s | 0.125 s |
| 10000 | 1.345 s | 0.008 s | 0.212 s | 0.057 s | 0.070 s | 0.056 s | 1.748 s |
| 100000 | 10.810 s | 0.071 s | 2.866 s | 0.762 s | 0.370 s | 0.402 s | 15.281 s |

### std::list, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.079 s | 0.001 s | 0.001 s | 0.002 s | 0.010 s | 0.005 s | 0.098 s |
| 10000 | 1.267 s | 0.008 s | 0.011 s | 0.021 s | 0.048 s | 0.038 s | 1.394 s |
| 100000 | 9.986 s | 0.083 s | 0.172 s | 0.236 s | 0.370 s | 0.368 s | 11.214 s |

### std::vector, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.086 s | 0.001 s | 0.014 s | 0.004 s | 0.009 s | 0.008 s | 0.122 s |
| 10000 | 1.333 s | 0.008 s | 0.216 s | 0.039 s | 0.048 s | 0.038 s | 1.683 s |
| 100000 | 10.760 s | 0.074 s | 2.976 s | 0.516 s | 0.331 s | 0.348 s | 15.005 s |

### std::list, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.083 s | 0.001 s | 0.001 s | 0.002 s | 0.011 s | 0.006 s | 0.104 s |
| 10000 | 1.287 s | 0.008 s | 0.011 s | 0.019 s | 0.044 s | 0.062 s | 1.431 s |
| 100000 | 10.229 s | 0.093 s | 0.178 s | 0.233 s | 0.372 s | 0.374 s | 11.480 s |

### std::vector, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.083 s | 0.001 s | 0.014 s | 0.002 s | 0.006 s | 0.011 s | 0.117 s |
| 10000 | 1.315 s | 0.008 s | 0.215 s | 0.026 s | 0.037 s | 0.039 s | 1.640 s |
| 100000 | 11.028 s | 0.071 s | 2.987 s | 0.403 s | 0.373 s | 0.378 s | 15.240 s |

### std::list, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.080 s | 0.001 s | 0.001 s | 0.001 s | 0.015 s | 0.016 s | 0.112 s |
| 10000 | 1.275 s | 0.008 s | 0.011 s | 0.007 s | 0.044 s | 0.045 s | 1.391 s |
| 100000 | 10.118 s | 0.084 s | 0.175 s | 0.078 s | 0.335 s | 0.386 s | 11.175 s |

### Palyginimas: vector vs list, 1 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.014 s | 0.001 s | 0.008 s | 0.002 s | 0.125 s | 0.098 s |
| 10000 | 0.212 s | 0.011 s | 0.057 s | 0.021 s | 1.748 s | 1.394 s |
| 100000 | 2.866 s | 0.172 s | 0.762 s | 0.236 s | 15.281 s | 11.214 s |

### Palyginimas: vector vs list, 2 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.014 s | 0.001 s | 0.004 s | 0.002 s | 0.122 s | 0.104 s |
| 10000 | 0.216 s | 0.011 s | 0.039 s | 0.019 s | 1.683 s | 1.431 s |
| 100000 | 2.976 s | 0.178 s | 0.516 s | 0.233 s | 15.005 s | 11.480 s |

### Palyginimas: vector vs list, 3 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.014 s | 0.001 s | 0.002 s | 0.001 s | 0.117 s | 0.112 s |
| 10000 | 0.215 s | 0.011 s | 0.026 s | 0.007 s | 1.640 s | 1.391 s |
| 100000 | 2.987 s | 0.175 s | 0.403 s | 0.078 s | 15.240 s | 11.175 s |

### Strategiju palyginimas: vector (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.008 s | 0.004 s | 0.002 s |
| 10000 | 0.057 s | 0.039 s | 0.026 s |
| 100000 | 0.762 s | 0.516 s | 0.403 s |

### Strategiju palyginimas: list (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.002 s | 0.002 s | 0.001 s |
| 10000 | 0.021 s | 0.019 s | 0.007 s |
| 100000 | 0.236 s | 0.233 s | 0.078 s |

