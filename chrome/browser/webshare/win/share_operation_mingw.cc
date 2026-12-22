// Copyright 2026 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

// MinGW: mingw-w64 lacks the async WinRT pieces the share UI needs, so every
// share reports an internal error.

#include <windows.applicationmodel.datatransfer.h>

#include "chrome/browser/webshare/win/share_operation.h"

#include "content/public/browser/web_contents.h"

namespace webshare {

// static
void ShareOperation::SetMaxFileBytesForTesting(uint64_t max_file_bytes) {}

// static
void ShareOperation::SetRoGetActivationFactoryFunctionForTesting(
    decltype(&base::win::RoGetActivationFactory) value) {}

ShareOperation::ShareOperation(const std::string& title,
                               const std::string& text,
                               const GURL& url,
                               content::WebContents* web_contents)
    : web_contents_(web_contents->GetWeakPtr()),
      title_(title),
      text_(text),
      url_(url) {}

ShareOperation::~ShareOperation() = default;

base::WeakPtr<ShareOperation> ShareOperation::AsWeakPtr() {
  return weak_factory_.GetWeakPtr();
}

void ShareOperation::Run(SharedFiles files,
                         blink::mojom::ShareService::ShareCallback callback) {
  std::move(callback).Run(blink::mojom::ShareError::INTERNAL_ERROR);
}

}  // namespace webshare
