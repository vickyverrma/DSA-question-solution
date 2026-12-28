<h2><a href="https://codeforces.com/contest/1881/problem/A" target="_blank" rel="noopener noreferrer">1881A — Don't Try to Count</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1881A](https://codeforces.com/contest/1881/problem/A) |

## Topics
`brute force` `strings`

---

## Problem Statement

<div class="header"><div class="title">A. Don't Try to Count</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Given a string $$$x$$$ of length $$$n$$$ and a string $$$s$$$ of length $$$m$$$ ($$$n \cdot m \le 25$$$), consisting of lowercase Latin letters, you can apply any number of operations to the string $$$x$$$.</p><p>In one operation, you append the current value of $$$x$$$ to the end of the string $$$x$$$. Note that the value of $$$x$$$ will change after this.</p><p>For example, if $$$x =$$$"<span class="tex-font-style-tt">aba</span>", then after applying operations, $$$x$$$ will change as follows: "<span class="tex-font-style-tt">aba</span>" $$$\rightarrow$$$ "<span class="tex-font-style-tt">abaaba</span>" $$$\rightarrow$$$ "<span class="tex-font-style-tt">abaabaabaaba</span>".</p><p>After what <span class="tex-font-style-bf">minimum</span> number of operations $$$s$$$ will appear in $$$x$$$ as a substring? A substring of a string is defined as a <span class="tex-font-style-bf">contiguous</span> segment of it.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>The first line of each test case contains two numbers $$$n$$$ and $$$m$$$ ($$$1 \le n \cdot m \le 25$$$) — the lengths of strings $$$x$$$ and $$$s$$$, respectively.</p><p>The second line of each test case contains the string $$$x$$$ of length $$$n$$$.</p><p>The third line of each test case contains the string $$$s$$$ of length $$$m$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single number — the <span class="tex-font-style-bf">minimum</span> number of operations after which $$$s$$$ will appear in $$$x$$$ as a substring. If this is not possible, output $$$-1$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id002957253369370839" id="id0023448787200370003" class="input-output-copier">Copy</div></div><pre data-content="12
1 5
a
aaaaa
5 5
eforc
force
2 5
ab
ababa
3 5
aba
ababa
4 3
babb
bbb
5 1
aaaaa
a
4 2
aabb
ba
2 8
bk
kbkbkbkb
12 2
fjdgmujlcont
tf
2 2
aa
aa
3 5
abb
babba
1 19
m
mmmmmmmmmmmmmmmmmmm
" id="id002957253369370839"><div class="test-example-line test-example-line-even test-example-line-0">12</div><div class="test-example-line test-example-line-odd test-example-line-1">1 5</div><div class="test-example-line test-example-line-odd test-example-line-1">a</div><div class="test-example-line test-example-line-odd test-example-line-1">aaaaa</div><div class="test-example-line test-example-line-even test-example-line-2">5 5</div><div class="test-example-line test-example-line-even test-example-line-2">eforc</div><div class="test-example-line test-example-line-even test-example-line-2">force</div><div class="test-example-line test-example-line-odd test-example-line-3">2 5</div><div class="test-example-line test-example-line-odd test-example-line-3">ab</div><div class="test-example-line test-example-line-odd test-example-line-3">ababa</div><div class="test-example-line test-example-line-even test-example-line-4">3 5</div><div class="test-example-line test-example-line-even test-example-line-4">aba</div><div class="test-example-line test-example-line-even test-example-line-4">ababa</div><div class="test-example-line test-example-line-odd test-example-line-5">4 3</div><div class="test-example-line test-example-line-odd test-example-line-5">babb</div><div class="test-example-line test-example-line-odd test-example-line-5">bbb</div><div class="test-example-line test-example-line-even test-example-line-6">5 1</div><div class="test-example-line test-example-line-even test-example-line-6">aaaaa</div><div class="test-example-line test-example-line-even test-example-line-6">a</div><div class="test-example-line test-example-line-odd test-example-line-7">4 2</div><div class="test-example-line test-example-line-odd test-example-line-7">aabb</div><div class="test-example-line test-example-line-odd test-example-line-7">ba</div><div class="test-example-line test-example-line-even test-example-line-8">2 8</div><div class="test-example-line test-example-line-even test-example-line-8">bk</div><div class="test-example-line test-example-line-even test-example-line-8">kbkbkbkb</div><div class="test-example-line test-example-line-odd test-example-line-9">12 2</div><div class="test-example-line test-example-line-odd test-example-line-9">fjdgmujlcont</div><div class="test-example-line test-example-line-odd test-example-line-9">tf</div><div class="test-example-line test-example-line-even test-example-line-10">2 2</div><div class="test-example-line test-example-line-even test-example-line-10">aa</div><div class="test-example-line test-example-line-even test-example-line-10">aa</div><div class="test-example-line test-example-line-odd test-example-line-11">3 5</div><div class="test-example-line test-example-line-odd test-example-line-11">abb</div><div class="test-example-line test-example-line-odd test-example-line-11">babba</div><div class="test-example-line test-example-line-even test-example-line-12">1 19</div><div class="test-example-line test-example-line-even test-example-line-12">m</div><div class="test-example-line test-example-line-even test-example-line-12">mmmmmmmmmmmmmmmmmmm</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id004803116156587459" id="id0044614505964972817" class="input-output-copier">Copy</div></div><pre id="id004803116156587459">3
1
2
-1
1
0
1
3
1
0
2
5
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case of the example, after $$$2$$$ operations, the string will become "<span class="tex-font-style-tt">aaaa</span>", and after $$$3$$$ operations, it will become "<span class="tex-font-style-tt">aaaaaaaa</span>", so the answer is $$$3$$$.</p><p>In the second test case of the example, after applying $$$1$$$ operation, the string will become "$$$\text{e}\color{red}{\text{force}}\text{forc}$$$", where the substring is highlighted in red.</p><p>In the fourth test case of the example, it can be shown that it is impossible to obtain the desired string as a substring.</p></div>