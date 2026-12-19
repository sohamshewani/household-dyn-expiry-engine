#include <stdio.h>
#include "include/config.h"
#include "include/parser.h"
#include "include/hasher.h"
#include "include/forecaster.h"

int main(int argc, char *argv[]) {
	// Entry point for the application
	// Placeholder for any initialization or setup
	// For now, just print a message
	printf("Household Dyn Expiry Engine is running\n");

	// Load configuration
	loadConfiguration();

	// Parse input
	Parser parser = createParser();
	Parser_input input = parseInput(parser, argc, argv);
	freeParser(parser);

	// Hash the input
	Hasher hasher = createHasher();
	Hash hash = hashInput(hasher, input);
	freeHasher(hasher);

	// Forecast the result
	Forecaster forecaster = createForecaster();
	Forecast forecast = forecast(hash);
	freeForecaster(forecaster);

	// Output the forecast
	printf("Forecast: %s\n", forecast);

	return 0;
}
