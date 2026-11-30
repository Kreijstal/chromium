// Copyright 2026 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

// MinGW: the Windows ML catalog headers need MSVC, so report no extra EPs,
// as on a system without the Windows App Runtime.

#include <string>
#include <utility>

#include "base/command_line.h"
#include "base/containers/flat_map.h"
#include "services/webnn/host/execution_provider_initializer.h"

namespace webnn {

void AddTestingEpsFromCommandLine(
    const base::CommandLine& command_line,
    base::flat_map<std::string, mojom::EpPackageInfoPtr>& ep_package_info_map) {
}

void EnsureExecutionProvidersReady(
    base::OnceCallback<
        void(base::flat_map<std::string, mojom::EpPackageInfoPtr>)> callback) {
  std::move(callback).Run({});
}

}  // namespace webnn
