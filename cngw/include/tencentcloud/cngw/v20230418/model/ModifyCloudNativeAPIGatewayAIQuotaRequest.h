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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYAIQUOTAREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYAIQUOTAREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQuotaSubItem.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyCloudNativeAPIGatewayAIQuota request structure.
                */
                class ModifyCloudNativeAPIGatewayAIQuotaRequest : public AbstractModel
                {
                public:
                    ModifyCloudNativeAPIGatewayAIQuotaRequest();
                    ~ModifyCloudNativeAPIGatewayAIQuotaRequest() = default;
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
                     * 获取<p>Quota id.</p>
                     * @return Id <p>Quota id.</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Quota id.</p>
                     * @param _id <p>Quota id.</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: number of tokens</li><li>Cost: cost</li></ul>
                     * @return QuotaType <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: number of tokens</li><li>Cost: cost</li></ul>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: number of tokens</li><li>Cost: cost</li></ul>
                     * @param _quotaType <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: number of tokens</li><li>Cost: cost</li></ul>
                     * 
                     */
                    void SetQuotaType(const std::string& _quotaType);

                    /**
                     * 判断参数 QuotaType 是否已赋值
                     * @return QuotaType 是否已赋值
                     * 
                     */
                    bool QuotaTypeHasBeenSet() const;

                    /**
                     * 获取<p>Quota period unit.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li></ul>
                     * @return PeriodUnit <p>Quota period unit.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li></ul>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>Quota period unit.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li></ul>
                     * @param _periodUnit <p>Quota period unit.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li></ul>
                     * 
                     */
                    void SetPeriodUnit(const std::string& _periodUnit);

                    /**
                     * 判断参数 PeriodUnit 是否已赋值
                     * @return PeriodUnit 是否已赋值
                     * 
                     */
                    bool PeriodUnitHasBeenSet() const;

                    /**
                     * 获取<p>Quota.</p>
                     * @return QuotaLimit <p>Quota.</p>
                     * 
                     */
                    uint64_t GetQuotaLimit() const;

                    /**
                     * 设置<p>Quota.</p>
                     * @param _quotaLimit <p>Quota.</p>
                     * 
                     */
                    void SetQuotaLimit(const uint64_t& _quotaLimit);

                    /**
                     * 判断参数 QuotaLimit 是否已赋值
                     * @return QuotaLimit 是否已赋值
                     * 
                     */
                    bool QuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>Enable.</p>
                     * @return Enabled <p>Enable.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Enable.</p>
                     * @param _enabled <p>Enable.</p>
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
                     * 获取<p>Quota exceeded behavior.</p><p>Enumeration values:</p><ul><li>Reject: rejects requests</li><li>AllowOverage: allows requests to exceed the quota</li></ul>
                     * @return ExceedAction <p>Quota exceeded behavior.</p><p>Enumeration values:</p><ul><li>Reject: rejects requests</li><li>AllowOverage: allows requests to exceed the quota</li></ul>
                     * 
                     */
                    std::string GetExceedAction() const;

                    /**
                     * 设置<p>Quota exceeded behavior.</p><p>Enumeration values:</p><ul><li>Reject: rejects requests</li><li>AllowOverage: allows requests to exceed the quota</li></ul>
                     * @param _exceedAction <p>Quota exceeded behavior.</p><p>Enumeration values:</p><ul><li>Reject: rejects requests</li><li>AllowOverage: allows requests to exceed the quota</li></ul>
                     * 
                     */
                    void SetExceedAction(const std::string& _exceedAction);

                    /**
                     * 判断参数 ExceedAction 是否已赋值
                     * @return ExceedAction 是否已赋值
                     * 
                     */
                    bool ExceedActionHasBeenSet() const;

                    /**
                     * 获取<p>Whether cache is counted.</p>
                     * @return CacheHitStat <p>Whether cache is counted.</p>
                     * 
                     */
                    std::string GetCacheHitStat() const;

                    /**
                     * 设置<p>Whether cache is counted.</p>
                     * @param _cacheHitStat <p>Whether cache is counted.</p>
                     * 
                     */
                    void SetCacheHitStat(const std::string& _cacheHitStat);

                    /**
                     * 判断参数 CacheHitStat 是否已赋值
                     * @return CacheHitStat 是否已赋值
                     * 
                     */
                    bool CacheHitStatHasBeenSet() const;

                    /**
                     * 获取<p>Sub-resource scope of a resource.</p><p>Enumeration values:</p><ul><li>All: all sub-resources of a resource</li><li>Specified: specified sub-resources of a resource</li></ul><p>Default value: All</p><p>Required when switching the scope (All/Specified). If not passed, the scope is not switched.</p>
                     * @return Scope <p>Sub-resource scope of a resource.</p><p>Enumeration values:</p><ul><li>All: all sub-resources of a resource</li><li>Specified: specified sub-resources of a resource</li></ul><p>Default value: All</p><p>Required when switching the scope (All/Specified). If not passed, the scope is not switched.</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>Sub-resource scope of a resource.</p><p>Enumeration values:</p><ul><li>All: all sub-resources of a resource</li><li>Specified: specified sub-resources of a resource</li></ul><p>Default value: All</p><p>Required when switching the scope (All/Specified). If not passed, the scope is not switched.</p>
                     * @param _scope <p>Sub-resource scope of a resource.</p><p>Enumeration values:</p><ul><li>All: all sub-resources of a resource</li><li>Specified: specified sub-resources of a resource</li></ul><p>Default value: All</p><p>Required when switching the scope (All/Specified). If not passed, the scope is not switched.</p>
                     * 
                     */
                    void SetScope(const std::string& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Resource name.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul>
                     * @return SubResourceType <p>Resource name.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul>
                     * 
                     */
                    std::string GetSubResourceType() const;

                    /**
                     * 设置<p>Resource name.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul>
                     * @param _subResourceType <p>Resource name.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul>
                     * 
                     */
                    void SetSubResourceType(const std::string& _subResourceType);

                    /**
                     * 判断参数 SubResourceType 是否已赋值
                     * @return SubResourceType 是否已赋值
                     * 
                     */
                    bool SubResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Sub-resource information.</p>
                     * @return SubResources <p>Sub-resource information.</p>
                     * 
                     */
                    std::vector<AIGWQuotaSubItem> GetSubResources() const;

                    /**
                     * 设置<p>Sub-resource information.</p>
                     * @param _subResources <p>Sub-resource information.</p>
                     * 
                     */
                    void SetSubResources(const std::vector<AIGWQuotaSubItem>& _subResources);

                    /**
                     * 判断参数 SubResources 是否已赋值
                     * @return SubResources 是否已赋值
                     * 
                     */
                    bool SubResourcesHasBeenSet() const;

                    /**
                     * 获取<p>Whether to set the overage percentage. This parameter is available only in the AllowOverage scenario for consumers. It must be set to false for Consumer groups.</p>
                     * @return SetExceedPercentage <p>Whether to set the overage percentage. This parameter is available only in the AllowOverage scenario for consumers. It must be set to false for Consumer groups.</p>
                     * 
                     */
                    bool GetSetExceedPercentage() const;

                    /**
                     * 设置<p>Whether to set the overage percentage. This parameter is available only in the AllowOverage scenario for consumers. It must be set to false for Consumer groups.</p>
                     * @param _setExceedPercentage <p>Whether to set the overage percentage. This parameter is available only in the AllowOverage scenario for consumers. It must be set to false for Consumer groups.</p>
                     * 
                     */
                    void SetSetExceedPercentage(const bool& _setExceedPercentage);

                    /**
                     * 判断参数 SetExceedPercentage 是否已赋值
                     * @return SetExceedPercentage 是否已赋值
                     * 
                     */
                    bool SetExceedPercentageHasBeenSet() const;

                    /**
                     * 获取<p>Overage percentage. This parameter is set only when SetExceedPercentage is enabled for consumers. Value range: 1–100. Consumer groups do not support overage percentage.</p>
                     * @return ExceedPercentage <p>Overage percentage. This parameter is set only when SetExceedPercentage is enabled for consumers. Value range: 1–100. Consumer groups do not support overage percentage.</p>
                     * 
                     */
                    uint64_t GetExceedPercentage() const;

                    /**
                     * 设置<p>Overage percentage. This parameter is set only when SetExceedPercentage is enabled for consumers. Value range: 1–100. Consumer groups do not support overage percentage.</p>
                     * @param _exceedPercentage <p>Overage percentage. This parameter is set only when SetExceedPercentage is enabled for consumers. Value range: 1–100. Consumer groups do not support overage percentage.</p>
                     * 
                     */
                    void SetExceedPercentage(const uint64_t& _exceedPercentage);

                    /**
                     * 判断参数 ExceedPercentage 是否已赋值
                     * @return ExceedPercentage 是否已赋值
                     * 
                     */
                    bool ExceedPercentageHasBeenSet() const;

                    /**
                     * 获取<p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * @return QuotaCarryOverEnabled <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * 
                     */
                    bool GetQuotaCarryOverEnabled() const;

                    /**
                     * 设置<p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * @param _quotaCarryOverEnabled <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * 
                     */
                    void SetQuotaCarryOverEnabled(const bool& _quotaCarryOverEnabled);

                    /**
                     * 判断参数 QuotaCarryOverEnabled 是否已赋值
                     * @return QuotaCarryOverEnabled 是否已赋值
                     * 
                     */
                    bool QuotaCarryOverEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * @return QuotaCarryOverLimit <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * 
                     */
                    uint64_t GetQuotaCarryOverLimit() const;

                    /**
                     * 设置<p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * @param _quotaCarryOverLimit <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     * 
                     */
                    void SetQuotaCarryOverLimit(const uint64_t& _quotaCarryOverLimit);

                    /**
                     * 判断参数 QuotaCarryOverLimit 是否已赋值
                     * @return QuotaCarryOverLimit 是否已赋值
                     * 
                     */
                    bool QuotaCarryOverLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Quota id.</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: number of tokens</li><li>Cost: cost</li></ul>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>Quota period unit.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li></ul>
                     */
                    std::string m_periodUnit;
                    bool m_periodUnitHasBeenSet;

                    /**
                     * <p>Quota.</p>
                     */
                    uint64_t m_quotaLimit;
                    bool m_quotaLimitHasBeenSet;

                    /**
                     * <p>Enable.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Quota exceeded behavior.</p><p>Enumeration values:</p><ul><li>Reject: rejects requests</li><li>AllowOverage: allows requests to exceed the quota</li></ul>
                     */
                    std::string m_exceedAction;
                    bool m_exceedActionHasBeenSet;

                    /**
                     * <p>Whether cache is counted.</p>
                     */
                    std::string m_cacheHitStat;
                    bool m_cacheHitStatHasBeenSet;

                    /**
                     * <p>Sub-resource scope of a resource.</p><p>Enumeration values:</p><ul><li>All: all sub-resources of a resource</li><li>Specified: specified sub-resources of a resource</li></ul><p>Default value: All</p><p>Required when switching the scope (All/Specified). If not passed, the scope is not switched.</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Resource name.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul>
                     */
                    std::string m_subResourceType;
                    bool m_subResourceTypeHasBeenSet;

                    /**
                     * <p>Sub-resource information.</p>
                     */
                    std::vector<AIGWQuotaSubItem> m_subResources;
                    bool m_subResourcesHasBeenSet;

                    /**
                     * <p>Whether to set the overage percentage. This parameter is available only in the AllowOverage scenario for consumers. It must be set to false for Consumer groups.</p>
                     */
                    bool m_setExceedPercentage;
                    bool m_setExceedPercentageHasBeenSet;

                    /**
                     * <p>Overage percentage. This parameter is set only when SetExceedPercentage is enabled for consumers. Value range: 1–100. Consumer groups do not support overage percentage.</p>
                     */
                    uint64_t m_exceedPercentage;
                    bool m_exceedPercentageHasBeenSet;

                    /**
                     * <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     */
                    bool m_quotaCarryOverEnabled;
                    bool m_quotaCarryOverEnabledHasBeenSet;

                    /**
                     * <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     */
                    uint64_t m_quotaCarryOverLimit;
                    bool m_quotaCarryOverLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYAIQUOTAREQUEST_H_
