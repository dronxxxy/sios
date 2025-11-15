.PHONY: run

OBJS=.build/obj/main.o \
		 .build/obj/entry.o

run: .build/boot.img
	qemu-system-i386 -drive file=$^,format=raw
	
.build/boot.img: .build/obj $(OBJS) link.ld
	ld $(OBJS) -T link.ld -o $@ --print-memory-usage

.build/obj/%.o: src/%.c
	@mkdir -p $(shell dirname $^)
	gcc \
		-Os -m16 -mno-sse -mno-sse2 -mno-avx -mno-mmx -mno-fma -mno-bmi \
		-include src/code16.h \
		-c $^ -o $@

.build/obj:
	mkdir -p .build/obj
