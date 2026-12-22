// Copyright 2026 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

// MinGW: the Windows ML execution providers are not built, so the Windows App
// Runtime is never installed.

#include "chrome/browser/webnn/win_app_runtime_installer.h"

namespace webnn {

void SchedulePlatformRuntimeInstallationIfRequired() {}

}  // namespace webnn
