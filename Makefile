CC = gcc
CFLAGS = -Wall -Wextra -std=c11

salesReportLab: salesReportLab.c
	$(CC) $(CFLAGS) salesReportLab.c -o salesReportLab

run: salesReportLab
	./salesReportLab

clean:
	rm -f salesReportLab