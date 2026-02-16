# Caesar Cipher Implementation in C

A classic implementation of the Caesar Cipher algorithm, featuring dynamic memory allocation and command-line argument support. This project demonstrates basic symmetric encryption by shifting character values in the ASCII table.



## 🔐 How it Works

The Caesar Cipher is a substitution cipher where each character in the plaintext is replaced by a character some fixed number of positions down the alphabet. 

In this specific implementation:
- **Shift Factor:** +3 (Standard Caesar shift).
- **Encryption Formula:** $E_n(x) = (x + 3) \pmod{256}$
- **Decryption Formula:** $D_n(x) = (x - 3) \pmod{256}$

## ✨ Features

- **Dynamic Memory:** Uses `malloc` to allocate exact memory for encrypted/decrypted strings based on input length.
- **CLI Support:** Accepts custom strings via command-line arguments.
- **Symmetric Logic:** Includes both `Encrypt` and `Decrypt` functions to demonstrate the full cryptographic cycle.

## 💻 Usage

### Compilation
```bash
gcc main.c -o main
