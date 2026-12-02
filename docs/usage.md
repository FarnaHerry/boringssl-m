# Usage and API

`import mcpplibs.mwrap.boringssl;` re-exports:

- `mcpplibs.mwrap.boringssl.crypto`: libcrypto declarations (AEAD, EVP, X25519, Ed25519, ML-KEM-768, HKDF, HMAC, RAND, BIO, X509, PEM, ERR, CBS/CBB)
- `mcpplibs.mwrap.boringssl.ssl`: libssl declarations (TLS 1.2/1.3, uTLS GREASE / extension permutation / ALPS / ECH GREASE / cert compression, RFC 9001 `SSL_QUIC_METHOD`)
- `mcpplibs.mwrap.boringssl.macros`: header constants and single-call macros in `mcpplibs::mwrap::boringssl::macros`

All declarations are derived from BoringSSL's public `<openssl/...>` headers by `tools/surface.py` and rendered at build time by `build.mcpp` from `src/surface.tsv`.

When mixing `#include <openssl/...>` or `#include <mwrap/boringssl/macros.hpp>` with `import mcpplibs.mwrap.boringssl;` in the same translation unit, place all `#include` directives before the first `import`.
