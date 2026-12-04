### std::vector, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.129 s | 0.001 s | 0.014 s | 0.007 s | 0.007 s | 0.007 s | 0.164 s |
| 10000 | 1.269 s | 0.007 s | 0.192 s | 0.056 s | 0.034 s | 0.038 s | 1.597 s |
| 100000 | 3.741 s | 0.073 s | 3.329 s | 0.867 s | 0.360 s | 0.415 s | 8.785 s |

### std::list, 1 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.128 s | 0.001 s | 0.001 s | 0.003 s | 0.006 s | 0.007 s | 0.146 s |
| 10000 | 1.226 s | 0.008 s | 0.010 s | 0.020 s | 0.040 s | 0.042 s | 1.347 s |
| 100000 | 2.817 s | 0.073 s | 0.195 s | 0.227 s | 0.351 s | 0.390 s | 4.054 s |

### std::vector, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.129 s | 0.001 s | 0.015 s | 0.005 s | 0.005 s | 0.006 s | 0.161 s |
| 10000 | 1.244 s | 0.007 s | 0.196 s | 0.037 s | 0.038 s | 0.038 s | 1.559 s |
| 100000 | 3.237 s | 0.061 s | 2.785 s | 0.490 s | 0.310 s | 0.386 s | 7.270 s |

### std::list, 2 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.119 s | 0.001 s | 0.001 s | 0.002 s | 0.005 s | 0.006 s | 0.133 s |
| 10000 | 1.200 s | 0.008 s | 0.011 s | 0.018 s | 0.042 s | 0.044 s | 1.323 s |
| 100000 | 2.642 s | 0.072 s | 0.179 s | 0.203 s | 0.327 s | 0.374 s | 3.797 s |

### std::vector, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.122 s | 0.001 s | 0.013 s | 0.002 s | 0.007 s | 0.006 s | 0.151 s |
| 10000 | 1.273 s | 0.007 s | 0.191 s | 0.026 s | 0.045 s | 0.037 s | 1.579 s |
| 100000 | 3.201 s | 0.061 s | 2.781 s | 0.338 s | 0.326 s | 0.357 s | 7.065 s |

### std::list, 3 strategija

| Studentu skaicius | Nuskaitymas | Galutiniu skaiciavimas | Rusiavimas | Dalijimas i 2 grupes | Nuskriaustuku isvedimas | Kietuku isvedimas | Viso |
|---|---|---|---|---|---|---|---|
| 1000 | 0.120 s | 0.001 s | 0.001 s | 0.001 s | 0.005 s | 0.005 s | 0.132 s |
| 10000 | 1.218 s | 0.008 s | 0.010 s | 0.007 s | 0.036 s | 0.038 s | 1.317 s |
| 100000 | 2.633 s | 0.074 s | 0.195 s | 0.090 s | 0.355 s | 0.375 s | 3.721 s |

### Palyginimas: vector vs list, 1 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.014 s | 0.001 s | 0.007 s | 0.003 s | 0.164 s | 0.146 s |
| 10000 | 0.192 s | 0.010 s | 0.056 s | 0.020 s | 1.597 s | 1.347 s |
| 100000 | 3.329 s | 0.195 s | 0.867 s | 0.227 s | 8.785 s | 4.054 s |

### Palyginimas: vector vs list, 2 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.015 s | 0.001 s | 0.005 s | 0.002 s | 0.161 s | 0.133 s |
| 10000 | 0.196 s | 0.011 s | 0.037 s | 0.018 s | 1.559 s | 1.323 s |
| 100000 | 2.785 s | 0.179 s | 0.490 s | 0.203 s | 7.270 s | 3.797 s |

### Palyginimas: vector vs list, 3 strategija

| Studentu skaicius | Rusiavimas (vector) | Rusiavimas (list) | Dalijimas (vector) | Dalijimas (list) | Viso (vector) | Viso (list) |
|---|---|---|---|---|---|---|
| 1000 | 0.013 s | 0.001 s | 0.002 s | 0.001 s | 0.151 s | 0.132 s |
| 10000 | 0.191 s | 0.010 s | 0.026 s | 0.007 s | 1.579 s | 1.317 s |
| 100000 | 2.781 s | 0.195 s | 0.338 s | 0.090 s | 7.065 s | 3.721 s |

### Strategiju palyginimas: vector (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.007 s | 0.005 s | 0.002 s |
| 10000 | 0.056 s | 0.037 s | 0.026 s |
| 100000 | 0.867 s | 0.490 s | 0.338 s |

### Strategiju palyginimas: list (dalijimo i 2 grupes laikas)

| Studentu skaicius | 1 strategija | 2 strategija | 3 strategija |
|---|---|---|---|
| 1000 | 0.003 s | 0.002 s | 0.001 s |
| 10000 | 0.020 s | 0.018 s | 0.007 s |
| 100000 | 0.227 s | 0.203 s | 0.090 s |

