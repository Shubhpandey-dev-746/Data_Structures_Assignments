# Data Structures & Algorithms in C++

Visual flowcharts, pointer diagrams, and execution workflows for core procedural C++ Data Structures & Algorithms.

---

## 2. Circular Linked List (Insert at Beginning & Delete Last Node)

```mermaid
flowchart LR
    N1["10 | next"] --> N2["20 | next"]
    N2 --> N3["30 | next"]
    N3 --> N1
    HEAD((head)) --> N1
```

### A. Insertion at Beginning (`insertAtBegin`)

```mermaid
flowchart TD
    A(["Start: newNode(val)"]) --> B{"Is head == NULL?"}
    B -- Yes --> C["newNode->next = newNode<br/>head = newNode"]
    B -- No --> D["Traverse temp until<br/>temp->next == head"]
    D --> E["newNode->next = head"]
    E --> F["temp->next = newNode"]
    F --> G["head = newNode"]
    C --> H(["End"])
    G --> H
```

### B. Deletion of Last Node (`deleteLast`)

```mermaid
flowchart TD
    A(["Start"]) --> B{"Is head == NULL?"}
    B -- Yes --> C["Print Underflow"]
    B -- No --> D{"Is head->next == head?"}
    D -- Yes --> E["delete head<br/>head = NULL"]
    D -- No --> F["Traverse prev & curr until<br/>curr->next == head"]
    F --> G["prev->next = head"]
    G --> H["delete curr"]
    C --> I(["End"])
    E --> I
    H --> I
```

---

## 4. Circular Queue (Insertion & Deletion)

```mermaid
flowchart LR
    S0["Index 0"] --> S1["Index 1"]
    S1 --> S2["Index 2"]
    S2 --> S3["Index 3"]
    S3 --> S4["Index 4"]
    S4 -- "% SIZE Wrap-Around" --> S0
```

### Enqueue & Dequeue Process

```mermaid
flowchart TD
    subgraph ENQUEUE ["Enqueue(val)"]
        E1{"(rear + 1) % SIZE == front?"} -- Yes --> E2["Queue Overflow"]
        E1 -- No --> E3{"front == -1?"}
        E3 -- Yes --> E4["front = 0"]
        E3 -- No --> E5["rear = (rear + 1) % SIZE"]
        E4 --> E5
        E5 --> E6["arr[rear] = val"]
    end

    subgraph DEQUEUE ["Dequeue()"]
        D1{"front == -1?"} -- Yes --> D2["Queue Underflow"]
        D1 -- No --> D3{"front == rear?"}
        D3 -- Yes --> D4["front = -1, rear = -1"]
        D3 -- No --> D5["front = (front + 1) % SIZE"]
    end
```

---

## 5. Binary Tree Traversals (In-order, Pre-order & Post-order)

```mermaid
graph TD
    1((1)) --> 2((2))
    1 --> 3((3))
    2 --> 4((4))
    2 --> 5((5))
    3 --> 6((6))
```

### Recursive Call Execution Flow

```mermaid
flowchart TD
    A(["traverse(root)"]) --> B{"root == NULL?"}
    B -- Yes --> C(["Return"])
    B -- No --> D["1. Pre-order: Print root->data"]
    D --> E["2. Recurse Left: traverse(root->left)"]
    E --> F["3. In-order: Print root->data"]
    F --> G["4. Recurse Right: traverse(root->right)"]
    G --> H["5. Post-order: Print root->data"]
```

* **In-order (`Left → Root → Right`):** `4 2 5 1 3 6`
* **Pre-order (`Root → Left → Right`):** `1 2 4 5 3 6`
* **Post-order (`Left → Right → Root`):** `4 5 2 6 3 1`

---

## 9. Graph Traversal (BFS & DFS)

```mermaid
graph LR
    0((0)) --- 1((1))
    0 --- 2((2))
    1 --- 2
    1 --- 3((3))
    2 --- 3
    3 --- 4((4))
```

### BFS vs DFS Execution Flow

```mermaid
flowchart TD
    subgraph BFS ["BFS (Level-by-Level via Queue)"]
        B1["Push startNode, visited[start] = true"] --> B2{"Queue empty?"}
        B2 -- No --> B3["Pop curr & Print"]
        B3 --> B4["Push all unvisited neighbors<br/>& mark visited"]
        B4 --> B2
        B2 -- Yes --> B5(["End: 0 1 2 3 4"])
    end

    subgraph DFS ["DFS (Deepest Path via Recursion)"]
        D1["DFS(curr): visited[curr] = true & Print"] --> D2["Loop neighbors 'i' of curr"]
        D2 --> D3{"adj[curr][i] == 1 && !visited[i]?"}
        D3 -- Yes --> D4["Call DFS(i)"]
        D4 --> D2
        D3 -- No --> D5(["Backtrack / End: 0 1 2 3 4"])
    end
```

