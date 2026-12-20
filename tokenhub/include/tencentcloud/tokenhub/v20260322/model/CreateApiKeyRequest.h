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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_CREATEAPIKEYREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_CREATEAPIKEYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/BindingItem.h>
#include <tencentcloud/tokenhub/v20260322/model/QuotaCreateItem.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * CreateApiKey request structure.
                */
                class CreateApiKeyRequest : public AbstractModel
                {
                public:
                    CreateApiKeyRequest();
                    ~CreateApiKeyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>API key name. It cannot be modified after creation.</p>
                     * @return ApiKeyName <p>API key name. It cannot be modified after creation.</p>
                     * 
                     */
                    std::string GetApiKeyName() const;

                    /**
                     * 设置<p>API key name. It cannot be modified after creation.</p>
                     * @param _apiKeyName <p>API key name. It cannot be modified after creation.</p>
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
                     * 获取<p>Platform type. Value: maas</p>
                     * @return Platform <p>Platform type. Value: maas</p>
                     * 
                     */
                    std::string GetPlatform() const;

                    /**
                     * 设置<p>Platform type. Value: maas</p>
                     * @param _platform <p>Platform type. Value: maas</p>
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
                     * 获取<p>Binding type. Value: all (all models and access points), model_custom_endpoint_custom (custom model + custom access point).</p><p>Enumeration values:</p><ul><li>all: All models and access points</li><li>model_custom_endpoint_custom: Custom model + custom access point</li></ul>
                     * @return BindType <p>Binding type. Value: all (all models and access points), model_custom_endpoint_custom (custom model + custom access point).</p><p>Enumeration values:</p><ul><li>all: All models and access points</li><li>model_custom_endpoint_custom: Custom model + custom access point</li></ul>
                     * 
                     */
                    std::string GetBindType() const;

                    /**
                     * 设置<p>Binding type. Value: all (all models and access points), model_custom_endpoint_custom (custom model + custom access point).</p><p>Enumeration values:</p><ul><li>all: All models and access points</li><li>model_custom_endpoint_custom: Custom model + custom access point</li></ul>
                     * @param _bindType <p>Binding type. Value: all (all models and access points), model_custom_endpoint_custom (custom model + custom access point).</p><p>Enumeration values:</p><ul><li>all: All models and access points</li><li>model_custom_endpoint_custom: Custom model + custom access point</li></ul>
                     * 
                     */
                    void SetBindType(const std::string& _bindType);

                    /**
                     * 判断参数 BindType 是否已赋值
                     * @return BindType 是否已赋值
                     * 
                     */
                    bool BindTypeHasBeenSet() const;

                    /**
                     * 获取<p>Remark information.</p>
                     * @return Remark <p>Remark information.</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>Remark information.</p>
                     * @param _remark <p>Remark information.</p>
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
                     * 获取<p>Initial status. Valid values: enable, disable. Default if not passed: enable.</p>
                     * @return Status <p>Initial status. Valid values: enable, disable. Default if not passed: enable.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Initial status. Valid values: enable, disable. Default if not passed: enable.</p>
                     * @param _status <p>Initial status. Valid values: enable, disable. Default if not passed: enable.</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Resource bound list (mix of model and endpoint). Each item requires explicitly specifying ResourceType. Leave it empty when BindType is all; required when BindType is model_custom_endpoint_custom.</p>
                     * @return Bindings <p>Resource bound list (mix of model and endpoint). Each item requires explicitly specifying ResourceType. Leave it empty when BindType is all; required when BindType is model_custom_endpoint_custom.</p>
                     * 
                     */
                    std::vector<BindingItem> GetBindings() const;

                    /**
                     * 设置<p>Resource bound list (mix of model and endpoint). Each item requires explicitly specifying ResourceType. Leave it empty when BindType is all; required when BindType is model_custom_endpoint_custom.</p>
                     * @param _bindings <p>Resource bound list (mix of model and endpoint). Each item requires explicitly specifying ResourceType. Leave it empty when BindType is all; required when BindType is model_custom_endpoint_custom.</p>
                     * 
                     */
                    void SetBindings(const std::vector<BindingItem>& _bindings);

                    /**
                     * 判断参数 Bindings 是否已赋值
                     * @return Bindings 是否已赋值
                     * 
                     */
                    bool BindingsHasBeenSet() const;

                    /**
                     * 获取<p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Passing no value or an empty array indicates no IP restriction.</p>
                     * @return IpWhitelist <p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Passing no value or an empty array indicates no IP restriction.</p>
                     * 
                     */
                    std::vector<std::string> GetIpWhitelist() const;

                    /**
                     * 设置<p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Passing no value or an empty array indicates no IP restriction.</p>
                     * @param _ipWhitelist <p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Passing no value or an empty array indicates no IP restriction.</p>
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
                     * 获取<p>Token quota configuration dimension list. Optional. If not passed, quota is disabled.</p>
                     * @return Quotas <p>Token quota configuration dimension list. Optional. If not passed, quota is disabled.</p>
                     * 
                     */
                    std::vector<QuotaCreateItem> GetQuotas() const;

                    /**
                     * 设置<p>Token quota configuration dimension list. Optional. If not passed, quota is disabled.</p>
                     * @param _quotas <p>Token quota configuration dimension list. Optional. If not passed, quota is disabled.</p>
                     * 
                     */
                    void SetQuotas(const std::vector<QuotaCreateItem>& _quotas);

                    /**
                     * 判断参数 Quotas 是否已赋值
                     * @return Quotas 是否已赋值
                     * 
                     */
                    bool QuotasHasBeenSet() const;

                private:

                    /**
                     * <p>API key name. It cannot be modified after creation.</p>
                     */
                    std::string m_apiKeyName;
                    bool m_apiKeyNameHasBeenSet;

                    /**
                     * <p>Platform type. Value: maas</p>
                     */
                    std::string m_platform;
                    bool m_platformHasBeenSet;

                    /**
                     * <p>Binding type. Value: all (all models and access points), model_custom_endpoint_custom (custom model + custom access point).</p><p>Enumeration values:</p><ul><li>all: All models and access points</li><li>model_custom_endpoint_custom: Custom model + custom access point</li></ul>
                     */
                    std::string m_bindType;
                    bool m_bindTypeHasBeenSet;

                    /**
                     * <p>Remark information.</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>Initial status. Valid values: enable, disable. Default if not passed: enable.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Resource bound list (mix of model and endpoint). Each item requires explicitly specifying ResourceType. Leave it empty when BindType is all; required when BindType is model_custom_endpoint_custom.</p>
                     */
                    std::vector<BindingItem> m_bindings;
                    bool m_bindingsHasBeenSet;

                    /**
                     * <p>IP allowlist. Supports IPv4 (for example, 1.2.3.4) and CIDR (for example, 10.0.0.0/24) formats. IPv6 is not currently supported. Up to 50 entries, duplicates not supported. Passing no value or an empty array indicates no IP restriction.</p>
                     */
                    std::vector<std::string> m_ipWhitelist;
                    bool m_ipWhitelistHasBeenSet;

                    /**
                     * <p>Token quota configuration dimension list. Optional. If not passed, quota is disabled.</p>
                     */
                    std::vector<QuotaCreateItem> m_quotas;
                    bool m_quotasHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_CREATEAPIKEYREQUEST_H_
