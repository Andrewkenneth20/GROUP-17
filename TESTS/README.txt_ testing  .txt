
MILK PURCHASING SYSTEM
ICT 1202 / 1203 - Coursework One
Case 27, Version (C) Produce Buying - Day cohort, Group 17

1.⁠ ⁠Repository: https://github.com/Andrewkenneth20/GROUP-17
2.⁠ ⁠Final tag:  cw1-final.
3.⁠ ⁠Commit ID:  bee694b4e385106b96933e46ac444e91314a7873

1. PURPOSE
This program helps a produce buyer or farmers' cooperative to buy milk.
It checks the fat content and calculates the amount to pay.

2. INPUTS (in this order)
- Quantity of milk: 1 to 2000 litres
- Fat content: 0 to 80 g per litre
All inputs are whole numbers.

3. RULES
- Fat 0 to 29:  rejected, UGX 0
- Fat 30 to 34: UGX 1000 per litre
- Fat 35 to 39: UGX 1100 per litre
- Fat 40 to 80: UGX 1250 per litre
Total payment = quantity x price per litre

4. OUTPUT
Valid input: the decision, price per litre and total payment.
Invalid input: a message that names the wrong input. No slip is printed.

5. HOW TO RUN
Open Terminal in the project folder (Mac):
gcc main.c -o milk
./milk

6. TESTING
All test rows 0 to 9 passed.
Details are in test_document.txt.
Screenshots are in the tests folder.

7. GROUP MEMBERS

 Name -                    - Registration number    - Role

1.LUWANDAGGA KENNETH      VU-BIT-2607-3793-DAY    / leader
2.MIREMBE FAITH Joselyn   VU-DIT-2607-3035-DAY    / PROBLEM ANALYST / TESTER
3.SSEBAYINDA TONY JAMES   VU-BBC-2607-0530-DAY    / FLOWCHART
4.Ainemukama Travor       VU-BCS-2607-4682-DAY    / Flowchart
5.Taremwa Timothy         VU-DIT-2607-2063-DAY    /Flowchart
6.Mutebi Binibazi         VU-BIT-2607-5254-Day    /Code
7.GAFAR IBRAHIM.          VU-BBC-2607-4735-DAY    /TESTERL/ Psudocodes
8.Mugasha Abraham         VU-BSF-2607-5388-Day    /Psudocodes
9.NAMATOVU DAPHINE        VU-BBC-2607-4040-DAY    /Code
10.AKAMPULIRA YVONNE.     VU-BIT-2607-0807-DAY    /TESTER
