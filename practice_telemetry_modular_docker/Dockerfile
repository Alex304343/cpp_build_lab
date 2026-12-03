# Общий слой со всеми инструментами
FROM ubuntu:24.04 AS deps

RUN DEBIAN_FRONTEND=noninteractive apt-get update && \
    DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends \
    g++ \
    cmake \
    make \
    zlib1g-dev \
    nlohmann-json3-dev \
    libgtest-dev \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /src


# Сборка приложения
FROM deps AS build-app

ARG MODE=release

COPY . .

RUN make build-${MODE} && mkdir -p /out && cp build/${MODE}/app/app /out/app


# Чистый runtime-образ
FROM ubuntu:24.04 AS runtime

RUN useradd --system --no-create-home --shell /usr/sbin/nologin appuser

WORKDIR /app

COPY --from=build-app --chown=appuser:appuser /out/app /app/app

USER appuser

CMD ["/app/app"]


# Тесты
FROM deps AS tester

ARG MODE=debug

ENV MODE=${MODE}

COPY . .

RUN make build-test-${MODE}

CMD ["sh", "-c", "make run-test-${MODE}"]
