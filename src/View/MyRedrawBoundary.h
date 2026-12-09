// AUI Framework - Declarative UI toolkit for modern C++20
// Copyright (C) 2020-2025 Alex2772 and Contributors
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.
//


#pragma once

#include <AUI/Util/ALayoutInflater.h>
#include <AUI/View/ARedrawBoundary.h>
#include <AUI/View/AViewContainer.h>

/**
 * @brief declarative::RedrawBoundary for lua.
 * @details
 * A view pushed to lua must be an ILuaExposedView, and the view class of declarative::RedrawBoundary is not public;
 * lua gets a container holding the boundary instead. Styles set from lua apply to the container, the boundary fills it.
 */
class MyRedrawBoundary : public AViewContainer {
public:
    explicit MyRedrawBoundary(_<AView> content) {
        ALayoutInflater::inflate(this, declarative::RedrawBoundary { .content = std::move(content) }());
    }
};
