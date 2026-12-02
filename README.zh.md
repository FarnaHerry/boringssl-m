# boringssl-m

> 通过 C++23 模块提供 BoringSSL 0.20261105.0（libcrypto 与 libssl）。

[English](README.md) · **简体中文** · [Upstream](https://github.com/google/boringssl) · [Releases](https://github.com/FarnaHerry/boringssl-m/releases) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)

原样保留上游 `<openssl/...>` C API，底层依赖 `compat.boringssl` 0.20261105.0 图内源码静态构建（`-DOPENSSL_NO_ASM`），支持 Linux（glibc 与 musl 静态打包）、macOS、Windows、Android 与 iOS 跨平台编译。完整导出面由编译器从头文件推导记录于 [src/surface.tsv](src/surface.tsv)，并在构建期由 `build.mcpp` 渲染。

## Modules

- `import farnaherry.mwrap.boringssl;`：重导出以下全部模块
- `import farnaherry.mwrap.boringssl.crypto;`：libcrypto — EVP/AEAD（`XChaCha20-Poly1305`）、X25519、Ed25519、ML-KEM-768、HKDF、HMAC、RAND、BIO、X509、PEM、ERR
- `import farnaherry.mwrap.boringssl.ssl;`：libssl — TLS 1.2/1.3、uTLS（GREASE、扩展重排、ALPS、证书压缩、ECH GREASE）、QUIC-TLS（`SSL_QUIC_METHOD`）
- `import farnaherry.mwrap.boringssl.macros;`：`TLS1_3_VERSION`、`SSL_MODE_*`、`SSL_VERIFY_*`、`SSL_ERROR_*`、`MLKEM768_*` 等（位于 `farnaherry::mwrap::boringssl::macros`）

> More Modules API -> [模块与 API](docs/usage.md)

## 快速开始

```sh
mcpp new boringssl-demo --template farnaherry.mwrap.boringssl@0.20261105.0
cd boringssl-demo
mcpp run
```

```toml
[dependencies]
farnaherry.mwrap.boringssl = "0.20261105.0"
```

同一翻译单元同时 `#include <mwrap/boringssl/macros.hpp>` 与 `import farnaherry.mwrap.boringssl;` 时，须将所有 `#include` 置于首个 `import` 之前。

## 许可

封装层采用 [Apache-2.0](LICENSE)（归属 mcpp-community，见 [NOTICE](NOTICE)）。BoringSSL 上游保留 Apache License 2.0 许可（[upstream/boringssl/LICENSE](upstream/boringssl/LICENSE)、[README](upstream/boringssl/README.md)）。
