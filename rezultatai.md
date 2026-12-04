### std::vector, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.090 s | 0.001 s | 0.018 s | 0.009 s | 0.006 s | 0.005 s | 0.130 s |
| 10000 | 1.383 s | 0.008 s | 0.224 s | 0.062 s | 0.034 s | 0.034 s | 1.744 s |
| 100000 | 10.851 s | 0.072 s | 2.728 s | 0.765 s | 0.356 s | 0.342 s | 15.115 s |

### std::list, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.081 s | 0.001 s | 0.001 s | 0.002 s | 0.005 s | 0.005 s | 0.095 s |
| 10000 | 1.337 s | 0.009 s | 0.012 s | 0.023 s | 0.041 s | 0.039 s | 1.460 s |
| 100000 | 10.237 s | 0.083 s | 0.166 s | 0.229 s | 0.344 s | 0.342 s | 11.401 s |

### std::vector, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.088 s | 0.001 s | 0.013 s | 0.004 s | 0.008 s | 0.005 s | 0.119 s |
| 10000 | 1.359 s | 0.010 s | 0.203 s | 0.041 s | 0.037 s | 0.035 s | 1.684 s |
| 100000 | 11.101 s | 0.072 s | 2.783 s | 0.511 s | 0.351 s | 0.337 s | 15.156 s |

### std::list, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.084 s | 0.001 s | 0.001 s | 0.002 s | 0.009 s | 0.008 s | 0.105 s |
| 10000 | 1.328 s | 0.009 s | 0.012 s | 0.020 s | 0.038 s | 0.043 s | 1.448 s |
| 100000 | 10.286 s | 0.085 s | 0.172 s | 0.227 s | 0.350 s | 0.359 s | 11.480 s |

### std::vector, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.091 s | 0.001 s | 0.013 s | 0.003 s | 0.005 s | 0.008 s | 0.121 s |
| 10000 | 1.351 s | 0.007 s | 0.205 s | 0.025 s | 0.037 s | 0.039 s | 1.665 s |
| 100000 | 11.800 s | 0.090 s | 3.051 s | 0.480 s | 0.342 s | 0.387 s | 16.149 s |

### std::list, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.084 s | 0.001 s | 0.001 s | 0.001 s | 0.010 s | 0.005 s | 0.101 s |
| 10000 | 1.314 s | 0.009 s | 0.011 s | 0.007 s | 0.042 s | 0.034 s | 1.416 s |
| 100000 | 10.184 s | 0.087 s | 0.170 s | 0.084 s | 0.363 s | 0.364 s | 11.252 s |

### Palyginimas: vector vs list, 1 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.018 s | 0.001 s | 0.009 s | 0.002 s | 0.130 s | 0.095 s |
| 10000 | 0.224 s | 0.012 s | 0.062 s | 0.023 s | 1.744 s | 1.460 s |
| 100000 | 2.728 s | 0.166 s | 0.765 s | 0.229 s | 15.115 s | 11.401 s |

### Palyginimas: vector vs list, 2 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.013 s | 0.001 s | 0.004 s | 0.002 s | 0.119 s | 0.105 s |
| 10000 | 0.203 s | 0.012 s | 0.041 s | 0.020 s | 1.684 s | 1.448 s |
| 100000 | 2.783 s | 0.172 s | 0.511 s | 0.227 s | 15.156 s | 11.480 s |

### Palyginimas: vector vs list, 3 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.013 s | 0.001 s | 0.003 s | 0.001 s | 0.121 s | 0.101 s |
| 10000 | 0.205 s | 0.011 s | 0.025 s | 0.007 s | 1.665 s | 1.416 s |
| 100000 | 3.051 s | 0.170 s | 0.480 s | 0.084 s | 16.149 s | 11.252 s |

### Strategiju palyginimas: vector (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.009 s | 0.004 s | 0.003 s |
| 10000 | 0.062 s | 0.041 s | 0.025 s |
| 100000 | 0.765 s | 0.511 s | 0.480 s |

### Strategiju palyginimas: list (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.002 s | 0.002 s | 0.001 s |
| 10000 | 0.023 s | 0.020 s | 0.007 s |
| 100000 | 0.229 s | 0.227 s | 0.084 s |

