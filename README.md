# C++ Low-Latency Trade Processing Engine

A learning project to build a portable, event-driven trade-processing pipeline in modern C++.

The project will grow incrementally, starting with an in-memory trade-event generator and progressing toward database and message-broker integrations, concurrency, and performance engineering.

## Goals

- Practise modern C++17 and selected C++20 features.
- Build a multi-stage, event-driven processing pipeline.
- Explore producer-consumer concurrency, bounded queues, and backpressure.
- Compare blocking and lock-free data structures using repeatable benchmarks.
- Add cache and messaging adapters behind clear interfaces.
- Measure performance rather than making unsupported performance claims.

## Planned architecture

```text
In-memory Trade Event Generator
             |
             v
       Event Source
             |
             v
      C++ Processing Pipeline
  Validate -> Enrich -> Transform -> Serialize
             |
             v
         Cache Writer
             |
             v
       Message Publisher
```

The first implementation will use an in-memory source and sink. Later milestones may add Oracle, Redis, and Kafka adapters. External infrastructure will remain optional so the core pipeline can be tested independently.

## Technology (planned)

- C++17, progressing to C++20 where useful
- CMake
- GCC or Clang
- GoogleTest
- Google Benchmark
- AddressSanitizer, UndefinedBehaviorSanitizer, ThreadSanitizer
- Later integrations: Oracle, Redis, Kafka

## Repository layout

```text
src/          Application source code
tests/        Unit and integration tests
benchmarks/   Performance benchmarks
docs/         Architecture notes and design decisions
```

## Getting started

The initial repository is a project scaffold. Build configuration and the first executable will be added in the first development milestone.

## Development principles

1. Learn and implement one component at a time.
2. Keep external systems behind interfaces.
3. Test correctness before measuring performance.
4. Record benchmark conditions and results.
5. Make claims about performance only when supported by measurements.

## Status

**Milestone 0:** Repository and project scaffold.

**Next milestone:** Create the `TradeEvent` model, a simple synthetic event generator, and the initial CMake build.

## Disclaimer

This is an independent educational prototype. It does not contain proprietary code, schemas, or company-specific implementation details.