---

## 10. Dijkstra’s Shortest Path Algorithm

```mermaid
graph LR
    0((0)) -- 4 --- 1((1))
    0 -- 1 --- 2((2))
    2 -- 2 --- 1
    1 -- 2 --- 3((3))
    2 -- 8 --- 3
    1 -- 5 --- 4((4))
    3 -- 3 --- 4
```

### Shortest Path Relaxation Flowchart

```mermaid
flowchart TD
    A(["Init: dist[] = INF, dist[src] = 0"]) --> B["Pick unvisited vertex 'u'<br/>with minimum dist[u]"]
    B --> C["Mark visited[u] = true"]
    C --> D["For each unvisited neighbor 'v'"]
    D --> E{"dist[u] + weight(u,v) < dist[v]?"}
    E -- Yes --> F["dist[v] = dist[u] + weight(u,v)"]
    E -- No --> G{"More vertices left?"}
    F --> G
    G -- Yes --> B
    G -- No --> H(["Print dist[] from src"])
```

| Vertex | Path from `0` | Shortest Distance |
| :---: | :--- | :---: |
| `0` | `0` | `0` |
| `1` | `0 → 2 → 1` | `3` |
| `2` | `0 → 2` | `1` |
| `3` | `0 → 2 → 1 → 3` | `5` |
| `4` | `0 → 2 → 1 → 4` | `8` |

---

## 11. Quick Sort (Divide & Conquer — Partitioning)

```mermaid
flowchart TD
    A(["quickSort(arr, low, high)"]) --> B{"low >= high?"}
    B -- Yes --> C(["Return"])
    B -- No --> D["pi = partition(arr, low, high)<br/>(Places Pivot at final sorted index)"]
    D --> E["quickSort(arr, low, pi - 1)<br/>Left: <= Pivot"]
    D --> F["quickSort(arr, pi + 1, high)<br/>Right: > Pivot"]
```

### Visual Partition Step (`Pivot = 5`)

```mermaid
flowchart LR
    P1["Before: [ 10, 7, 8, 9, 1, (5) ]"] --> P2["Swap smaller elements left"]
    P2 --> P3["After: [ 1 | (5) | 8, 9, 10, 7 ]"]
```

---

## 12. Merge Sort (Divide & Conquer — Split & Merge)

```mermaid
graph TD
    M0["[ 38, 27, 43, 3 ]"] --> M1["[ 38, 27 ]"]
    M0 --> M2["[ 43, 3 ]"]
    M1 --> M3["[ 38 ]"]
    M1 --> M4["[ 27 ]"]
    M2 --> M5["[ 43 ]"]
    M2 --> M6["[ 3 ]"]

    M3 --> R1["[ 27, 38 ]"]
    M4 --> R1
    M5 --> R2["[ 3, 43 ]"]
    M6 --> R2
    R1 --> R3["[ 3, 27, 38, 43 ]"]
    R2 --> R3
```

### Merge Sort Execution Flow

```mermaid
flowchart TD
    A(["mergeSort(arr, start, end)"]) --> B{"start >= end?"}
    B -- Yes --> C(["Return"])
    B -- No --> D["mid = start + (end - start) / 2"]
    D --> E["mergeSort(arr, start, mid)"]
    E --> F["mergeSort(arr, mid + 1, end)"]
    F --> G["merge(arr, start, mid, end)<br/>Compare & copy sorted elements"]
```

---

## Time & Space Complexity Summary

| Program | Best Case | Average Case | Worst Case | Space |
| :--- | :---: | :---: | :---: | :---: |
| **Circular Linked List (Ins/Del)** | `O(n)` | `O(n)` | `O(n)` | `O(1)` |
| **Circular Queue (Enq/Deq)** | `O(1)` | `O(1)` | `O(1)` | `O(n)` |
| **Tree Traversals** | `O(n)` | `O(n)` | `O(n)` | `O(h)` |
| **Graph Traversal (BFS/DFS)** | `O(V²)` | `O(V²)` | `O(V²)` | `O(V)` |
| **Dijkstra’s Shortest Path** | `O(V²)` | `O(V²)` | `O(V²)` | `O(V)` |
| **Quick Sort** | `O(n log n)` | `O(n log n)` | `O(n²)` | `O(log n)` |
| **Merge Sort** | `O(n log n)` | `O(n log n)` | `O(n log n)` | `O(n)` |
