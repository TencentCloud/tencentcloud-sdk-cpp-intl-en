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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILPOLICYRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILPOLICYRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailServiceConfig.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailAuthConfig.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailDecisionConfig.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailBehaviorConfig.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailFilterConfig.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailScope.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailPolicyBinding.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Result of querying the custom guardrail policy details.
                */
                class DescribeAIGWCustomGuardrailPolicyResult : public AbstractModel
                {
                public:
                    DescribeAIGWCustomGuardrailPolicyResult();
                    ~DescribeAIGWCustomGuardrailPolicyResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>Policy name.</p>
                     * @return Name <p>Policy name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Policy name.</p>
                     * @param _name <p>Policy name.</p>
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
                     * 获取<p>Policy description.</p>
                     * @return Description <p>Policy description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Policy description.</p>
                     * @param _description <p>Policy description.</p>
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
                     * 获取<p>Expected enablement status of the policy. To check whether it actually takes effect, check EffectiveEnabled and SyncStatus.</p>
                     * @return Enabled <p>Expected enablement status of the policy. To check whether it actually takes effect, check EffectiveEnabled and SyncStatus.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Expected enablement status of the policy. To check whether it actually takes effect, check EffectiveEnabled and SyncStatus.</p>
                     * @param _enabled <p>Expected enablement status of the policy. To check whether it actually takes effect, check EffectiveEnabled and SyncStatus.</p>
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
                     * 获取<p>Current control plane calculated value. It is true when Enabled=true and SyncStatus=synced. It does not mean that a real service request has passed review, nor does it replace DP synchronization/link verification.</p>
                     * @return EffectiveEnabled <p>Current control plane calculated value. It is true when Enabled=true and SyncStatus=synced. It does not mean that a real service request has passed review, nor does it replace DP synchronization/link verification.</p>
                     * 
                     */
                    bool GetEffectiveEnabled() const;

                    /**
                     * 设置<p>Current control plane calculated value. It is true when Enabled=true and SyncStatus=synced. It does not mean that a real service request has passed review, nor does it replace DP synchronization/link verification.</p>
                     * @param _effectiveEnabled <p>Current control plane calculated value. It is true when Enabled=true and SyncStatus=synced. It does not mean that a real service request has passed review, nor does it replace DP synchronization/link verification.</p>
                     * 
                     */
                    void SetEffectiveEnabled(const bool& _effectiveEnabled);

                    /**
                     * 判断参数 EffectiveEnabled 是否已赋值
                     * @return EffectiveEnabled 是否已赋值
                     * 
                     */
                    bool EffectiveEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Review service configuration.</p>
                     * @return ServiceConfig <p>Review service configuration.</p>
                     * 
                     */
                    CustomGuardrailServiceConfig GetServiceConfig() const;

                    /**
                     * 设置<p>Review service configuration.</p>
                     * @param _serviceConfig <p>Review service configuration.</p>
                     * 
                     */
                    void SetServiceConfig(const CustomGuardrailServiceConfig& _serviceConfig);

                    /**
                     * 判断参数 ServiceConfig 是否已赋值
                     * @return ServiceConfig 是否已赋值
                     * 
                     */
                    bool ServiceConfigHasBeenSet() const;

                    /**
                     * 获取<p>Desensitized view for review engine authentication. Only the authentication type, Header name, and key existence status are returned. ApiKey is not returned.</p>
                     * @return AuthConfig <p>Desensitized view for review engine authentication. Only the authentication type, Header name, and key existence status are returned. ApiKey is not returned.</p>
                     * 
                     */
                    CustomGuardrailAuthConfig GetAuthConfig() const;

                    /**
                     * 设置<p>Desensitized view for review engine authentication. Only the authentication type, Header name, and key existence status are returned. ApiKey is not returned.</p>
                     * @param _authConfig <p>Desensitized view for review engine authentication. Only the authentication type, Header name, and key existence status are returned. ApiKey is not returned.</p>
                     * 
                     */
                    void SetAuthConfig(const CustomGuardrailAuthConfig& _authConfig);

                    /**
                     * 判断参数 AuthConfig 是否已赋值
                     * @return AuthConfig 是否已赋值
                     * 
                     */
                    bool AuthConfigHasBeenSet() const;

                    /**
                     * 获取<p>Review response determination configuration.</p>
                     * @return DecisionConfig <p>Review response determination configuration.</p>
                     * 
                     */
                    CustomGuardrailDecisionConfig GetDecisionConfig() const;

                    /**
                     * 设置<p>Review response determination configuration.</p>
                     * @param _decisionConfig <p>Review response determination configuration.</p>
                     * 
                     */
                    void SetDecisionConfig(const CustomGuardrailDecisionConfig& _decisionConfig);

                    /**
                     * 判断参数 DecisionConfig 是否已赋值
                     * @return DecisionConfig 是否已赋值
                     * 
                     */
                    bool DecisionConfigHasBeenSet() const;

                    /**
                     * 获取<p>Processing action configuration.</p>
                     * @return BehaviorConfig <p>Processing action configuration.</p>
                     * 
                     */
                    CustomGuardrailBehaviorConfig GetBehaviorConfig() const;

                    /**
                     * 设置<p>Processing action configuration.</p>
                     * @param _behaviorConfig <p>Processing action configuration.</p>
                     * 
                     */
                    void SetBehaviorConfig(const CustomGuardrailBehaviorConfig& _behaviorConfig);

                    /**
                     * 判断参数 BehaviorConfig 是否已赋值
                     * @return BehaviorConfig 是否已赋值
                     * 
                     */
                    bool BehaviorConfigHasBeenSet() const;

                    /**
                     * 获取<p>Filtering and sampling configuration.</p>
                     * @return FilterConfig <p>Filtering and sampling configuration.</p>
                     * 
                     */
                    CustomGuardrailFilterConfig GetFilterConfig() const;

                    /**
                     * 设置<p>Filtering and sampling configuration.</p>
                     * @param _filterConfig <p>Filtering and sampling configuration.</p>
                     * 
                     */
                    void SetFilterConfig(const CustomGuardrailFilterConfig& _filterConfig);

                    /**
                     * 判断参数 FilterConfig 是否已赋值
                     * @return FilterConfig 是否已赋值
                     * 
                     */
                    bool FilterConfigHasBeenSet() const;

                    /**
                     * 获取<p>Effective scope.</p>
                     * @return Scope <p>Effective scope.</p>
                     * 
                     */
                    CustomGuardrailScope GetScope() const;

                    /**
                     * 设置<p>Effective scope.</p>
                     * @param _scope <p>Effective scope.</p>
                     * 
                     */
                    void SetScope(const CustomGuardrailScope& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Binding and plugin projection information from the business resource to Kong Route. One business resource may correspond to multiple Routes.</p>
                     * @return Bindings <p>Binding and plugin projection information from the business resource to Kong Route. One business resource may correspond to multiple Routes.</p>
                     * 
                     */
                    std::vector<CustomGuardrailPolicyBinding> GetBindings() const;

                    /**
                     * 设置<p>Binding and plugin projection information from the business resource to Kong Route. One business resource may correspond to multiple Routes.</p>
                     * @param _bindings <p>Binding and plugin projection information from the business resource to Kong Route. One business resource may correspond to multiple Routes.</p>
                     * 
                     */
                    void SetBindings(const std::vector<CustomGuardrailPolicyBinding>& _bindings);

                    /**
                     * 判断参数 Bindings 是否已赋值
                     * @return Bindings 是否已赋值
                     * 
                     */
                    bool BindingsHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * @return SyncStatus <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * @param _syncStatus <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     * 
                     */
                    void SetSyncStatus(const std::string& _syncStatus);

                    /**
                     * 判断参数 SyncStatus 是否已赋值
                     * @return SyncStatus 是否已赋值
                     * 
                     */
                    bool SyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>Summary of configuration synchronization errors. This field may be omitted if there are no errors.</p>
                     * @return SyncError <p>Summary of configuration synchronization errors. This field may be omitted if there are no errors.</p>
                     * 
                     */
                    std::string GetSyncError() const;

                    /**
                     * 设置<p>Summary of configuration synchronization errors. This field may be omitted if there are no errors.</p>
                     * @param _syncError <p>Summary of configuration synchronization errors. This field may be omitted if there are no errors.</p>
                     * 
                     */
                    void SetSyncError(const std::string& _syncError);

                    /**
                     * 判断参数 SyncError 是否已赋值
                     * @return SyncError 是否已赋值
                     * 
                     */
                    bool SyncErrorHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Last modification time.</p>
                     * @return ModificationTime <p>Last modification time.</p>
                     * 
                     */
                    std::string GetModificationTime() const;

                    /**
                     * 设置<p>Last modification time.</p>
                     * @param _modificationTime <p>Last modification time.</p>
                     * 
                     */
                    void SetModificationTime(const std::string& _modificationTime);

                    /**
                     * 判断参数 ModificationTime 是否已赋值
                     * @return ModificationTime 是否已赋值
                     * 
                     */
                    bool ModificationTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Policy ID.</p>
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * <p>Policy name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Policy description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Expected enablement status of the policy. To check whether it actually takes effect, check EffectiveEnabled and SyncStatus.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Current control plane calculated value. It is true when Enabled=true and SyncStatus=synced. It does not mean that a real service request has passed review, nor does it replace DP synchronization/link verification.</p>
                     */
                    bool m_effectiveEnabled;
                    bool m_effectiveEnabledHasBeenSet;

                    /**
                     * <p>Review service configuration.</p>
                     */
                    CustomGuardrailServiceConfig m_serviceConfig;
                    bool m_serviceConfigHasBeenSet;

                    /**
                     * <p>Desensitized view for review engine authentication. Only the authentication type, Header name, and key existence status are returned. ApiKey is not returned.</p>
                     */
                    CustomGuardrailAuthConfig m_authConfig;
                    bool m_authConfigHasBeenSet;

                    /**
                     * <p>Review response determination configuration.</p>
                     */
                    CustomGuardrailDecisionConfig m_decisionConfig;
                    bool m_decisionConfigHasBeenSet;

                    /**
                     * <p>Processing action configuration.</p>
                     */
                    CustomGuardrailBehaviorConfig m_behaviorConfig;
                    bool m_behaviorConfigHasBeenSet;

                    /**
                     * <p>Filtering and sampling configuration.</p>
                     */
                    CustomGuardrailFilterConfig m_filterConfig;
                    bool m_filterConfigHasBeenSet;

                    /**
                     * <p>Effective scope.</p>
                     */
                    CustomGuardrailScope m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Binding and plugin projection information from the business resource to Kong Route. One business resource may correspond to multiple Routes.</p>
                     */
                    std::vector<CustomGuardrailPolicyBinding> m_bindings;
                    bool m_bindingsHasBeenSet;

                    /**
                     * <p>Synchronization status. pending: pending synchronization. synced: this configuration synchronization is completed. partial: some resources failed. failed: failed. This field needs to be used together with FailedResources/SyncError. synced does not mean that end-to-end service verification is completed for all data plane instances.</p>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>Summary of configuration synchronization errors. This field may be omitted if there are no errors.</p>
                     */
                    std::string m_syncError;
                    bool m_syncErrorHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Last modification time.</p>
                     */
                    std::string m_modificationTime;
                    bool m_modificationTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILPOLICYRESULT_H_
