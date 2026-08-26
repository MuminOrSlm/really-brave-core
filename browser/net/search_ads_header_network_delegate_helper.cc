/* Copyright (c) 2022 The Brave Authors. All rights reserved.
 * This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this file,
 * You can obtain one at https://mozilla.org/MPL/2.0/. */

#include "brave/browser/net/search_ads_header_network_delegate_helper.h"

#include "base/check.h"
#include "net/base/net_errors.h"

namespace brave {

// The `Brave-Search-Ads` header was only ever set (to disable search ads) for
// profiles with Brave Rewards enabled: either the profile was connected to an
// external wallet, or it was not connected but had opted out of search result
// ads. Without Rewards, that condition can never be true, so the header is
// never set and search ads are left to the server default, exactly as they
// were for any profile with Rewards disabled.
template <template <typename> class T>
int OnBeforeStartTransaction_SearchAdsHeader(
    net::HttpRequestHeaders* headers,
    const ResponseCallback& next_callback,
    T<BraveRequestInfo> request) {
  CHECK(request);
  return net::OK;
}

template int OnBeforeStartTransaction_SearchAdsHeader<std::shared_ptr>(
    net::HttpRequestHeaders* headers,
    const ResponseCallback& next_callback,
    std::shared_ptr<BraveRequestInfo> request);

template int OnBeforeStartTransaction_SearchAdsHeader<base::WeakPtr>(
    net::HttpRequestHeaders* headers,
    const ResponseCallback& next_callback,
    base::WeakPtr<BraveRequestInfo> request);

}  // namespace brave
