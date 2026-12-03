
.PHONY: run-release run-debug run-test-release run-test-debug build-release build-debug build-test-release build-test-debug clean

clean:
	cmake -E rm -rf build

build-test-debug:
	cmake --preset debug
	cmake --build --preset debug --target calc_tests -j

build-test-release:
	cmake --preset release
	cmake --build --preset release --target calc_tests -j

build-debug:
	cmake --preset debug
	cmake --build --preset debug --target app -j

build-release:
	cmake --preset release
	cmake --build --preset release --target app -j

run-test-debug: build-test-debug
	ctest --preset debug

run-test-release: build-test-release
	ctest --preset release

run-debug: build-debug
	./build/debug/app/app

run-release: build-release
	./build/release/app/app