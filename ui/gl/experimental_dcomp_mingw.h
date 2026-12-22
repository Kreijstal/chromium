// Copyright 2026 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

// MinGW: experimental DComp interfaces used by Chromium, from
// DirectX-Headers include/experimental-composition/experimental-dcomp.h.
// That header's overloads are in MSVC vtable order, so it is not used.

#ifndef UI_GL_EXPERIMENTAL_DCOMP_MINGW_H_
#define UI_GL_EXPERIMENTAL_DCOMP_MINGW_H_

#include <windows.h>

#include <dcomp.h>

#undef INTERFACE
#define INTERFACE EXPERIMENTAL_IDCompositionDevice6
DECLARE_INTERFACE_IID_(EXPERIMENTAL_IDCompositionDevice6,
                       IDCompositionDevice5,
                       "4CA97A18-CBFD-4B0D-89E1-F7FA86D8D63E") {
  STDMETHOD(PresentCompositionTextures)(THIS_ IUnknown* const* pCommandQueue,
                                        UINT queueCount) PURE;
};
#undef INTERFACE
__CRT_UUID_DECL(EXPERIMENTAL_IDCompositionDevice6,
                0x4ca97a18, 0xcbfd, 0x4b0d,
                0x89, 0xe1, 0xf7, 0xfa, 0x86, 0xd8, 0xd6, 0x3e)

struct IDCompositionColorBrush;
struct IDCompositionSurfaceBrush;

#define INTERFACE EXPERIMENTAL_IDCompositionDevice7
DECLARE_INTERFACE_IID_(EXPERIMENTAL_IDCompositionDevice7,
                       EXPERIMENTAL_IDCompositionDevice6,
                       "07B0BFD7-BBA5-4F37-8965-B9333275CA51") {
  STDMETHOD(CreateColorBrush)(THIS_ IDCompositionColorBrush** brush) PURE;
  STDMETHOD(CreateSurfaceBrush)(THIS_ IDCompositionSurfaceBrush** brush) PURE;
};
#undef INTERFACE
__CRT_UUID_DECL(EXPERIMENTAL_IDCompositionDevice7,
                0x07b0bfd7, 0xbba5, 0x4f37,
                0x89, 0x65, 0xb9, 0x33, 0x32, 0x75, 0xca, 0x51)

#endif  // UI_GL_EXPERIMENTAL_DCOMP_MINGW_H_
