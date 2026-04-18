QMK_HOME := $(HOME)/qmk_firmware
KEYBOARD  := crkbd
KEYMAP    := lalanne
KEYMAP_DIR := $(QMK_HOME)/keyboards/$(KEYBOARD)/keymaps/$(KEYMAP)

.PHONY: deploy build flash clean

deploy:
	mkdir -p $(KEYMAP_DIR)
	cp keymap/keymap.c $(KEYMAP_DIR)/keymap.c

build: deploy
	cd $(QMK_HOME) && qmk compile -kb $(KEYBOARD) -km $(KEYMAP)

flash: deploy
	cd $(QMK_HOME) && qmk flash -kb $(KEYBOARD) -km $(KEYMAP)

clean:
	rm -rf $(KEYMAP_DIR)
