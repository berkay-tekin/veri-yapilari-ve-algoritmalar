# Veri Yapıları ve Algoritmalar (C / C++)

Gazi Üniversitesi Bilgisayar Mühendisliği'nde Veri Yapıları ve Algoritmalar dersleri sırasında yazdığım uygulamalar. Her dosya tek başına derlenip çalıştırılabilir.

## Sıralama algoritmaları (`siralama/`)

| Algoritma | Dosya | En iyi | Ortalama | En kötü | Ek bellek | Kararlı mı? |
|---|---|---|---|---|---|---|
| Bubble Sort | `bubble_sort.c` | O(n) | O(n²) | O(n²) | O(1) | Evet |
| Selection Sort | `selection_sort.c` | O(n²) | O(n²) | O(n²) | O(1) | Hayır |
| Insertion Sort | `insertion_sort.c` | O(n) | O(n²) | O(n²) | O(1) | Evet |
| Shell Sort | `shell_sort.c` | O(n log n) | boşluk dizisine bağlı | O(n²) | O(1) | Hayır |
| Merge Sort | `merge_sort.c` | O(n log n) | O(n log n) | O(n log n) | O(n) | Evet |
| Heap Sort | `heap_sort.c` | O(n log n) | O(n log n) | O(n log n) | O(1) | Hayır |
| Quick Sort | `quick_sort.c` | O(n log n) | O(n log n) | O(n²) | O(log n) | Hayır |

## Arama algoritmaları (`arama/`)

| Algoritma | Dosya | Zaman | Ön koşul |
|---|---|---|---|
| Linear Search | `linear_search.c` | O(n) | Yok |
| Binary Search | `binary_search.c` | O(log n) | Dizi sıralı olmalı |
| Jump Search | `jump_search.c` | O(√n) | Dizi sıralı olmalı |

## Veri yapıları (`veri-yapilari/`)

- **Diziler:** tek ve çok boyutlu dizi uygulamaları
- **Bağlı listeler:** tek bağlı ve çift bağlı; doğrusal ve dairesel listeler (ekleme, silme, arama, listeleme)
- **Yığınlar (stack):** dizi, tek bağlı liste ve çift bağlı liste ile gerçekleştirim (push, pop, peek)
- **Kuyruklar (queue):** dizi ve bağlı liste ile kuyruk, dairesel kuyruk, öncelikli kuyruk (enqueue, dequeue, peek)
- **Ağaçlar:** ikili arama ağacı (ekleme, silme, arama, inorder/preorder/postorder dolaşma, yükseklik ve düğüm sayısı) ve max-heap

## Derleme ve çalıştırma

```
gcc siralama/quick_sort.c -o quick_sort
./quick_sort
```

`.cpp` uzantılı dosyalar için `g++` kullanılır.
