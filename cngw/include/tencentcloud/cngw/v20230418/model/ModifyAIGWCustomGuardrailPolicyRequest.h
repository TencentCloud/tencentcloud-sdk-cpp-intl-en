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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWCUSTOMGUARDRAILPOLICYREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWCUSTOMGUARDRAILPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailServiceConfigPatch.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailAuthConfigPatch.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailDecisionConfigPatch.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailBehaviorConfigPatch.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailFilterConfigPatch.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailScopeInput.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyAIGWCustomGuardrailPolicy request structure.
                */
                class ModifyAIGWCustomGuardrailPolicyRequest : public AbstractModel
                {
                public:
                    ModifyAIGWCustomGuardrailPolicyRequest();
                    ~ModifyAIGWCustomGuardrailPolicyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Policy ID.</p>
                     * @return PolicyId <p>Policy ID.</p>
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置<p>Policy ID.</p>
                     * @param _policyId <p>Policy ID.</p>
                     * 
                     */
                    void SetPolicyId(const std::string& _policyId);

                    /**
                     * 判断参数 PolicyId 是否已赋值
                     * @return PolicyId 是否已赋值
                     * 
                     */
                    bool PolicyIdHasBeenSet() const;

                    /**
                     * 获取<p>Policy name, 1 to 64 characters in length.</p>
                     * @return Name <p>Policy name, 1 to 64 characters in length.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Policy name, 1 to 64 characters in length.</p>
                     * @param _name <p>Policy name, 1 to 64 characters in length.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Policy description, up to 200 characters. Pass an empty string to clear it.</p>
                     * @return Description <p>Policy description, up to 200 characters. Pass an empty string to clear it.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Policy description, up to 200 characters. Pass an empty string to clear it.</p>
                     * @param _description <p>Policy description, up to 200 characters. Pass an empty string to clear it.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the policy.</p>
                     * @return Enabled <p>Whether to enable the policy.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Whether to enable the policy.</p>
                     * @param _enabled <p>Whether to enable the policy.</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>Partial update configuration for the review service.</p>
                     * @return ServiceConfig <p>Partial update configuration for the review service.</p>
                     * 
                     */
                    CustomGuardrailServiceConfigPatch GetServiceConfig() const;

                    /**
                     * 设置<p>Partial update configuration for the review service.</p>
                     * @param _serviceConfig <p>Partial update configuration for the review service.</p>
                     * 
                     */
                    void SetServiceConfig(const CustomGuardrailServiceConfigPatch& _serviceConfig);

                    /**
                     * 判断参数 ServiceConfig 是否已赋值
                     * @return ServiceConfig 是否已赋值
                     * 
                     */
                    bool ServiceConfigHasBeenSet() const;

                    /**
                     * 获取<p>Partial update configuration for review service authentication.</p>
                     * @return AuthConfig <p>Partial update configuration for review service authentication.</p>
                     * 
                     */
                    CustomGuardrailAuthConfigPatch GetAuthConfig() const;

                    /**
                     * 设置<p>Partial update configuration for review service authentication.</p>
                     * @param _authConfig <p>Partial update configuration for review service authentication.</p>
                     * 
                     */
                    void SetAuthConfig(const CustomGuardrailAuthConfigPatch& _authConfig);

                    /**
                     * 判断参数 AuthConfig 是否已赋值
                     * @return AuthConfig 是否已赋值
                     * 
                     */
                    bool AuthConfigHasBeenSet() const;

                    /**
                     * 获取<p>Partial update configuration for review response determination.</p>
                     * @return DecisionConfig <p>Partial update configuration for review response determination.</p>
                     * 
                     */
                    CustomGuardrailDecisionConfigPatch GetDecisionConfig() const;

                    /**
                     * 设置<p>Partial update configuration for review response determination.</p>
                     * @param _decisionConfig <p>Partial update configuration for review response determination.</p>
                     * 
                     */
                    void SetDecisionConfig(const CustomGuardrailDecisionConfigPatch& _decisionConfig);

                    /**
                     * 判断参数 DecisionConfig 是否已赋值
                     * @return DecisionConfig 是否已赋值
                     * 
                     */
                    bool DecisionConfigHasBeenSet() const;

                    /**
                     * 获取<p>Partial update configuration for processing actions.</p>
                     * @return BehaviorConfig <p>Partial update configuration for processing actions.</p>
                     * 
                     */
                    CustomGuardrailBehaviorConfigPatch GetBehaviorConfig() const;

                    /**
                     * 设置<p>Partial update configuration for processing actions.</p>
                     * @param _behaviorConfig <p>Partial update configuration for processing actions.</p>
                     * 
                     */
                    void SetBehaviorConfig(const CustomGuardrailBehaviorConfigPatch& _behaviorConfig);

                    /**
                     * 判断参数 BehaviorConfig 是否已赋值
                     * @return BehaviorConfig 是否已赋值
                     * 
                     */
                    bool BehaviorConfigHasBeenSet() const;

                    /**
                     * 获取<p>Partial update configuration for filtering and sampling.</p>
                     * @return FilterConfig <p>Partial update configuration for filtering and sampling.</p>
                     * 
                     */
                    CustomGuardrailFilterConfigPatch GetFilterConfig() const;

                    /**
                     * 设置<p>Partial update configuration for filtering and sampling.</p>
                     * @param _filterConfig <p>Partial update configuration for filtering and sampling.</p>
                     * 
                     */
                    void SetFilterConfig(const CustomGuardrailFilterConfigPatch& _filterConfig);

                    /**
                     * 判断参数 FilterConfig 是否已赋值
                     * @return FilterConfig 是否已赋值
                     * 
                     */
                    bool FilterConfigHasBeenSet() const;

                    /**
                     * 获取<p>Resource binding scope: global or resource. When modifying, pass the new complete scope instead of appending incrementally.</p>
                     * @return Scope <p>Resource binding scope: global or resource. When modifying, pass the new complete scope instead of appending incrementally.</p>
                     * 
                     */
                    CustomGuardrailScopeInput GetScope() const;

                    /**
                     * 设置<p>Resource binding scope: global or resource. When modifying, pass the new complete scope instead of appending incrementally.</p>
                     * @param _scope <p>Resource binding scope: global or resource. When modifying, pass the new complete scope instead of appending incrementally.</p>
                     * 
                     */
                    void SetScope(const CustomGuardrailScopeInput& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Policy ID.</p>
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * <p>Policy name, 1 to 64 characters in length.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Policy description, up to 200 characters. Pass an empty string to clear it.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Whether to enable the policy.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Partial update configuration for the review service.</p>
                     */
                    CustomGuardrailServiceConfigPatch m_serviceConfig;
                    bool m_serviceConfigHasBeenSet;

                    /**
                     * <p>Partial update configuration for review service authentication.</p>
                     */
                    CustomGuardrailAuthConfigPatch m_authConfig;
                    bool m_authConfigHasBeenSet;

                    /**
                     * <p>Partial update configuration for review response determination.</p>
                     */
                    CustomGuardrailDecisionConfigPatch m_decisionConfig;
                    bool m_decisionConfigHasBeenSet;

                    /**
                     * <p>Partial update configuration for processing actions.</p>
                     */
                    CustomGuardrailBehaviorConfigPatch m_behaviorConfig;
                    bool m_behaviorConfigHasBeenSet;

                    /**
                     * <p>Partial update configuration for filtering and sampling.</p>
                     */
                    CustomGuardrailFilterConfigPatch m_filterConfig;
                    bool m_filterConfigHasBeenSet;

                    /**
                     * <p>Resource binding scope: global or resource. When modifying, pass the new complete scope instead of appending incrementally.</p>
                     */
                    CustomGuardrailScopeInput m_scope;
                    bool m_scopeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWCUSTOMGUARDRAILPOLICYREQUEST_H_
