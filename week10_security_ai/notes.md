# Week 10: Security & Artificial Intelligence

## Password Security

- **Hashing** — one-way function: `hash(password)` → fixed-length string
  - MD5 (broken), SHA-256 (better), bcrypt/argon2 (recommended)
- **Rainbow Tables** — precomputed hash lookup tables
- **Salt** — random data added before hashing to prevent rainbow table attacks
  - `hash(salt + password)` — unique per user

## Web Vulnerabilities

### SQL Injection
Attacker injects SQL through user input.

```python
# VULNERABLE
query = f"SELECT * FROM users WHERE name = '{name}'"

# SAFE — parameterized queries
cursor.execute("SELECT * FROM users WHERE name = ?", (name,))
```

### XSS (Cross-Site Scripting)
Attacker injects JavaScript into pages viewed by others.

```python
# VULNERABLE
return f"<h1>Hello {name}</h1>"

# SAFE — escape output
import html
return f"<h1>Hello {html.escape(name)}</h1>"
```

### CSRF (Cross-Site Request Forgery)
Attacker tricks user into making unwanted requests. Defense: CSRF tokens.

## Encryption

- **Symmetric** — same key for encrypt/decrypt (AES)
- **Asymmetric** — public key encrypts, private key decrypts (RSA)
- **HTTPS/TLS** — encrypted communication using certificates

## AI: Search Algorithms

### Depth-First Search (DFS)
Explore as deep as possible before backtracking. Uses stack.

### Breadth-First Search (BFS)
Explore all neighbors at current depth before going deeper. Uses queue.

### A* Search
Uses heuristic to estimate cost to goal. `f(n) = g(n) + h(n)`

### Minimax
Game-playing algorithm. Maximizing player vs minimizing player.

### Alpha-Beta Pruning
Optimization of minimax that skips branches that can't affect the decision.
