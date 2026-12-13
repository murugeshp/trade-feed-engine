# Architecture Notes

The initial design starts with a synthetic in-memory event source.

Planned components:

1. Event source
2. Event dequeuer / producer
3. Multi-stage processing pipeline
4. Cache writer
5. Message publisher

Each infrastructure integration should be replaceable behind an interface. The first milestone intentionally avoids external services.
