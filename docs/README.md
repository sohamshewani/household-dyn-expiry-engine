# Household-Dyn-Expiry-Engine

## Overview

This is a C program implementing a household dynamic expiry engine. The engine processes receipts, calculates expiry dates, and forecasts potential expirations using a SQLite database.

## Compilation

```sh
make
```

## Usage

```sh
./household-dyn-expiry-engine /path/to/receipt.txt
```

## Configuration

Configuration is defined in `include/config.h`.

## Files

- `include/config.h`: Configuration for the system.
- `include/parser.h`: Public API for the receipt parser.
- `include/hasher.h`: Public API for the barcode hasher.
- `include/forecaster.h`: Public API for the forecaster.
- `src/parser.c`: Implementation of the receipt parser.
- `src/hasher.c`: Implementation of the barcode hasher.
- `src/forecaster.c`: Implementation of the forecaster.
- `src/main.c`: Main program.
- `Makefile`: Makefile for building the project.
