// Copyright 2024 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include "third_party/blink/renderer/platform/image-decoders/png/png_image_decoder.h"

#include "base/no_destructor.h"
#include "skia/buildflags.h"
#include "third_party/blink/renderer/platform/wtf/text/atomic_string.h"
#if BUILDFLAG(SKIA_BUILD_RUST_PNG)
#include "third_party/skia/include/codec/SkPngRustDecoder.h"
#else
#include "third_party/skia/include/codec/SkPngDecoder.h"
#endif
#include "third_party/skia/include/core/SkStream.h"

namespace blink {

PngImageDecoder::~PngImageDecoder() = default;

String PngImageDecoder::FilenameExtension() const {
  return "png";
}

const AtomicString& PngImageDecoder::MimeType() const {
  static const base::NoDestructor<AtomicString> png_mime_type(
      AtomicString::FromLiteral<"image/png">());
  return *png_mime_type;
}

std::unique_ptr<SkCodec> PngImageDecoder::OnCreateSkCodec(
    std::unique_ptr<SkStream> stream,
    SkCodec::Result* result) {
#if BUILDFLAG(SKIA_BUILD_RUST_PNG)
  std::unique_ptr<SkCodec> codec =
      SkPngRustDecoder::Decode(std::move(stream), result);
#else
  // No Rust: libpng decoder.
  std::unique_ptr<SkCodec> codec =
      SkPngDecoder::Decode(std::move(stream), result);
#endif
  return codec;
}

}  // namespace blink
