<h2><a href="https://codeforces.com/contest/2295/problem/A" target="_blank" rel="noopener noreferrer">2295A — Keys and Lockers</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2295A](https://codeforces.com/contest/2295/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">A. Keys and Lockers</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Dima came to a gym, where he is offered to choose one of the $$$n$$$ keys to available lockers. The key with the number $$$i$$$ written on it opens the locker with number $$$a_i$$$. <span class="tex-font-style-bf">Each key opens exactly one locker, and each locker has exactly one key.</span></p><p>The lockers are arranged in blocks of three: <span class="tex-font-style-bf">white, blue, white</span>. For example, consider the first $$$6$$$ lockers: locker $$$1$$$ is white, locker $$$2$$$ is blue, locker $$$3$$$ is white, locker $$$4$$$ is <span class="tex-font-style-bf">white again</span>, locker $$$5$$$ is blue, and locker $$$6$$$ is white. Help Dima choose the key that opens the <span class="tex-font-style-bf">white locker with the smallest number</span>.</p><p>If none of the offered keys opens a white locker, output $$$-1$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains a single integer $$$t$$$ $$$(1 \le t \le 10^4)$$$ — the number of test cases. The description of the test cases follows.</p><p>The first line of each test case contains an integer $$$n$$$ ($$$1 \le n \le 5$$$) — the number of offered keys .</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2 \ldots, a_n$$$ ($$$1 \le a_i \le 15$$$) — the numbers of the lockers opened by the corresponding keys .</p></div><div class="output-specification"><div class="section-title">Output</div><p>Output the minimum number of a white locker that can be opened by one of the offered keys. If there is no key to a white locker, output $$$-1$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0005865193111599687" id="id008625224475635495" class="input-output-copier">Copy</div></div><pre data-content="4
5
5 3 4 1 2
1
1
3
2 5 8
3
9 10 15
" id="id0005865193111599687"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-odd test-example-line-1">5</div><div class="test-example-line test-example-line-odd test-example-line-1">5 3 4 1 2</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">3</div><div class="test-example-line test-example-line-odd test-example-line-3">2 5 8</div><div class="test-example-line test-example-line-even test-example-line-4">3</div><div class="test-example-line test-example-line-even test-example-line-4">9 10 15</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009952942673314398" id="id0039920291522254125" class="input-output-copier">Copy</div></div><pre data-content="1
1
-1
9
" id="id009952942673314398"><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">-1</div><div class="test-example-line test-example-line-even test-example-line-4">9</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, Dima has keys to lockers numbered $$$5$$$, $$$3$$$, $$$4$$$, $$$1$$$, and $$$2$$$. Among these lockers, numbers $$$1$$$, $$$3$$$, and $$$4$$$ are white. The smallest of these numbers is $$$1$$$, so it is the answer for the first case.</p><p>In the third test case, all lockers with available keys are blue. Therefore, there is no suitable key, and the answer is $$$-1$$$.</p></div>