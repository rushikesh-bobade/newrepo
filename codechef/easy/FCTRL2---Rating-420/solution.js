
const fs = require('fs');

const input = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);

const t = input[0];
const results = [];

for (let i = 1; i <= t; i++) {
    const n = input[i];
    let factorial = 1n;

    for (let j = 2; j <= n; j++) {
        factorial *= BigInt(j);
    }

    results.push(factorial.toString());
}

console.log(results.join('\n'));
