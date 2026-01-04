#include <stdio.h>
FILE *fp;
int main() {
	fopen_s(&fp, "charlabOutput.txt", "w");

	printf("%s%18s%18s\n", "Char Constant", "Description", "Value");
	fprintf(fp, "%s%18s%18s\n", "Char Constant", "Description", "Value");

	printf("%7s%20s%19d\n", "\\n", "newline", '\n');
	fprintf(fp, "%7s%20s%19d\n", "\\n", "newline", '\n');

	printf("%7s%27s%12d\n", "\\t", "horizontal tab", '\t');
	fprintf(fp, "%7s%27s%12d\n", "\\t", "horizontal tab", '\t');

	printf("%7s%25s%14d\n", "\\v", "vertical tab", '\v');
	fprintf(fp, "%7s%25s%14d\n", "\\v", "vertical tab", '\v');

	printf("%7s%22s%17d\n", "\\b", "backspace", '\b');
	fprintf(fp, "%7s%22s%17d\n", "\\b", "backspace", '\b');

	printf("%7s%28s%11d\n", "\\r", "carriage return", '\r');
	fprintf(fp,"%7s%28s%11d\n", "\\r", "carriage return", '\r');

	printf("%7s%22s%17d\n", "\\f", "form feed", '\f');
	fprintf(fp, "%7s%22s%17d\n", "\\f", "form feed", '\f');

	printf("%7s%22s%17d\n", "\\\\", "backslash", '\\');
	fprintf(fp,"%7s%22s%17d\n", "\\\\", "backslash", '\\');

	printf("%7s%25s%14d\n", "\\'", "single quote", '\'');
	fprintf(fp, "%7s%25s%14d\n", "\\'", "single quote", '\'');

	printf("%7s%25s%14d\n","\\\"", "double quote", '\"');
	fprintf(fp, "%7s%25s%14d\n","\\\"", "double quote", '\"');

	printf("%7s%17s%22d\n", "\\0", "null", '\0');
	fprintf(fp, "%7s%17s%22d\n", "\\0", "null", '\0');

	fclose(fp);



	return 0;

}