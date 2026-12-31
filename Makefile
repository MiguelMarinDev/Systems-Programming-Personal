CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -g

say: say.c
	$(CC) $(CFLAGS) say.c -o say

test: say
	./say > actual_0.txt && cmp -s actual_0.txt expected_0.txt
	./say one > actual_1.txt && cmp -s actual_1.txt expected_1.txt
	./say one two > actual_2.txt && cmp -s actual_2.txt expected_2.txt
	@echo "All Tests Passed!"

clean:
	rm -f say actual_0.txt actual_1.txt actual_2.txt

.PHONY: test clean