// Copyright 2024 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include "media/base/libaom_thread_wrapper.h"

#include "third_party/libaom/libaom_buildflags.h"

// aom_set_worker_interface and aom_util/aom_thread.h are private to libaom.
// A system library manages its own workers.
#if BUILDFLAG(LIBAOM_HAS_WORKER_INTERFACE)
#include "base/logging.h"
#include "media/base/codec_worker_impl.h"
#include "third_party/libaom/source/libaom/aom_util/aom_thread.h"

namespace media {

void InitLibAomThreadWrapper() {
  const AVxWorkerInterface interface =
      CodecWorkerImpl<AVxWorkerInterface, AVxWorkerImpl, AVxWorker,
                      AVxWorkerStatus, AVX_WORKER_STATUS_NOT_OK,
                      AVX_WORKER_STATUS_OK,
                      AVX_WORKER_STATUS_WORKING>::GetCodecWorkerInterface();
  CHECK(aom_set_worker_interface(&interface));
}

}  // namespace media

#endif  // BUILDFLAG(LIBAOM_HAS_WORKER_INTERFACE)
