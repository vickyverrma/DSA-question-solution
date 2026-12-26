<h2><a href="https://codeforces.com/contest/1903/problem/A" target="_blank" rel="noopener noreferrer">1903A — Halloumi Boxes</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1903A](https://codeforces.com/contest/1903/problem/A) |

## Topics
`brute force` `greedy` `sortings`

---

## Problem Statement

<div class="header"><div class="title">A. Halloumi Boxes</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Theofanis is busy after his <a href="https://codeforces.com/contest/1594/problem/A">last contest</a>, as now, he has to deliver many halloumis all over the world. He stored them inside $$$n$$$ boxes and each of which has some number $$$a_i$$$ written on it. </p><p>He wants to sort them in non-decreasing order based on their number, however, his machine works in a strange way. It can only reverse any subarray$$$^{\dagger}$$$ of boxes with length <span class="tex-font-style-bf">at most</span> $$$k$$$.</p><p>Find if it's possible to sort the boxes using <span class="tex-font-style-bf">any number of reverses</span>.</p><p>$$$^{\dagger}$$$ Reversing a subarray means choosing two indices $$$i$$$ and $$$j$$$ (where $$$1 \le i \le j \le n$$$) and changing the array $$$a_1, a_2, \ldots, a_n$$$ to $$$a_1, a_2, \ldots, a_{i-1}, \; a_j, a_{j-1}, \ldots, a_i, \; a_{j+1}, \ldots, a_{n-1}, a_n$$$. The length of the subarray is then $$$j - i + 1$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$t$$$ ($$$1 \le t \le 100$$$) — the number of test cases.</p><p>Each test case consists of two lines. </p><p>The first line of each test case contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le k \le n \le 100$$$) — the number of boxes and the length of the maximum reverse that Theofanis can make. </p><p>The second line contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \le a_i \le 10^{9}$$$) — the number written on each box.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print <span class="tex-font-style-tt">YES</span> (case-insensitive), if the array can be sorted in non-decreasing order, or <span class="tex-font-style-tt">NO</span> (case-insensitive) otherwise.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0021255159301618565" id="id0012150681606352665" class="input-output-copier">Copy</div></div><pre data-content="5
3 2
1 2 3
3 1
9 9 9
4 4
6 4 2 1
4 3
10 3 830 14
2 1
3 1
" id="id0021255159301618565"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">3 2</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3</div><div class="test-example-line test-example-line-even test-example-line-2">3 1</div><div class="test-example-line test-example-line-even test-example-line-2">9 9 9</div><div class="test-example-line test-example-line-odd test-example-line-3">4 4</div><div class="test-example-line test-example-line-odd test-example-line-3">6 4 2 1</div><div class="test-example-line test-example-line-even test-example-line-4">4 3</div><div class="test-example-line test-example-line-even test-example-line-4">10 3 830 14</div><div class="test-example-line test-example-line-odd test-example-line-5">2 1</div><div class="test-example-line test-example-line-odd test-example-line-5">3 1</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009103581221383571" id="id009709510695691682" class="input-output-copier">Copy</div></div><pre data-content="YES
YES
YES
YES
NO
" id="id009103581221383571"><div class="test-example-line test-example-line-odd test-example-line-1">YES</div><div class="test-example-line test-example-line-even test-example-line-2">YES</div><div class="test-example-line test-example-line-odd test-example-line-3">YES</div><div class="test-example-line test-example-line-even test-example-line-4">YES</div><div class="test-example-line test-example-line-odd test-example-line-5">NO</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first two test cases, the boxes are already sorted in non-decreasing order.</p><p>In the third test case, we can reverse the whole array.</p><p>In the fourth test case, we can reverse the first two boxes and the last two boxes.</p><p>In the fifth test case, it can be shown that it's impossible to sort the boxes.</p></div>