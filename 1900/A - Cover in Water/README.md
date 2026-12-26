<h2><a href="https://codeforces.com/contest/1900/problem/A" target="_blank" rel="noopener noreferrer">1900A — Cover in Water</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1900A](https://codeforces.com/contest/1900/problem/A) |

## Topics
`constructive algorithms` `greedy` `implementation` `strings`

---

## Problem Statement

<div class="header"><div class="title">A. Cover in Water</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Filip has a row of cells, some of which are blocked, and some are empty. He wants all empty cells to have water in them. He has two actions at his disposal:</p><ul> <li> $$$1$$$ — place water in an empty cell. </li><li> $$$2$$$ — remove water from a cell and place it in any other empty cell. </li></ul><p>If at some moment cell $$$i$$$ ($$$2 \le i \le n-1$$$) is empty and both cells $$$i-1$$$ and $$$i+1$$$ contains water, then it becomes filled with water.</p><p>Find the minimum number of times he needs to perform action $$$1$$$ in order to fill all empty cells with water. </p><p>Note that you don't need to minimize the use of action $$$2$$$. Note that blocked cells neither contain water nor can Filip place water in them.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 100$$$). The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 100$$$) — the number of cells. </p><p>The next line contains a string $$$s$$$ of length $$$n$$$. The $$$i$$$-th character of $$$s$$$ is '<span class="tex-font-style-tt">.</span>' if the cell $$$i$$$ is empty and '<span class="tex-font-style-tt">#</span>' if cell $$$i$$$ is blocked.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single number — the minimal amount of actions $$$1$$$ needed to fill all empty cells with water.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0023150267505828714" id="id009531266848693557" class="input-output-copier">Copy</div></div><pre data-content="5
3
...
7
##....#
7
..#.#..
4
####
10
#...#..#.#
" id="id0023150267505828714"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">...</div><div class="test-example-line test-example-line-even test-example-line-2">7</div><div class="test-example-line test-example-line-even test-example-line-2">##....#</div><div class="test-example-line test-example-line-odd test-example-line-3">7</div><div class="test-example-line test-example-line-odd test-example-line-3">..#.#..</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-even test-example-line-4">####</div><div class="test-example-line test-example-line-odd test-example-line-5">10</div><div class="test-example-line test-example-line-odd test-example-line-5">#...#..#.#</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006546074954800792" id="id008176507508307688" class="input-output-copier">Copy</div></div><pre id="id006546074954800792">2
2
5
0
2
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p><span class="tex-font-style-bf">Test Case 1</span></p><p>In the first test case, Filip can put water in cells $$$1$$$ and $$$3$$$. As cell $$$2$$$ is between $$$2$$$ cells with water, it gets filled with water too.</p><p><span class="tex-font-style-bf">Test Case 2</span></p><p>In the second case, he can put water sources in cells $$$3$$$ and $$$5$$$. That results in cell $$$4$$$ getting filled with water. Then he will remove water from cell $$$5$$$ and place it into cell $$$6$$$. As cell $$$5$$$'s neighbors, cell $$$4$$$ and cell $$$6$$$, have water in them, cell $$$5$$$ also gets filled with water. You can see the illustration of this case below.</p><center>  <img class="tex-graphics" src="https://espresso.codeforces.com/5b2beb84ec58d1e7033eb347659e75a9edcafdb2.png" style="max-width: 100.0%;max-height: 100.0%;" width="720px">   <span class="tex-font-size-small">Operations in the second test case. White cells are empty, grey ones are blocked, and blue ones are water.</span> </center><p><span class="tex-font-style-bf">Test Case 3</span></p><p>In the third case, he can put water in all the empty cells. That requires $$$5$$$ actions of type $$$1$$$.</p><p><span class="tex-font-style-bf">Test Case 4</span></p><p>In the fourth case, there are no empty cells. Therefore, he does not have to put any water in them.</p><p><span class="tex-font-style-bf">Test Case 5</span></p><p>In the fifth test case, there exists a sequence of actions that requires only $$$2$$$ type $$$1$$$ actions.</p></div>