# SLM Text Generator

The software works as expected. When compiling with `make` in Bash, an executable file called `slm` will be created. Two classes where created. on lab5A files the training class and in lab5B files the generation class.  

## Compilation

To compile and run the executable, use the following syntax:

**Example:**
./slm 1 Shrek.txt 40  

## Results

The software was tested using Shrek's movie dialogues. The generated output for 40 characters is shown below for different k-gram lengths:

- **A. (1-character k-grams):**  
"Yowlrgr.. ysiyryw jet, N. {La} Oytupr-K"

- **B. (5-character k-grams):**  
"s} -Right. {Roaring} Swamp anyway. I'd b"

- **C. (10-character k-grams):**  
"n' me in the back! -Ohh! You're so wrap"

- **D. (20-character k-grams):**  
" - - You're a girl dragon! Oh, sure! I'm"


As shown above, increasing the k-gram length improves the legibility of the output:  

- In **Case A** (1-character k-grams), only one recognizable word ("jet") appears. This word is not mentioned in the movie, so the result is pure randomness.  
- In **Case B** (5-character k-grams), several word structures are formed, all of which appear in the movie.  
- In **Case C** (10-character k-grams), almost all outputs are proper English words. While some contractions like "n'" appear, the output is still understandable due to the frequency of similar words in the movie.  
- In **Case D** (20-character k-grams), every word is properly formed, even including a reference to a "girl dragon," a character from the movie.  

## Conclusion

As expected, increasing the length of the k-grams enhances the program's pattern recognition ability, generating increasingly legible and coherent text.


