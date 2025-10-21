The software works as expected. When compiling "make" in bash, an executable file called "slm" is going to be created. The way to compile the executable file is the following "./slm {an integer that represents the length of the k-grams} {a text file to train from} {an integer that represents the number of characters of the generated output}", e.g. "./slm 1 Shrek.txt 40". 

The whole software was tested with Shrek's movie dialogues and the result for 40 generated characters were the following:

A. 1 character k-grams: "Yowlrgr.. ysiyryw jet, N. {La} Oytupr-K"
B. 5 characters k-grams: "s} -Right. {Roaring} Swamp anyway. I'd b"
C. 10 characters k-grams: "n' me in the back! -Ohh! You're so wrap"
D. 20 characters k-grams: " - - You're a girl dragon! Oh, sure! I'm"

As it is shown above, every time the length of the k-gram is augmented the legibility of the output increases. On case A only one word is formed (jet), however, this word is not mentioned in the whole movie, so this is pure randomness. On Case B we see that 5 word structures are formed, all mentioned in the movie. On case C everything, except for "n'" is a proper English word, however it is understandable due to the amount of "can't"s or "don't"s in the movie. Finally, on case D everything is already a word, it even mentions a girl dragon which is a character of the movie. 

As expected as the length of the k-grams increase the pattern recognition capacity of the program does as well, generating more legible phrases every time.

