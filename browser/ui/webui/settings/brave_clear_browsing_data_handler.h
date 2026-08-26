// Copyright (c) 2024 The Brave Authors. All rights reserved.
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this file,
// You can obtain one at https://mozilla.org/MPL/2.0/.

#ifndef BRAVE_BROWSER_UI_WEBUI_SETTINGS_BRAVE_CLEAR_BROWSING_DATA_HANDLER_H_
#define BRAVE_BROWSER_UI_WEBUI_SETTINGS_BRAVE_CLEAR_BROWSING_DATA_HANDLER_H_

#include "chrome/browser/ui/webui/settings/settings_clear_browsing_data_handler.h"

class Profile;

namespace settings {

class BraveClearBrowsingDataHandler : public ClearBrowsingDataHandler {
 public:
  BraveClearBrowsingDataHandler(content::WebUI* webui, Profile* profile);
  BraveClearBrowsingDataHandler(const BraveClearBrowsingDataHandler&) = delete;
  BraveClearBrowsingDataHandler& operator=(
      const BraveClearBrowsingDataHandler&) = delete;
  ~BraveClearBrowsingDataHandler() override;
};

}  // namespace settings

#endif  // BRAVE_BROWSER_UI_WEBUI_SETTINGS_BRAVE_CLEAR_BROWSING_DATA_HANDLER_H_
