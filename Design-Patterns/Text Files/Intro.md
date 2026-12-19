# Intro:
One thing expert designer know *NOT* to do is solve every problem from first principles.
Rather they reuse solutions that have worked for them in the past.
When they find a good solution, they use it again and again.
Such experience is part of what makes them experts.
Consequently, you'll find recurring patterns of classes and communicating objects in many object-oriented designs more flexible, elegant, and ultimately reuseable. 
They help designers reuse successful designs by basing new designs on prior experience.
A designer who is familiar with such patterns can apply them immidiately to design problems without having to rediscover them.

- An analogy will help illustrate the point: Novelists and playwrights rarely design their plots from scratch. Instead, they follow patterns like "Tragically Flawed Hero" or "The romantic novel".

- We all know the value of design experience. How many times have you had design 'dejavu' - That feeling that you've solved a problem before not knowing exactly where or how? If you could remember the details of the previous problem and how you solved it, then you could reuse the experience instead of rediscovering it. However, we don't do a good job of recording experience in software design for others to use.

- In general, a pattern has four essential elements:
	1. The ***pattern name*** is a handle we can use to describe a design problem, it solutions, and consequences in a word or two.
	Naming a pattern immidiately increase our design vocabulary for patterns lets us talk about them.
	It makes it easier to think about designs and to communicate them and their trade-offs to others.
	Finding good names has been one of the hardest part of developing our catalog.

	2. The ***Problem*** describes when to apply the pattern. It explains the problem and its context. It might describe specific design problems such as how to represent algorithms as objects. It might describe a class or object structures that are symptomatic of an inflexible design. SOmetimes the problem will include a list of conditions that must be met before it makes sense to apply the pattern. 

	3. The ***Solution*** describes the elements that make up the design, their relationships, responsibilities, and collaborations. The solution doesn't describe a particular concrete design or implementation, because a pattern is like a template that can be applied in many different situations. Instead the pattern provides an abstract description of a design problem and how a general arrangement of elements (Classes and objects in our case) solves it.

	4. The ***Consequences*** are the results and trade-offs of applying the pattern. Though consequences are often unvoiced when we describe design decisions, they are critical for evaluting design alternatives and for understanding the costs and benefits of applying the pattern. 
	The consequences for software often concern *space and time trade-offs*. 
	Since reuse is often a factor in object-oriented designs, the consequences of a pattern include its impact on a system's flexibility, extensibility, or portability. 
	-> Listing these explicitly helps understand and evaluate them. 

	