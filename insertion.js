console.log("Enter the size of the array: ");
let n = parseInt(prompt());

let arr = [];

for (let i = 0; i < n; i++) {
  console.log("Enter element " + (i + 1) + ": ");
  let element = parseInt(prompt());
  arr.push(element);
}

console.log("Enter the number of elements to insert at the end: ");
let m = parseInt(prompt());

let newarr = [];

for (let i = 0; i < n; i++) {
  newarr.push(arr[i]);
}

for (let i = n; i < n + m; i++) {
  console.log("Enter element " + (i + 1) + ": ");
  let element = parseInt(prompt());
  newarr.push(element);
}

console.log("\nNew array elements are:");
for (let i = 0; i < newarr.length; i++) {
  console.log(newarr[i]);
}
