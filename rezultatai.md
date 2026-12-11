### std::vector, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.098 s | 0.001 s | 0.017 s | 0.009 s | 0.010 s | 0.008 s | 0.142 s |
| 10000 | 1.391 s | 0.008 s | 0.216 s | 0.062 s | 0.038 s | 0.041 s | 1.758 s |
| 100000 | 11.684 s | 0.094 s | 3.194 s | 0.914 s | 0.388 s | 0.376 s | 16.651 s |

### std::list, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.092 s | 0.001 s | 0.001 s | 0.002 s | 0.006 s | 0.005 s | 0.107 s |
| 10000 | 1.434 s | 0.010 s | 0.013 s | 0.026 s | 0.039 s | 0.039 s | 1.562 s |
| 100000 | 10.851 s | 0.115 s | 0.215 s | 0.282 s | 0.370 s | 0.434 s | 12.268 s |

### std::vector, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.090 s | 0.001 s | 0.014 s | 0.005 s | 0.005 s | 0.005 s | 0.120 s |
| 10000 | 1.422 s | 0.009 s | 0.218 s | 0.048 s | 0.038 s | 0.041 s | 1.776 s |
| 100000 | 11.701 s | 0.128 s | 3.227 s | 0.615 s | 0.380 s | 0.381 s | 16.432 s |

### std::list, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.085 s | 0.001 s | 0.001 s | 0.002 s | 0.005 s | 0.006 s | 0.099 s |
| 10000 | 1.354 s | 0.012 s | 0.014 s | 0.024 s | 0.040 s | 0.053 s | 1.497 s |
| 100000 | 10.738 s | 0.129 s | 0.236 s | 0.274 s | 0.401 s | 0.383 s | 12.163 s |

### std::vector, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.084 s | 0.001 s | 0.014 s | 0.002 s | 0.005 s | 0.005 s | 0.112 s |
| 10000 | 1.433 s | 0.011 s | 0.232 s | 0.043 s | 0.040 s | 0.043 s | 1.802 s |
| 100000 | 11.648 s | 0.092 s | 3.220 s | 0.434 s | 0.375 s | 0.268 s | 16.037 s |

### std::list, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.096 s | 0.001 s | 0.001 s | 0.001 s | 0.007 s | 0.006 s | 0.112 s |
| 10000 | 1.377 s | 0.010 s | 0.012 s | 0.008 s | 0.039 s | 0.040 s | 1.487 s |
| 100000 | 10.659 s | 0.125 s | 0.224 s | 0.097 s | 0.387 s | 0.379 s | 11.870 s |

### Palyginimas: vector vs list, 1 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.017 s | 0.001 s | 0.009 s | 0.002 s | 0.142 s | 0.107 s |
| 10000 | 0.216 s | 0.013 s | 0.062 s | 0.026 s | 1.758 s | 1.562 s |
| 100000 | 3.194 s | 0.215 s | 0.914 s | 0.282 s | 16.651 s | 12.268 s |

### Palyginimas: vector vs list, 2 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.014 s | 0.001 s | 0.005 s | 0.002 s | 0.120 s | 0.099 s |
| 10000 | 0.218 s | 0.014 s | 0.048 s | 0.024 s | 1.776 s | 1.497 s |
| 100000 | 3.227 s | 0.236 s | 0.615 s | 0.274 s | 16.432 s | 12.163 s |

### Palyginimas: vector vs list, 3 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.014 s | 0.001 s | 0.002 s | 0.001 s | 0.112 s | 0.112 s |
| 10000 | 0.232 s | 0.012 s | 0.043 s | 0.008 s | 1.802 s | 1.487 s |
| 100000 | 3.220 s | 0.224 s | 0.434 s | 0.097 s | 16.037 s | 11.870 s |

### Strategiju palyginimas: vector (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.009 s | 0.005 s | 0.002 s |
| 10000 | 0.062 s | 0.048 s | 0.043 s |
| 100000 | 0.914 s | 0.615 s | 0.434 s |

### Strategiju palyginimas: list (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.002 s | 0.002 s | 0.001 s |
| 10000 | 0.026 s | 0.024 s | 0.008 s |
| 100000 | 0.282 s | 0.274 s | 0.097 s |

