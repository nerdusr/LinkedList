#include <stdio.h>
#include <assert.h>

#include "../include/entry.h"

int float_tests()
{
	int err = 0;
	Entry *e = entry_make(entry_make_float(3.1444444), FLOAT_SIZE, FLOAT);
	if (!e) return ++err;
	entry_destroy(e);
	return err;
}

int int_tests()
{
	int err = 0;
	Entry *e = entry_make(entry_make_int(300), INT_SIZE, INT);
	if (!e) return ++err;
	entry_destroy(e);
	return err;
}

int char_tests()
{
	int err = 0;
	Entry *e = entry_make(entry_make_char('c'), CHAR_SIZE, CHAR);
	if (!e) return ++err;
	entry_destroy(e);
	return err;
}

int string_tests()
{
	int err = 0;
	Entry *e = entry_make(entry_make_string("Hello, World"), CHAR_SIZE, STRING);
	if (!e) return ++err;
	entry_destroy(e);
	return err;
}

int main()
{
	int rc = 0;
	
	rc += float_tests();
	rc += int_tests();
	rc += string_tests();
	rc += char_tests();

	printf("%d\n", rc);

	return 0;
}