### PERT

When you estimate a task, you provide 3 numbers (trivariate analysis).

- **O — Optimistic Estimate.** This number is wildly optimistic. You could only get the task done this quickly if absolutely everything went right. Indeed, in order for the math to work this number should have much less than a 1% chance of occurrence.

- **N — Nominal Estimate.** This is the estimate with the greatest chance of success. If you were to draw a bar chart, it would be the highest bar.

- **P — Pessimistic Estimate.** Once again this is wildly pessimistic. It should include everything except hurricanes, nuclear war, stray black holes, and other catastrophes. Again, the math only works if this number has much less than a 1% chance of success.

Given these three estimates, we can describe the probability distribution as follows:

#### Expected Duration

$$
\mu = \frac{O + 4N + P}{6}
$$

$\mu$ is the expected duration of the task.

> For most tasks this will be a somewhat pessimistic number because the right-hand tail of the distribution is longer than the left-hand tail.

#### Standard Deviation

$$
\sigma = \frac{P-O}{6}
$$

$\sigma$ is the standard deviation of the probability distribution for the task. It is a measure of how uncertain the task is. When this number is large, the uncertainty is large too.

For example, the task estimates:

#### Table 10-1 Peter’s Tasks

| Task  | Optimistic | Nominal | Pessimistic | $\mu$ | $\sigma$ |
|-------|------------|---------|-------------|------:|---------:|
| Alpha | 1          | 3       | 12          | 4.2   | 1.8      |
| Beta  | 1          | 1.5     | 14          | 3.5   | 2.2      |
| Gamma | 3          | 6.25    | 11          | 6.5   | 1.3      |

#### Expected Duration of a Sequence

$$
\mu_{\text{sequence}} = \sum \mu_{\text{task}}
$$

For any sequence of tasks the expected duration of that sequence is the simple sum of all the expected durations of the tasks in that sequence.

Their estimates are 4.2/1.8, 3.5/2.2, and 6.5/1.3, then it will likely be done with all three in about 14 days:

$$
4.2 + 3.5 + 6.5 = 14.2
$$

#### Standard Deviation of a Sequence

Assuming the task durations are independent:

$$
\sigma_{\text{sequence}} =
\sqrt{\sum \sigma_{\text{task}}^2}
$$

The standard deviation of the sequence is the square root of the sum of the squares of the standard deviations of the tasks.

So the standard deviation for all three of the tasks is about **3**.

$$
\begin{aligned}
&= \sqrt{1.8^2 + 2.2^2 + 1.3^2} \\
&= \sqrt{3.24 + 4.84 + 1.69} \\
&= \sqrt{9.77} \\
&\approx 3.13
\end{aligned}
$$

This tells that the tasks will likely take 14 days, *but* could very well take 17 days (1σ) and could possibly even take 20 days (2σ).

It could even take longer, but that’s pretty *unlikely*.