# boringssl-m

> BoringSSL 0.20261105.0 (libcrypto and libssl) through C++23 modules.

**English** · [简体中文](README.zh.md) · [Upstream](https://github.com/google/boringssl) · [Releases](https://github.com/FarnaHerry/boringssl-m/releases) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)

The upstream C API is preserved unchanged over `compat.boringssl` 0.20261105.0, built natively inside mcpp's build graph as a portable static library (`-DOPENSSL_NO_ASM`) across Linux (glibc and musl), macOS, Windows, Android, and iOS. The module surface is derived from the public `<openssl/...>` headers in [src/surface.tsv](src/surface.tsv) and rendered at build time by `build.mcpp`.

## Modules

- `import farnaherry.mwrap.boringssl;`: everything below
- `import farnaherry.mwrap.boringssl.crypto;`: libcrypto — EVP/AEAD (`XChaCha20-Poly1305`), X25519, Ed25519, ML-KEM-768, HKDF, HMAC, RAND, BIO, X509, PEM, ERR
- `import farnaherry.mwrap.boringssl.ssl;`: libssl — TLS 1.2/1.3, uTLS (`SSL_CTX_set_grease_enabled`, `SSL_CTX_set_permute_extensions`, ALPS, cert compression, ECH GREASE), QUIC-TLS (`SSL_QUIC_METHOD`)
- `import farnaherry.mwrap.boringssl.macros;`: `TLS1_3_VERSION`, `SSL_MODE_*`, `SSL_VERIFY_*`, `SSL_ERROR_*`, `MLKEM768_*` … in `farnaherry::mwrap::boringssl::macros`

> More Modules API -> [Usage and API](docs/usage.md)

## Getting started

```sh
mcpp new boringssl-demo --template farnaherry.mwrap.boringssl@0.20261105.0
cd boringssl-demo
mcpp run
```

```toml
[dependencies]
farnaherry.mwrap.boringssl = "0.20261105.0"
```

When mixing `#include <mwrap/boringssl/macros.hpp>` with `import farnaherry.mwrap.boringssl;`, place all `#include` directives before the first `import`.

## License

[Apache-2.0](LICENSE) for the wrapper, by mcpp-community ([NOTICE](NOTICE)). BoringSSL remains under the Apache License 2.0 ([upstream/boringssl/LICENSE](upstream/boringssl/LICENSE), [README](upstream/boringssl/README.md)).
