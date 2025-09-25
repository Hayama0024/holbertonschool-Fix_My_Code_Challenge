#!/usr/bin/node

const arg = process.argv[2];
const size = parseInt(arg, 10); // ← 10進で確定

if (Number.isNaN(size) || size <= 0) {
  process.exit(0);
}

const line = '#'.repeat(size);
for (let i = 0; i < size; i++) {
  console.log(line);
}
