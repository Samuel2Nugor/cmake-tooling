#include <stdio.h>
#include "argparse.h"

static const char *const usages[] = {
	"creetings <name>",
	NULL,
};

int main(int argc, const char **argv) {
	struct argparse_option options[] = {
		OPT_HELP(),
		OPT_END(),
	};

	struct argparse argparse;
	argparse_init(&argparse, options, usages, 0);
	argparse_describe(&argparse, "\nPrint a greeting.", "\nExample:\n creetings Alice");

	argc = argparse_parse(&argparse, argc, argv);

	if (argc != 1) {
		argparse_usage(&argparse);
		return 2;
	}

	const char *name = argv[0];
	printf("Creetings, %s!\n", name);
	return 0;
}
