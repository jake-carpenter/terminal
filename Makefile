LOCAL_BLOOD := .toolchain/toolchains/v0.0.28/blood
BLOOD ?= $(or $(wildcard $(LOCAL_BLOOD)),blood)
APP := build/Blood Terminal.app

.PHONY: all run
all:
	mkdir -p "$(APP)/Contents/MacOS"
	$(BLOOD) build --dev -o "$(APP)/Contents/MacOS/blood-terminal"
	cp Info.plist "$(APP)/Contents/Info.plist"

run: all
	open "$(APP)"
