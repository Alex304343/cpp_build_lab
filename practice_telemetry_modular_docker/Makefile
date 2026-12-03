
.PHONY: run-release run-debug run-test-release run-test-debug build-release build-debug build-test-release build-test-debug run-docker-debug run-docker-release run-docker-test-debug run-docker-test-release clean

all:
	$(MAKE) run-test-debug
	$(MAKE) run-test-release
	$(MAKE) run-debug
	$(MAKE) run-release
	$(MAKE) run-docker-test-debug
	$(MAKE) run-docker-test-release
	$(MAKE) run-docker-debug
	$(MAKE) run-docker-release


clean:
	cmake -E rm -rf build

build-test-debug:
	cmake --preset test-debug
	cmake --build --preset test-debug --target unit_tests -j

build-test-release:
	cmake --preset test-release
	cmake --build --preset test-release --target unit_tests -j

build-debug:
	cmake --preset debug
	cmake --build --preset debug -j

build-release:
	cmake --preset release
	cmake --build --preset release -j

run-test-debug: build-test-debug
	ctest --preset test-debug

run-test-release: build-test-release
	ctest --preset test-release

run-debug: build-debug
	./build/debug/app/app

run-release: build-release
	./build/release/app/app

run-docker-debug:
	docker compose run --rm --build app-debug

run-docker-release:
	docker compose run --rm --build app-release

run-docker-test-debug:
	docker compose run --rm --build test-debug

run-docker-test-release:
	docker compose run --rm --build test-release