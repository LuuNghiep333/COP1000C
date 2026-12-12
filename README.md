# Program Concept
Design a program for a multiple-choice test with 10 questions with the following requirements: 
* The program displays each question and the corresponding answer (A, B, C, D).
* Allow users to answer using case-insensitive letters. For example, if they want to select "A" as the answer, then they can enter “A” or “a”.

## A. Practice Mode
1.  If users answer correctly, display a congratulatory message and move to the next question. 
2.  If their answer is incorrect, allow them to try again with the same question. 
3.  After users have completed all of the questions. 
4.  Display the question and their attempt to select the correct answer.

## B. Test Mode: 
1.  Users are allowed to answer only once for each question. 
2.  After that, the program displays the next question without showing the result of the current question.
3.  After users complete the test, display their details and overall score.

# Additional Rules 
1. In this multiple-choice question game, you should expect to enter only 1 character, or else you will receive a lack of functionality or “somehow even  bad luck for each choice you made”. Therefore, beware of the trap if you decide to add hundreds of random words. 
2. For string variables, we cannot use the functions "toupper" or "tolower". Therefore, we can convert them using "#include <algorithm>" with the function "transform". For example, "transform(input.begin(), input.end(), input.begin(), ::toupper)" will print "INPUT" and "transform(input.begin(), input.end(), input.begin(), ::tolower)" will print "input". 
3.  This game is welcome to everyone, no matter how horrible or badass you are, to beat those quizzes. Therefore, the name will be unnecessary. For the Y/N quizzes, you can only choose either Y/N or y/n, not yes or no. Except that you get into practice mode after you finish, because you are serious about the quiz.
4. For the entrance, if you try to refuse the quiz, you should receive a message that goes beyond the talent of those who enter a random letter. You can  copy the link to find out how you reached that ending, and hope you don't ask why or how you do that. 
5. As if this were a multiple-choice question game, you should expect that if your answer isn't A, B, C, or D, it will always be wrong. Therefore, fellows who like to do the reverse will receive -1 point in practice mode. 
6. In the test mode, users will not face the same tragedy as in rule 4. Instead,  whether  the answer  is  right  or  wrong  or  whatever  you  enter  to  mess up the quiz, the question will keep rolling until the last question. Moreover, there will be no more congratulations at the end because you are supposed to prepare for the test. “Hehe, you are taking a test, not a game.”

#  Q/A for The Ending
### 1. Why Bruh Ending?! 
Answer: "What to expect if you cannot answer the Y/N quiz…"
### 2. Why "void asianTest()"??? 
Answer: What if there is no refusal demand??? That should explain why… 
### 3. Why no answer review in "void asianTest()"?!?!?! 
Answer: Then you blame yourself for refusing to play… Hehehehe. 
### 4. Why “Asian” in the Test?!
Answer: Inspired by a student whose dad is so excited to disapprove of his passing score [[When Asians get a B in Geography](https://youtu.be/7BevacgFU7U)].
