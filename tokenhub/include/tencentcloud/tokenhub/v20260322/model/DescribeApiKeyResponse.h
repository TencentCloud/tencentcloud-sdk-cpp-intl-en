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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEAPIKEYRESPONSE_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEAPIKEYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/BindingItem.h>
#include <tencentcloud/tokenhub/v20260322/model/QuotaInfo.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeApiKey response structure.
                */
                class DescribeApiKeyResponse : public AbstractModel
                {
                public:
                    DescribeApiKeyResponse();
                    ~DescribeApiKeyResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取API Key ID.
                     * @return ApiKeyId API Key ID.
                     * 
                     */
                    std::string GetApiKeyId() const;

                    /**
                     * 判断参数 ApiKeyId 是否已赋值
                     * @return ApiKeyId 是否已赋值
                     * 
                     */
                    bool ApiKeyIdHasBeenSet() const;

                    /**
                     * 获取Name
                     * @return Name Name
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取API key value (plaintext).
                     * @return ApiKey API key value (plaintext).
                     * 
                     */
                    std::string GetApiKey() const;

                    /**
                     * 判断参数 ApiKey 是否已赋值
                     * @return ApiKey 是否已赋值
                     * 
                     */
                    bool ApiKeyHasBeenSet() const;

                    /**
                     * 获取Remarks.
                     * @return Remark Remarks.
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取Platform type. Enumerated values: maas
                     * @return Platform Platform type. Enumerated values: maas
                     * 
                     */
                    std::string GetPlatform() const;

                    /**
                     * 判断参数 Platform 是否已赋值
                     * @return Platform 是否已赋值
                     * 
                     */
                    bool PlatformHasBeenSet() const;

                    /**
                     * 获取Root account.
                     * @return Uin Root account.
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取Sub-account.
                     * @return SubUin Sub-account.
                     * 
                     */
                    std::string GetSubUin() const;

                    /**
                     * 判断参数 SubUin 是否已赋值
                     * @return SubUin 是否已赋值
                     * 
                     */
                    bool SubUinHasBeenSet() const;

                    /**
                     * 获取Status. Valid values: enable, disable.
                     * @return Status Status. Valid values: enable, disable.
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     * @return BindType Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     * 
                     */
                    std::string GetBindType() const;

                    /**
                     * 判断参数 BindType 是否已赋值
                     * @return BindType 是否已赋值
                     * 
                     */
                    bool BindTypeHasBeenSet() const;

                    /**
                     * 获取Creation time. Format: YYYY-MM-DD HH:mm:ss.
                     * @return CreateTime Creation time. Format: YYYY-MM-DD HH:mm:ss.
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取Update time. Format: YYYY-MM-DD HH:mm:ss.
                     * @return UpdateTime Update time. Format: YYYY-MM-DD HH:mm:ss.
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取Application ID.
                     * @return AppId Application ID.
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取Whether it is editable. true means editable, false means non-editable.
                     * @return Editable Whether it is editable. true means editable, false means non-editable.
                     * 
                     */
                    bool GetEditable() const;

                    /**
                     * 判断参数 Editable 是否已赋值
                     * @return Editable 是否已赋值
                     * 
                     */
                    bool EditableHasBeenSet() const;

                    /**
                     * 获取List of bound resources. Distinguishes between endpoint and model types.
                     * @return BindingItems List of bound resources. Distinguishes between endpoint and model types.
                     * 
                     */
                    std::vector<BindingItem> GetBindingItems() const;

                    /**
                     * 判断参数 BindingItems 是否已赋值
                     * @return BindingItems 是否已赋值
                     * 
                     */
                    bool BindingItemsHasBeenSet() const;

                    /**
                     * 获取IP allowlist. IPv4 and CIDR formats are supported. An empty array indicates no IP restriction.
                     * @return IpWhitelist IP allowlist. IPv4 and CIDR formats are supported. An empty array indicates no IP restriction.
                     * 
                     */
                    std::vector<std::string> GetIpWhitelist() const;

                    /**
                     * 判断参数 IpWhitelist 是否已赋值
                     * @return IpWhitelist 是否已赋值
                     * 
                     */
                    bool IpWhitelistHasBeenSet() const;

                    /**
                     * 获取This field is empty when Platform is maas.
                     * @return Creator This field is empty when Platform is maas.
                     * 
                     */
                    std::string GetCreator() const;

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取Token quota multidimensional information. This field is not returned if no quota is configured.
                     * @return QuotaSet Token quota multidimensional information. This field is not returned if no quota is configured.
                     * 
                     */
                    std::vector<QuotaInfo> GetQuotaSet() const;

                    /**
                     * 判断参数 QuotaSet 是否已赋值
                     * @return QuotaSet 是否已赋值
                     * 
                     */
                    bool QuotaSetHasBeenSet() const;

                    /**
                     * 获取Token quota status. An empty string means no quota package is configured. `active` means configured and currently available. `inactive` means configured but quota exhausted.
                     * @return QuotaStatus Token quota status. An empty string means no quota package is configured. `active` means configured and currently available. `inactive` means configured but quota exhausted.
                     * 
                     */
                    std::string GetQuotaStatus() const;

                    /**
                     * 判断参数 QuotaStatus 是否已赋值
                     * @return QuotaStatus 是否已赋值
                     * 
                     */
                    bool QuotaStatusHasBeenSet() const;

                private:

                    /**
                     * API Key ID.
                     */
                    std::string m_apiKeyId;
                    bool m_apiKeyIdHasBeenSet;

                    /**
                     * Name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * API key value (plaintext).
                     */
                    std::string m_apiKey;
                    bool m_apiKeyHasBeenSet;

                    /**
                     * Remarks.
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * Platform type. Enumerated values: maas
                     */
                    std::string m_platform;
                    bool m_platformHasBeenSet;

                    /**
                     * Root account.
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * Sub-account.
                     */
                    std::string m_subUin;
                    bool m_subUinHasBeenSet;

                    /**
                     * Status. Valid values: enable, disable.
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     */
                    std::string m_bindType;
                    bool m_bindTypeHasBeenSet;

                    /**
                     * Creation time. Format: YYYY-MM-DD HH:mm:ss.
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * Update time. Format: YYYY-MM-DD HH:mm:ss.
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * Application ID.
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * Whether it is editable. true means editable, false means non-editable.
                     */
                    bool m_editable;
                    bool m_editableHasBeenSet;

                    /**
                     * List of bound resources. Distinguishes between endpoint and model types.
                     */
                    std::vector<BindingItem> m_bindingItems;
                    bool m_bindingItemsHasBeenSet;

                    /**
                     * IP allowlist. IPv4 and CIDR formats are supported. An empty array indicates no IP restriction.
                     */
                    std::vector<std::string> m_ipWhitelist;
                    bool m_ipWhitelistHasBeenSet;

                    /**
                     * This field is empty when Platform is maas.
                     */
                    std::string m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * Token quota multidimensional information. This field is not returned if no quota is configured.
                     */
                    std::vector<QuotaInfo> m_quotaSet;
                    bool m_quotaSetHasBeenSet;

                    /**
                     * Token quota status. An empty string means no quota package is configured. `active` means configured and currently available. `inactive` means configured but quota exhausted.
                     */
                    std::string m_quotaStatus;
                    bool m_quotaStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEAPIKEYRESPONSE_H_
