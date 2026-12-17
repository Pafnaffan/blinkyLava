
# Compilation
all: output/build/system


# Compile $(PGM)
output/build/system: multiple_blinkies.bip blinky.bip Makefile
	mkdir -p output/build
	bipc -p multiple_blinkies -d "ThreeBlinkiesInLine()"\
		-I .\
		--gencpp-cc-I . \
        --genbip-follow-used-packages \
        --gencpp-follow-used-packages \
        --gencpp-output output
	cd output/build && cmake .. -Wno-dev

	$(MAKE) -C output/build

clean:
	@echo -e "$(COLOR_RED)rm -rf output$(COLOR_RESET)"
	@rm -rf output