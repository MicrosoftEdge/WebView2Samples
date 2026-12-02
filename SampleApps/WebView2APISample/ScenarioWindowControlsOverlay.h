// Copyright (C) Microsoft Corporation. All rights reserved.
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#pragma once

#include "stdafx.h"

#ifdef USE_WEBVIEW2_EXPERIMENTAL
#include "ComponentBase.h"
#include <string>

class ScenarioWindowControlsOverlay : public ComponentBase
{
public:
    ScenarioWindowControlsOverlay(AppWindow* appWindow);
    ~ScenarioWindowControlsOverlay() override;
};
#endif
