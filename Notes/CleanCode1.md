- Summarize the story of _The Company Killed by Code_. What was the product the company made? What was the required change to the product that led to the problem? What happened to kill the company?
-A company named Sword Inc. that made debuggers, goes bankrupt after they try expanding to C++ and fail. They failed because they rushed to meet harsh deadlines to "be first to market". They couldn't go from C to C++ because the original code they made was too messy.

- Describe _The Productivity Trap_ as presented in the video.
-At the beginning of big projects developers are able to quickly release products because they can cut corners and don't have to care about organizing and testing code. As the project grows every addition takes longer to make. Whilst cutting corners works at the beginning, as the project grows it costs much more time.

- What is _Brooks Law_, and how does it apply to the story of the productivity trap?
-Having more people join a project late makes it go even slower. When they first join productivity goes down because they have to be taught, however since they are also learning from the messy code and the people who made it they only add onto the mess and cost more.

- Describe _The Big Redesign in the Sky_. Why does it happen? Why doesn't it work?
-It is when the programmers get a chance to rebuild their system from scratch. The best programmers from the old team work on the redesign whilst the rest of the team continues maintaining the old program. However all that the new team does is rewrite the old code since they don't have any requirements and don't know what the old code was supposed to do. Meanwhile the old team keeps adding new features, requiring the new team to add those features too. The redesign isn't able to catch up to the original so managers can't release it without loosing features.

- What is _code rot_, and why does it happen? Be sure to mention **rigitity**, **fragility**, **inseparability**, and **opacity**.
-Code Rot is software that is old and looses it's organization. Rigidity is when a system requires a lot of changes to fix a single bug, fixing just the part of code responsible for that one specific bug causes other bugs. Fragility is when a change in code causes the software to easily break in multiple places. Inseparability is when parts of code that could be used in multiple systems can't be reused because they are inseparable from their original system. Opacity is when code is written so complexly it becomes hard to tell what it is supposed to do and make changes. Code Rot happens because of rushed deadlines, and changing requirements.

- What is the irony that Uncle Bob tells us about regarding the need to go fast? Sherlock says if you want to go fast you have to ...? Then Uncle Bob says this is hard for us to accept. Why?
-Developers make a mess because they try to work faster, but that mess just ends up slowing them down more than if they had just been working slowly. If you want to go fast you have to stay clean. It's hard to accept this as working messily creates the illusion of working faster and allows you to push more challenging tasks for later, that will never be done.

- What is clean code? Tell us what Bjarne Stroustrup, Grady Booch, Michael Feathers, and Ward Cunningham have to say on the matter. Look up _Curly's Law_ and tell us how it relates to the previous question.
- Bjarne Stroustrup believes clean code should do a lot in a few words and use few CPU cycles. Grady Booch believes clean code should be easily readable. Michael Feathers believes clean codes should look like it is written by someone who cares. Ward Cunningham believes clean code is predictable and does what is expected of it to do. Curly's Law says that "something should do or mean just one thing". This is simmilair to Bjarne Stroustrup interpretation.

- Finally, Uncle Bob leaves us with _The Boy Scout Rule_. What is that, and why do you think Uncle Bob ends with it?
-I believe he ends the video with that rule because it is something that in his experience has helped and allows for code fixing to be more approachable as it becomes just a small repeated routine, rather than a huge list of tasks.
