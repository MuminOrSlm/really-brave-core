// Copyright (c) 2024 The Brave Authors. All rights reserved.
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this file,
// You can obtain one at https://mozilla.org/MPL/2.0/.

#include "brave/browser/ui/webui/settings/brave_clear_browsing_data_handler.h"

#include "base/check.h"

namespace settings {

BraveClearBrowsingDataHandler::BraveClearBrowsingDataHandler(
    content::WebUI* webui,
    Profile* profile)
    : ClearBrowsingDataHandler(webui, profile) {
  CHECK(profile);
}

BraveClearBrowsingDataHandler::~BraveClearBrowsingDataHandler() = default;

}  // namespace settings
