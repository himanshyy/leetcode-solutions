# [3C. Implement Selection Sort](https://www.hackerrank.com/contests/17cs1102/challenges/3c-implement-selection-sort/problem?utm_source=chatgpt.com)
## Author
<div class="challenge-body-html"><div class="challenge_problem_statement"><div class="msB challenge_problem_statement_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><p>Given a list of N array elementrs apply selection sort on array.</p></div></div></div><div class="challenge_input_format"><div class="msB challenge_input_format_title"><p><strong>Input Format</strong></p></div><div class="msB challenge_input_format_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><p>The first line contains the integer N, the size of the array .</p>

<p>The next line contains N space-separated integers .</p></div></div></div><div class="challenge_constraints"><div class="msB challenge_constraints_title"><p><strong>Constraints</strong></p></div><div class="msB challenge_constraints_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><ul>
<li><p>1&lt;= N &lt;= 1000</p></li>
<li><p>-1000&lt;= a[i]&lt;= 1000</p></li>
</ul></div></div></div><div class="challenge_output_format"><div class="msB challenge_output_format_title"><p><strong>Output Format</strong></p></div><div class="msB challenge_output_format_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><p>Print the array as a row of space-separated integers each iteration </p></div></div></div><div class="challenge_sample_input"><div class="msB challenge_sample_input_title"><p><strong>Sample Input 0</strong></p></div><div class="msB challenge_sample_input_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><div class="highlight"><pre><span></span><span class="err">10</span>
<span class="err">-10 9 1 8 2 -9 -3 5 24 -99</span>
</pre></div>
</div></div></div><div class="challenge_sample_output"><div class="msB challenge_sample_output_title"><p><strong>Sample Output 0</strong></p></div><div class="msB challenge_sample_output_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><div class="highlight"><pre><span></span><span class="err">-99  9  1  8  2  -9  -3  5  24  -10</span>
<span class="err">-99  -10  1  8  2  -9  -3  5  24  9</span>
<span class="err">-99  -10  -9  8  2  1  -3  5  24  9</span>
<span class="err">-99  -10  -9  -3  2  1  8  5  24  9</span>
<span class="err">-99  -10  -9  -3  1  2  8  5  24  9</span>
<span class="err">-99  -10  -9  -3  1  2  8  5  24  9</span>
<span class="err">-99  -10  -9  -3  1  2  5  8  24  9</span>
<span class="err">-99  -10  -9  -3  1  2  5  8  24  9</span>
<span class="err">-99  -10  -9  -3  1  2  5  8  9  24</span>
<span class="err">-99  -10  -9  -3  1  2  5  8  9  24</span>
</pre></div>
</div></div></div></div>