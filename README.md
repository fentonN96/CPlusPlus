# CPlusPlus

# Summarize the project and what problem it was solving
For this project, I was asked to build an item-tracking program for Corner Grocer. The problem it was solving was how to incorporate all of their requested functionality that would be able to analyze text records that would be generated throughout the day. They would want the list of items in chronological order, to be able to rearrange the produce section, and to know how often to purchase items so that it's effective for their business and their customers. Lastly, we were given what the functional requirements should contain by the owner: that are the four menu items in the program such as search for an item, display all frequencies, print histogram to console, and being able to exit the program.

# What did you do particularly well?
I think I did particularly well on the files and comments. I wanted my files to be organized in .cpp and .h  to prevent too much clutter in one file and know it has different operations. I had one .ccp file for implementation files for functions and classes, while the .h files had declarations of the classes, variables, and functions. In addition, I also did well on maintaining side comments to each code so I knew what section I was on, what I was trying to accomplish, and what I was missing.

# Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?
I could enhance my code by allowing the user to type any letter casing, being able to input or remove data(apples, peas, etc), and how the histogram would work in the long run if the inventory grows. This would improve the overall code so that there are no consistent errors when typing in words, improve data input and removal functionality, and make sure that the functional requirements will be used; otherwise, it is not worth keeping a function if no one uses it or if it is difficult to read.  

# Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to support the network?
The piece of code I found most challenging to write was when having the user input/type in the search product. It was very case-sensitive and would have an error despite having the correct name. I had to overcome this by having the user type a certain letter case (caseLayout) to display the product and quantity that would work with the function of the grocery list loop. In addition, I was having trouble choosing between using vector and map to store the collection of elements, however, I ended up choosing map since I wanted the keys to be unique and being able to do frequent lookups, insertions, and deletions. The vector would be random access, not fast lookups by key, and the number of elements is small. Some of the tools and resources I used to help me understand and help me when I had problems with the code were Code Academy, Khan Academy, W3Schools, and YouTube.

# What skills from this project will be particularly transferable to other projects or course work?
The skills I have gained from this project that I will take with me on my other future work and projects are being able to organize code, debugging, and learning the different coding languages with their framework and rules.

# How did you make this program maintainable, readable, and adaptable?
I was able to implement this by making sure I had distinct variables and class names, commenting a line or section of code, indentation for different sections of code, and keeping the functions small and to the point to avoid confusion. This makes it easier for other coders to read, make changes, and make the program run smoothly if changes are implemented. 
