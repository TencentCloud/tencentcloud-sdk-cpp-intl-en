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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEAIGWCUSTOMGUARDRAILPOLICYREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEAIGWCUSTOMGUARDRAILPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailServiceConfigInput.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailDecisionConfigInput.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailScopeInput.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailAuthConfigInput.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailBehaviorConfigInput.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailFilterConfigInput.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateAIGWCustomGuardrailPolicy request structure.
                */
                class CreateAIGWCustomGuardrailPolicyRequest : public AbstractModel
                {
                public:
                    CreateAIGWCustomGuardrailPolicyRequest();
                    ~CreateAIGWCustomGuardrailPolicyRequest() = default;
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
                     * 获取<p>Policy name, unique within the same gateway, 1 to 64 characters in length.</p>
                     * @return Name <p>Policy name, unique within the same gateway, 1 to 64 characters in length.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Policy name, unique within the same gateway, 1 to 64 characters in length.</p>
                     * @param _name <p>Policy name, unique within the same gateway, 1 to 64 characters in length.</p>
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
                     * 获取<p>Review service configuration.</p>
                     * @return ServiceConfig <p>Review service configuration.</p>
                     * 
                     */
                    CustomGuardrailServiceConfigInput GetServiceConfig() const;

                    /**
                     * 设置<p>Review service configuration.</p>
                     * @param _serviceConfig <p>Review service configuration.</p>
                     * 
                     */
                    void SetServiceConfig(const CustomGuardrailServiceConfigInput& _serviceConfig);

                    /**
                     * 判断参数 ServiceConfig 是否已赋值
                     * @return ServiceConfig 是否已赋值
                     * 
                     */
                    bool ServiceConfigHasBeenSet() const;

                    /**
                     * 获取<p>Review response determination configuration.</p>
                     * @return DecisionConfig <p>Review response determination configuration.</p>
                     * 
                     */
                    CustomGuardrailDecisionConfigInput GetDecisionConfig() const;

                    /**
                     * 设置<p>Review response determination configuration.</p>
                     * @param _decisionConfig <p>Review response determination configuration.</p>
                     * 
                     */
                    void SetDecisionConfig(const CustomGuardrailDecisionConfigInput& _decisionConfig);

                    /**
                     * 判断参数 DecisionConfig 是否已赋值
                     * @return DecisionConfig 是否已赋值
                     * 
                     */
                    bool DecisionConfigHasBeenSet() const;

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

                    /**
                     * 获取<p>Required. The authentication type must be explicitly selected. For no authentication, enter {"AuthType":"none"}.</p>
                     * @return AuthConfig <p>Required. The authentication type must be explicitly selected. For no authentication, enter {"AuthType":"none"}.</p>
                     * 
                     */
                    CustomGuardrailAuthConfigInput GetAuthConfig() const;

                    /**
                     * 设置<p>Required. The authentication type must be explicitly selected. For no authentication, enter {"AuthType":"none"}.</p>
                     * @param _authConfig <p>Required. The authentication type must be explicitly selected. For no authentication, enter {"AuthType":"none"}.</p>
                     * 
                     */
                    void SetAuthConfig(const CustomGuardrailAuthConfigInput& _authConfig);

                    /**
                     * 判断参数 AuthConfig 是否已赋值
                     * @return AuthConfig 是否已赋值
                     * 
                     */
                    bool AuthConfigHasBeenSet() const;

                    /**
                     * 获取<p>Required. Direction, HandleAction, TimeoutMs, and FailureMode must all be explicitly specified.</p>
                     * @return BehaviorConfig <p>Required. Direction, HandleAction, TimeoutMs, and FailureMode must all be explicitly specified.</p>
                     * 
                     */
                    CustomGuardrailBehaviorConfigInput GetBehaviorConfig() const;

                    /**
                     * 设置<p>Required. Direction, HandleAction, TimeoutMs, and FailureMode must all be explicitly specified.</p>
                     * @param _behaviorConfig <p>Required. Direction, HandleAction, TimeoutMs, and FailureMode must all be explicitly specified.</p>
                     * 
                     */
                    void SetBehaviorConfig(const CustomGuardrailBehaviorConfigInput& _behaviorConfig);

                    /**
                     * 判断参数 BehaviorConfig 是否已赋值
                     * @return BehaviorConfig 是否已赋值
                     * 
                     */
                    bool BehaviorConfigHasBeenSet() const;

                    /**
                     * 获取<p>Policy description, up to 200 characters.</p>
                     * @return Description <p>Policy description, up to 200 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Policy description, up to 200 characters.</p>
                     * @param _description <p>Policy description, up to 200 characters.</p>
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
                     * 获取<p>Whether to enable the policy. Default value: true.</p>
                     * @return Enabled <p>Whether to enable the policy. Default value: true.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Whether to enable the policy. Default value: true.</p>
                     * @param _enabled <p>Whether to enable the policy. Default value: true.</p>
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
                     * 获取<p>Filtering and sampling configuration.</p>
                     * @return FilterConfig <p>Filtering and sampling configuration.</p>
                     * 
                     */
                    CustomGuardrailFilterConfigInput GetFilterConfig() const;

                    /**
                     * 设置<p>Filtering and sampling configuration.</p>
                     * @param _filterConfig <p>Filtering and sampling configuration.</p>
                     * 
                     */
                    void SetFilterConfig(const CustomGuardrailFilterConfigInput& _filterConfig);

                    /**
                     * 判断参数 FilterConfig 是否已赋值
                     * @return FilterConfig 是否已赋值
                     * 
                     */
                    bool FilterConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Policy name, unique within the same gateway, 1 to 64 characters in length.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Review service configuration.</p>
                     */
                    CustomGuardrailServiceConfigInput m_serviceConfig;
                    bool m_serviceConfigHasBeenSet;

                    /**
                     * <p>Review response determination configuration.</p>
                     */
                    CustomGuardrailDecisionConfigInput m_decisionConfig;
                    bool m_decisionConfigHasBeenSet;

                    /**
                     * <p>Resource binding scope: global or resource. When modifying, pass the new complete scope instead of appending incrementally.</p>
                     */
                    CustomGuardrailScopeInput m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Required. The authentication type must be explicitly selected. For no authentication, enter {"AuthType":"none"}.</p>
                     */
                    CustomGuardrailAuthConfigInput m_authConfig;
                    bool m_authConfigHasBeenSet;

                    /**
                     * <p>Required. Direction, HandleAction, TimeoutMs, and FailureMode must all be explicitly specified.</p>
                     */
                    CustomGuardrailBehaviorConfigInput m_behaviorConfig;
                    bool m_behaviorConfigHasBeenSet;

                    /**
                     * <p>Policy description, up to 200 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Whether to enable the policy. Default value: true.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Filtering and sampling configuration.</p>
                     */
                    CustomGuardrailFilterConfigInput m_filterConfig;
                    bool m_filterConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEAIGWCUSTOMGUARDRAILPOLICYREQUEST_H_
