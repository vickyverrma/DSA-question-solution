<h2><a href="https://codeforces.com/contest/1896/problem/A" target="_blank" rel="noopener noreferrer">1896A — Jagged Swaps</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1896A](https://codeforces.com/contest/1896/problem/A) |

## Topics
`sortings`

---

## Problem Statement

<div class="header"><div class="title">A. Jagged Swaps</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given a permutation$$$^\dagger$$$ $$$a$$$ of size $$$n$$$. You can do the following operation </p><ul> <li> Select an index $$$i$$$ from $$$2$$$ to $$$n - 1$$$ such that $$$a_{i - 1}  \lt  a_i$$$ and $$$a_i  \gt  a_{i+1}$$$. Swap $$$a_i$$$ and $$$a_{i+1}$$$. </li></ul><p>Determine whether it is possible to sort the permutation after a finite number of operations.</p><p>$$$^\dagger$$$ A permutation is an array consisting of $$$n$$$ distinct integers from $$$1$$$ to $$$n$$$ in arbitrary order. For example, $$$[2,3,1,5,4]$$$ is a permutation, but $$$[1,2,2]$$$ is not a permutation ($$$2$$$ appears twice in the array) and $$$[1,3,4]$$$ is also not a permutation ($$$n=3$$$ but there is $$$4$$$ in the array).</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 5000$$$). Description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$3 \le n \le 10$$$) — the size of the permutation.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \le a_i \le n$$$) — the elements of permutation $$$a$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print "<span class="tex-font-style-tt">YES</span>" if it is possible to sort the permutation, and "<span class="tex-font-style-tt">NO</span>" otherwise.</p><p>You may print each letter in any case (for example, "<span class="tex-font-style-tt">YES</span>", "<span class="tex-font-style-tt">Yes</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">yEs</span>" will all be recognized as positive answer).</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009609940472735966" id="id00042625182818431084" class="input-output-copier">Copy</div></div><pre data-content="6
3
1 2 3
5
1 3 2 5 4
5
5 4 3 2 1
3
3 1 2
4
2 3 1 4
5
5 1 2 3 4
" id="id009609940472735966"><div class="test-example-line test-example-line-even test-example-line-0">6</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3</div><div class="test-example-line test-example-line-even test-example-line-2">5</div><div class="test-example-line test-example-line-even test-example-line-2">1 3 2 5 4</div><div class="test-example-line test-example-line-odd test-example-line-3">5</div><div class="test-example-line test-example-line-odd test-example-line-3">5 4 3 2 1</div><div class="test-example-line test-example-line-even test-example-line-4">3</div><div class="test-example-line test-example-line-even test-example-line-4">3 1 2</div><div class="test-example-line test-example-line-odd test-example-line-5">4</div><div class="test-example-line test-example-line-odd test-example-line-5">2 3 1 4</div><div class="test-example-line test-example-line-even test-example-line-6">5</div><div class="test-example-line test-example-line-even test-example-line-6">5 1 2 3 4</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007450908132936568" id="id007450552994587174" class="input-output-copier">Copy</div></div><pre id="id007450908132936568">YES
YES
NO
NO
NO
NO
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the permutation is already sorted.</p><p>In the second test case, we can choose index $$$i=2$$$ as $$$1 \lt 3$$$ and $$$3 \gt 2$$$ to form $$$[1, 2, 3, 5, 4]$$$. Then, we can choose index $$$i=4$$$ as $$$3 \lt 5$$$ and $$$5 \gt 4$$$ to form $$$[1, 2, 3, 4, 5]$$$.</p><p>In the third test case, it can be proven that it is impossible to sort the permutation.</p></div>