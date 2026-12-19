all:
	$(MAKE) -C src

check:
	$(MAKE) -C tests

test:
	$(MAKE) -C tests

install:
	$(MAKE) -C src install

clean:
	$(MAKE) -C src clean
	$(MAKE) -C tests clean

clean-all: clean
	make -C src clean-all

.PHONY: all check test install clean clean-all