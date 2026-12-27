# Assignment03-Operator-Overloading
Assignment 03 - Operator Overloading
Name:-Muhammad Tallal Atif
RollNo:-L1F25BSCS0704


P1, p1_weight.cpp: Weight stores kg and grams. fix() turns every 1000 g into 1 kg, and the constructor calls it, so grams never reach 1000. operator+ adds two weights into a new object, and << prints it like 5 kg 750 g.

P2, p2_player.cpp: Player stores a name and runs. ==, < and > compare runs only, so Ali and Hamza (both 85) are equal. != reverses the result of ==. main() uses > to find the top scorer.

P3, p3_volume.cpp: Volume keeps a level between 0 and 10. Prefix ++tv changes the level and returns the same object. Postfix tv++ saves a copy, changes the real object, then returns the old copy. At the limits it prints a message and the level stays put.

P4, p4_data_usage.cpp: Data stores GB and MB, and fix() turns every 1024 MB into 1 GB. > converts both sides to MB before comparing, and >> reads the values and calls fix(). main() reads each day into a dynamic array, finds the total and the highest day (the earlier day wins a tie), and writes usage.txt.
