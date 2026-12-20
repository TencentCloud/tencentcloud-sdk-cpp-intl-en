/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYAPIKEYINFOREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYAPIKEYINFOREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/QuotasDesired.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * ModifyApiKeyInfo request structure.
                */
                class ModifyApiKeyInfoRequest : public AbstractModel
                {
                public:
                    ModifyApiKeyInfoRequest();
                    ~ModifyApiKeyInfoRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>API Key ID.</p>
                     * @return ApiKeyId <p>API Key ID.</p>
                     * 
                     */
                    std::string GetApiKeyId() const;

                    /**
                     * 设置<p>API Key ID.</p>
                     * @param _apiKeyId <p>API Key ID.</p>
                     * 
                     */
                    void SetApiKeyId(const std::string& _apiKeyId);

                    /**
                     * 判断参数 ApiKeyId 是否已赋值
                     * @return ApiKeyId 是否已赋值
                     * 
                     */
                    bool ApiKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Platform type. Value: maas.</p>
                     * @return Platform <p>Platform type. Value: maas.</p>
                     * 
                     */
                    std::string GetPlatform() const;

                    /**
                     * 设置<p>Platform type. Value: maas.</p>
                     * @param _platform <p>Platform type. Value: maas.</p>
                     * 
                     */
                    void SetPlatform(const std::string& _platform);

                    /**
                     * 判断参数 Platform 是否已赋值
                     * @return Platform 是否已赋值
                     * 
                     */
                    bool PlatformHasBeenSet() const;

                    /**
                     * 获取<p>API key name. Maximum 128 characters. Not passing it means no modification.</p>
                     * @return ApiKeyName <p>API key name. Maximum 128 characters. Not passing it means no modification.</p>
                     * 
                     */
                    std::string GetApiKeyName() const;

                    /**
                     * 设置<p>API key name. Maximum 128 characters. Not passing it means no modification.</p>
                     * @param _apiKeyName <p>API key name. Maximum 128 characters. Not passing it means no modification.</p>
                     * 
                     */
                    void SetApiKeyName(const std::string& _apiKeyName);

                    /**
                     * 判断参数 ApiKeyName 是否已赋值
                     * @return ApiKeyName 是否已赋值
                     * 
                     */
                    bool ApiKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>Remarks.</p>
                     * @return Remark <p>Remarks.</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>Remarks.</p>
                     * @param _remark <p>Remarks.</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Pass an empty array to clear the allowlist (no IP limit). If not passed, no modification is made.</p>
                     * @return IpWhitelist <p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Pass an empty array to clear the allowlist (no IP limit). If not passed, no modification is made.</p>
                     * 
                     */
                    std::vector<std::string> GetIpWhitelist() const;

                    /**
                     * 设置<p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Pass an empty array to clear the allowlist (no IP limit). If not passed, no modification is made.</p>
                     * @param _ipWhitelist <p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Pass an empty array to clear the allowlist (no IP limit). If not passed, no modification is made.</p>
                     * 
                     */
                    void SetIpWhitelist(const std::vector<std::string>& _ipWhitelist);

                    /**
                     * 判断参数 IpWhitelist 是否已赋值
                     * @return IpWhitelist 是否已赋值
                     * 
                     */
                    bool IpWhitelistHasBeenSet() const;

                    /**
                     * 获取<p>[To modify the quota, the QuotaDesired parameter is recommended] Desired state of Token quota. Optional. If not passed, no modification is made. Passing an empty array means clearing. It is mutually exclusive with the Quotas (Token quota configuration) field and cannot be passed at the same time.</p>
                     * @return QuotasDesired <p>[To modify the quota, the QuotaDesired parameter is recommended] Desired state of Token quota. Optional. If not passed, no modification is made. Passing an empty array means clearing. It is mutually exclusive with the Quotas (Token quota configuration) field and cannot be passed at the same time.</p>
                     * 
                     */
                    std::vector<QuotasDesired> GetQuotasDesired() const;

                    /**
                     * 设置<p>[To modify the quota, the QuotaDesired parameter is recommended] Desired state of Token quota. Optional. If not passed, no modification is made. Passing an empty array means clearing. It is mutually exclusive with the Quotas (Token quota configuration) field and cannot be passed at the same time.</p>
                     * @param _quotasDesired <p>[To modify the quota, the QuotaDesired parameter is recommended] Desired state of Token quota. Optional. If not passed, no modification is made. Passing an empty array means clearing. It is mutually exclusive with the Quotas (Token quota configuration) field and cannot be passed at the same time.</p>
                     * 
                     */
                    void SetQuotasDesired(const std::vector<QuotasDesired>& _quotasDesired);

                    /**
                     * 判断参数 QuotasDesired 是否已赋值
                     * @return QuotasDesired 是否已赋值
                     * 
                     */
                    bool QuotasDesiredHasBeenSet() const;

                private:

                    /**
                     * <p>API Key ID.</p>
                     */
                    std::string m_apiKeyId;
                    bool m_apiKeyIdHasBeenSet;

                    /**
                     * <p>Platform type. Value: maas.</p>
                     */
                    std::string m_platform;
                    bool m_platformHasBeenSet;

                    /**
                     * <p>API key name. Maximum 128 characters. Not passing it means no modification.</p>
                     */
                    std::string m_apiKeyName;
                    bool m_apiKeyNameHasBeenSet;

                    /**
                     * <p>Remarks.</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Pass an empty array to clear the allowlist (no IP limit). If not passed, no modification is made.</p>
                     */
                    std::vector<std::string> m_ipWhitelist;
                    bool m_ipWhitelistHasBeenSet;

                    /**
                     * <p>[To modify the quota, the QuotaDesired parameter is recommended] Desired state of Token quota. Optional. If not passed, no modification is made. Passing an empty array means clearing. It is mutually exclusive with the Quotas (Token quota configuration) field and cannot be passed at the same time.</p>
                     */
                    std::vector<QuotasDesired> m_quotasDesired;
                    bool m_quotasDesiredHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYAPIKEYINFOREQUEST_H_
