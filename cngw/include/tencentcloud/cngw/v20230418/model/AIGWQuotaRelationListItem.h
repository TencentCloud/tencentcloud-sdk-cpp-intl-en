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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTARELATIONLISTITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTARELATIONLISTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Details of quota rules associated with the AI gateway, including resource information, actual usage, and the relationship with the current group.
                */
                class AIGWQuotaRelationListItem : public AbstractModel
                {
                public:
                    AIGWQuotaRelationListItem();
                    ~AIGWQuotaRelationListItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Id</p>
                     * @return Id <p>Id</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Id</p>
                     * @param _id <p>Id</p>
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
                     * 获取<p>Resource type: Consumer or ConsumerGroup (consumer group/organization node).</p>
                     * @return ResourceType <p>Resource type: Consumer or ConsumerGroup (consumer group/organization node).</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type: Consumer or ConsumerGroup (consumer group/organization node).</p>
                     * @param _resourceType <p>Resource type: Consumer or ConsumerGroup (consumer group/organization node).</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Resource ID. For Consumer, pass the consumer ID. For ConsumerGroup, pass the consumer group UUID in the organization view, which is the same as ConsumerGroupId. Do not use the legacy cg-* ID, external organization ID, or Kong internal consumer group UUID.</p>
                     * @return ResourceId <p>Resource ID. For Consumer, pass the consumer ID. For ConsumerGroup, pass the consumer group UUID in the organization view, which is the same as ConsumerGroupId. Do not use the legacy cg-* ID, external organization ID, or Kong internal consumer group UUID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Resource ID. For Consumer, pass the consumer ID. For ConsumerGroup, pass the consumer group UUID in the organization view, which is the same as ConsumerGroupId. Do not use the legacy cg-* ID, external organization ID, or Kong internal consumer group UUID.</p>
                     * @param _resourceId <p>Resource ID. For Consumer, pass the consumer ID. For ConsumerGroup, pass the consumer group UUID in the organization view, which is the same as ConsumerGroupId. Do not use the legacy cg-* ID, external organization ID, or Kong internal consumer group UUID.</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Resource name.</p><p>For example, the consumer name.</p>
                     * @return ResourceName <p>Resource name.</p><p>For example, the consumer name.</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>Resource name.</p><p>For example, the consumer name.</p>
                     * @param _resourceName <p>Resource name.</p><p>For example, the consumer name.</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: total tokens</li><li>Cost: cost</li></ul>
                     * @return QuotaType <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: total tokens</li><li>Cost: cost</li></ul>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: total tokens</li><li>Cost: cost</li></ul>
                     * @param _quotaType <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: total tokens</li><li>Cost: cost</li></ul>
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
                     * 获取<p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota).</p>
                     * @return PeriodUnit <p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota).</p>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota).</p>
                     * @param _periodUnit <p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota).</p>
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
                     * 获取<p>Quota scope of a resource object at the Consumer granularity. Valid values: all model services (All) or specified model services (Specified).</p><p>Enumeration values:</p><ul><li>All: all</li><li>Specified: specified model services</li></ul><p>Default value: All</p>
                     * @return Scope <p>Quota scope of a resource object at the Consumer granularity. Valid values: all model services (All) or specified model services (Specified).</p><p>Enumeration values:</p><ul><li>All: all</li><li>Specified: specified model services</li></ul><p>Default value: All</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>Quota scope of a resource object at the Consumer granularity. Valid values: all model services (All) or specified model services (Specified).</p><p>Enumeration values:</p><ul><li>All: all</li><li>Specified: specified model services</li></ul><p>Default value: All</p>
                     * @param _scope <p>Quota scope of a resource object at the Consumer granularity. Valid values: all model services (All) or specified model services (Specified).</p><p>Enumeration values:</p><ul><li>All: all</li><li>Specified: specified model services</li></ul><p>Default value: All</p>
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
                     * 获取<p>Resource type of the quota at the Consumer granularity, such as "model service".</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul><p>Default value: ModelService</p>
                     * @return SubResourceType <p>Resource type of the quota at the Consumer granularity, such as "model service".</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul><p>Default value: ModelService</p>
                     * 
                     */
                    std::string GetSubResourceType() const;

                    /**
                     * 设置<p>Resource type of the quota at the Consumer granularity, such as "model service".</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul><p>Default value: ModelService</p>
                     * @param _subResourceType <p>Resource type of the quota at the Consumer granularity, such as "model service".</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul><p>Default value: ModelService</p>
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
                     * 获取<p>If the Consumer granularity quota supports specified sub-resource quotas, this item is the number of sub-resource quotas.</p>
                     * @return SubResourceCount <p>If the Consumer granularity quota supports specified sub-resource quotas, this item is the number of sub-resource quotas.</p>
                     * 
                     */
                    uint64_t GetSubResourceCount() const;

                    /**
                     * 设置<p>If the Consumer granularity quota supports specified sub-resource quotas, this item is the number of sub-resource quotas.</p>
                     * @param _subResourceCount <p>If the Consumer granularity quota supports specified sub-resource quotas, this item is the number of sub-resource quotas.</p>
                     * 
                     */
                    void SetSubResourceCount(const uint64_t& _subResourceCount);

                    /**
                     * 判断参数 SubResourceCount 是否已赋值
                     * @return SubResourceCount 是否已赋值
                     * 
                     */
                    bool SubResourceCountHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p><p>Format: YYYY-MM-DD hh:mm:ss.</p>
                     * @return CreateTime <p>Creation time.</p><p>Format: YYYY-MM-DD hh:mm:ss.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p><p>Format: YYYY-MM-DD hh:mm:ss.</p>
                     * @param _createTime <p>Creation time.</p><p>Format: YYYY-MM-DD hh:mm:ss.</p>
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
                     * 获取<p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return ModifyTime <p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _modifyTime <p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>Rule source: Manual, Default (consumer default rule), or DefaultPolicy (default policy template). For ConsumerGroup, only Manual is supported in this release.</p>
                     * @return Source <p>Rule source: Manual, Default (consumer default rule), or DefaultPolicy (default policy template). For ConsumerGroup, only Manual is supported in this release.</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>Rule source: Manual, Default (consumer default rule), or DefaultPolicy (default policy template). For ConsumerGroup, only Manual is supported in this release.</p>
                     * @param _source <p>Rule source: Manual, Default (consumer default rule), or DefaultPolicy (default policy template). For ConsumerGroup, only Manual is supported in this release.</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>Quota exceeded behavior: For Consumer, Reject (rejects requests) or AllowOverage (allows requests to exceed the quota) is supported. For ConsumerGroup, only Reject is supported.</p>
                     * @return ExceedAction <p>Quota exceeded behavior: For Consumer, Reject (rejects requests) or AllowOverage (allows requests to exceed the quota) is supported. For ConsumerGroup, only Reject is supported.</p>
                     * 
                     */
                    std::string GetExceedAction() const;

                    /**
                     * 设置<p>Quota exceeded behavior: For Consumer, Reject (rejects requests) or AllowOverage (allows requests to exceed the quota) is supported. For ConsumerGroup, only Reject is supported.</p>
                     * @param _exceedAction <p>Quota exceeded behavior: For Consumer, Reject (rejects requests) or AllowOverage (allows requests to exceed the quota) is supported. For ConsumerGroup, only Reject is supported.</p>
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
                     * 获取<p>Whether cache is counted into the quota.</p><p>Enumeration values:</p><ul><li>Full: Fully counted</li><li>Exclude: Cache hits at the gateway are not counted</li></ul>
                     * @return CacheHitStat <p>Whether cache is counted into the quota.</p><p>Enumeration values:</p><ul><li>Full: Fully counted</li><li>Exclude: Cache hits at the gateway are not counted</li></ul>
                     * 
                     */
                    std::string GetCacheHitStat() const;

                    /**
                     * 设置<p>Whether cache is counted into the quota.</p><p>Enumeration values:</p><ul><li>Full: Fully counted</li><li>Exclude: Cache hits at the gateway are not counted</li></ul>
                     * @param _cacheHitStat <p>Whether cache is counted into the quota.</p><p>Enumeration values:</p><ul><li>Full: Fully counted</li><li>Exclude: Cache hits at the gateway are not counted</li></ul>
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
                     * 获取<p>Overage percentage for consumers. This value is fixed at 0 for Consumer groups.</p>
                     * @return ExceedPercentage <p>Overage percentage for consumers. This value is fixed at 0 for Consumer groups.</p>
                     * 
                     */
                    uint64_t GetExceedPercentage() const;

                    /**
                     * 设置<p>Overage percentage for consumers. This value is fixed at 0 for Consumer groups.</p>
                     * @param _exceedPercentage <p>Overage percentage for consumers. This value is fixed at 0 for Consumer groups.</p>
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
                     * 获取<p>Full hierarchical path of the Consumer group. This parameter is returned only when ResourceType is ConsumerGroup. If the path is unknown, an empty string is returned. This parameter is omitted for consumers.</p>
                     * @return ConsumerGroupPath <p>Full hierarchical path of the Consumer group. This parameter is returned only when ResourceType is ConsumerGroup. If the path is unknown, an empty string is returned. This parameter is omitted for consumers.</p>
                     * 
                     */
                    std::string GetConsumerGroupPath() const;

                    /**
                     * 设置<p>Full hierarchical path of the Consumer group. This parameter is returned only when ResourceType is ConsumerGroup. If the path is unknown, an empty string is returned. This parameter is omitted for consumers.</p>
                     * @param _consumerGroupPath <p>Full hierarchical path of the Consumer group. This parameter is returned only when ResourceType is ConsumerGroup. If the path is unknown, an empty string is returned. This parameter is omitted for consumers.</p>
                     * 
                     */
                    void SetConsumerGroupPath(const std::string& _consumerGroupPath);

                    /**
                     * 判断参数 ConsumerGroupPath 是否已赋值
                     * @return ConsumerGroupPath 是否已赋值
                     * 
                     */
                    bool ConsumerGroupPathHasBeenSet() const;

                    /**
                     * 获取<p>Whether the Consumer group is valid. This parameter is returned only when ResourceType is ConsumerGroup. If the group does not exist or is not active, the value is false. This parameter is different from the quota rule Enabled field. An omitted field and a false value have different meanings.</p>
                     * @return ConsumerGroupActive <p>Whether the Consumer group is valid. This parameter is returned only when ResourceType is ConsumerGroup. If the group does not exist or is not active, the value is false. This parameter is different from the quota rule Enabled field. An omitted field and a false value have different meanings.</p>
                     * 
                     */
                    bool GetConsumerGroupActive() const;

                    /**
                     * 设置<p>Whether the Consumer group is valid. This parameter is returned only when ResourceType is ConsumerGroup. If the group does not exist or is not active, the value is false. This parameter is different from the quota rule Enabled field. An omitted field and a false value have different meanings.</p>
                     * @param _consumerGroupActive <p>Whether the Consumer group is valid. This parameter is returned only when ResourceType is ConsumerGroup. If the group does not exist or is not active, the value is false. This parameter is different from the quota rule Enabled field. An omitted field and a false value have different meanings.</p>
                     * 
                     */
                    void SetConsumerGroupActive(const bool& _consumerGroupActive);

                    /**
                     * 判断参数 ConsumerGroupActive 是否已赋值
                     * @return ConsumerGroupActive 是否已赋值
                     * 
                     */
                    bool ConsumerGroupActiveHasBeenSet() const;

                    /**
                     * 获取<p>Compatible usage field. For Cost, the value is rounded down to the nearest integer yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. For precise display, use UsedExact first.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @return Used <p>Compatible usage field. For Cost, the value is rounded down to the nearest integer yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. For precise display, use UsedExact first.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    int64_t GetUsed() const;

                    /**
                     * 设置<p>Compatible usage field. For Cost, the value is rounded down to the nearest integer yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. For precise display, use UsedExact first.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @param _used <p>Compatible usage field. For Cost, the value is rounded down to the nearest integer yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. For precise display, use UsedExact first.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    void SetUsed(const int64_t& _used);

                    /**
                     * 判断参数 Used 是否已赋值
                     * @return Used 是否已赋值
                     * 
                     */
                    bool UsedHasBeenSet() const;

                    /**
                     * 获取<p>Precise usage. For Cost, the unit is yuan, with a precision of 1e-7 yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. This field is omitted if the legacy plugin does not provide a precise value, and the caller can fall back to Used. This value is already converted to the business unit, so do not divide it by ValueScale.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @return UsedExact <p>Precise usage. For Cost, the unit is yuan, with a precision of 1e-7 yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. This field is omitted if the legacy plugin does not provide a precise value, and the caller can fall back to Used. This value is already converted to the business unit, so do not divide it by ValueScale.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    double GetUsedExact() const;

                    /**
                     * 设置<p>Precise usage. For Cost, the unit is yuan, with a precision of 1e-7 yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. This field is omitted if the legacy plugin does not provide a precise value, and the caller can fall back to Used. This value is already converted to the business unit, so do not divide it by ValueScale.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @param _usedExact <p>Precise usage. For Cost, the unit is yuan, with a precision of 1e-7 yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. This field is omitted if the legacy plugin does not provide a precise value, and the caller can fall back to Used. This value is already converted to the business unit, so do not divide it by ValueScale.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    void SetUsedExact(const double& _usedExact);

                    /**
                     * 判断参数 UsedExact 是否已赋值
                     * @return UsedExact 是否已赋值
                     * 
                     */
                    bool UsedExactHasBeenSet() const;

                    /**
                     * 获取<p>Utilization.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @return UsageRate <p>Utilization.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    double GetUsageRate() const;

                    /**
                     * 设置<p>Utilization.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @param _usageRate <p>Utilization.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    void SetUsageRate(const double& _usageRate);

                    /**
                     * 判断参数 UsageRate 是否已赋值
                     * @return UsageRate 是否已赋值
                     * 
                     */
                    bool UsageRateHasBeenSet() const;

                    /**
                     * 获取<p>Alert level.</p><p>Enumeration values:</p><ul><li>Normal: normal</li><li>Warning: warning</li><li>NearLimit: near limit</li><li>Exceeded: limit exceeded</li></ul> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @return AlarmLevel <p>Alert level.</p><p>Enumeration values:</p><ul><li>Normal: normal</li><li>Warning: warning</li><li>NearLimit: near limit</li><li>Exceeded: limit exceeded</li></ul> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    std::string GetAlarmLevel() const;

                    /**
                     * 设置<p>Alert level.</p><p>Enumeration values:</p><ul><li>Normal: normal</li><li>Warning: warning</li><li>NearLimit: near limit</li><li>Exceeded: limit exceeded</li></ul> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * @param _alarmLevel <p>Alert level.</p><p>Enumeration values:</p><ul><li>Normal: normal</li><li>Warning: warning</li><li>NearLimit: near limit</li><li>Exceeded: limit exceeded</li></ul> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     * 
                     */
                    void SetAlarmLevel(const std::string& _alarmLevel);

                    /**
                     * 判断参数 AlarmLevel 是否已赋值
                     * @return AlarmLevel 是否已赋值
                     * 
                     */
                    bool AlarmLevelHasBeenSet() const;

                    /**
                     * 获取<p>Number of associated consumer keys. This value is fixed at 0 for Consumer group rules.</p>
                     * @return SecretKeyCount <p>Number of associated consumer keys. This value is fixed at 0 for Consumer group rules.</p>
                     * 
                     */
                    int64_t GetSecretKeyCount() const;

                    /**
                     * 设置<p>Number of associated consumer keys. This value is fixed at 0 for Consumer group rules.</p>
                     * @param _secretKeyCount <p>Number of associated consumer keys. This value is fixed at 0 for Consumer group rules.</p>
                     * 
                     */
                    void SetSecretKeyCount(const int64_t& _secretKeyCount);

                    /**
                     * 判断参数 SecretKeyCount 是否已赋值
                     * @return SecretKeyCount 是否已赋值
                     * 
                     */
                    bool SecretKeyCountHasBeenSet() const;

                    /**
                     * 获取<p>Relationship between the resource that the rule belongs to and the current group: Self, Ancestor, Descendant, or DirectConsumer.</p>
                     * @return RelationType <p>Relationship between the resource that the rule belongs to and the current group: Self, Ancestor, Descendant, or DirectConsumer.</p>
                     * 
                     */
                    std::string GetRelationType() const;

                    /**
                     * 设置<p>Relationship between the resource that the rule belongs to and the current group: Self, Ancestor, Descendant, or DirectConsumer.</p>
                     * @param _relationType <p>Relationship between the resource that the rule belongs to and the current group: Self, Ancestor, Descendant, or DirectConsumer.</p>
                     * 
                     */
                    void SetRelationType(const std::string& _relationType);

                    /**
                     * 判断参数 RelationType 是否已赋值
                     * @return RelationType 是否已赋值
                     * 
                     */
                    bool RelationTypeHasBeenSet() const;

                    /**
                     * 获取<p>Directory level in the deterministic organization path, not the distance relative to the current group. For direct consumers, the level of the current group is used.</p>
                     * @return Depth <p>Directory level in the deterministic organization path, not the distance relative to the current group. For direct consumers, the level of the current group is used.</p>
                     * 
                     */
                    int64_t GetDepth() const;

                    /**
                     * 设置<p>Directory level in the deterministic organization path, not the distance relative to the current group. For direct consumers, the level of the current group is used.</p>
                     * @param _depth <p>Directory level in the deterministic organization path, not the distance relative to the current group. For direct consumers, the level of the current group is used.</p>
                     * 
                     */
                    void SetDepth(const int64_t& _depth);

                    /**
                     * 判断参数 Depth 是否已赋值
                     * @return Depth 是否已赋值
                     * 
                     */
                    bool DepthHasBeenSet() const;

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
                     * 获取<p>Maximum carryover quota at the end of the month. This field is required when QuotaCarryOverEnabled=true, and the value must be &gt;0 and ≤ QuotaLimit. This field is ignored when QuotaCarryOverEnabled=false.</p>
                     * @return QuotaCarryOverLimit <p>Maximum carryover quota at the end of the month. This field is required when QuotaCarryOverEnabled=true, and the value must be &gt;0 and ≤ QuotaLimit. This field is ignored when QuotaCarryOverEnabled=false.</p>
                     * 
                     */
                    uint64_t GetQuotaCarryOverLimit() const;

                    /**
                     * 设置<p>Maximum carryover quota at the end of the month. This field is required when QuotaCarryOverEnabled=true, and the value must be &gt;0 and ≤ QuotaLimit. This field is ignored when QuotaCarryOverEnabled=false.</p>
                     * @param _quotaCarryOverLimit <p>Maximum carryover quota at the end of the month. This field is required when QuotaCarryOverEnabled=true, and the value must be &gt;0 and ≤ QuotaLimit. This field is ignored when QuotaCarryOverEnabled=false.</p>
                     * 
                     */
                    void SetQuotaCarryOverLimit(const uint64_t& _quotaCarryOverLimit);

                    /**
                     * 判断参数 QuotaCarryOverLimit 是否已赋值
                     * @return QuotaCarryOverLimit 是否已赋值
                     * 
                     */
                    bool QuotaCarryOverLimitHasBeenSet() const;

                    /**
                     * 获取<p>Quota carried over to the current period. The value is 0 if carryover is not enabled, no quota is carried over in the current period, or the dimension does not support carryover.</p>
                     * @return QuotaCarryInAmount <p>Quota carried over to the current period. The value is 0 if carryover is not enabled, no quota is carried over in the current period, or the dimension does not support carryover.</p>
                     * 
                     */
                    uint64_t GetQuotaCarryInAmount() const;

                    /**
                     * 设置<p>Quota carried over to the current period. The value is 0 if carryover is not enabled, no quota is carried over in the current period, or the dimension does not support carryover.</p>
                     * @param _quotaCarryInAmount <p>Quota carried over to the current period. The value is 0 if carryover is not enabled, no quota is carried over in the current period, or the dimension does not support carryover.</p>
                     * 
                     */
                    void SetQuotaCarryInAmount(const uint64_t& _quotaCarryInAmount);

                    /**
                     * 判断参数 QuotaCarryInAmount 是否已赋值
                     * @return QuotaCarryInAmount 是否已赋值
                     * 
                     */
                    bool QuotaCarryInAmountHasBeenSet() const;

                    /**
                     * 获取<p>Effective quota for the current period, = QuotaLimit + QuotaCarryInAmount (in the AllowOverage scenario, the overage percentage is also applied). When carryover is not enabled, EffectiveLimit degrades to the effective hard limit under the current logic and is not affected.</p>
                     * @return EffectiveLimit <p>Effective quota for the current period, = QuotaLimit + QuotaCarryInAmount (in the AllowOverage scenario, the overage percentage is also applied). When carryover is not enabled, EffectiveLimit degrades to the effective hard limit under the current logic and is not affected.</p>
                     * 
                     */
                    uint64_t GetEffectiveLimit() const;

                    /**
                     * 设置<p>Effective quota for the current period, = QuotaLimit + QuotaCarryInAmount (in the AllowOverage scenario, the overage percentage is also applied). When carryover is not enabled, EffectiveLimit degrades to the effective hard limit under the current logic and is not affected.</p>
                     * @param _effectiveLimit <p>Effective quota for the current period, = QuotaLimit + QuotaCarryInAmount (in the AllowOverage scenario, the overage percentage is also applied). When carryover is not enabled, EffectiveLimit degrades to the effective hard limit under the current logic and is not affected.</p>
                     * 
                     */
                    void SetEffectiveLimit(const uint64_t& _effectiveLimit);

                    /**
                     * 判断参数 EffectiveLimit 是否已赋值
                     * @return EffectiveLimit 是否已赋值
                     * 
                     */
                    bool EffectiveLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Id</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Resource type: Consumer or ConsumerGroup (consumer group/organization node).</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Resource ID. For Consumer, pass the consumer ID. For ConsumerGroup, pass the consumer group UUID in the organization view, which is the same as ConsumerGroupId. Do not use the legacy cg-* ID, external organization ID, or Kong internal consumer group UUID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Resource name.</p><p>For example, the consumer name.</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: number of requests</li><li>TotalToken: total tokens</li><li>Cost: cost</li></ul>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota).</p>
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
                     * <p>Quota scope of a resource object at the Consumer granularity. Valid values: all model services (All) or specified model services (Specified).</p><p>Enumeration values:</p><ul><li>All: all</li><li>Specified: specified model services</li></ul><p>Default value: All</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Resource type of the quota at the Consumer granularity, such as "model service".</p><p>Enumeration values:</p><ul><li>ModelService: model service</li></ul><p>Default value: ModelService</p>
                     */
                    std::string m_subResourceType;
                    bool m_subResourceTypeHasBeenSet;

                    /**
                     * <p>If the Consumer granularity quota supports specified sub-resource quotas, this item is the number of sub-resource quotas.</p>
                     */
                    uint64_t m_subResourceCount;
                    bool m_subResourceCountHasBeenSet;

                    /**
                     * <p>Creation time.</p><p>Format: YYYY-MM-DD hh:mm:ss.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Rule source: Manual, Default (consumer default rule), or DefaultPolicy (default policy template). For ConsumerGroup, only Manual is supported in this release.</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>Quota exceeded behavior: For Consumer, Reject (rejects requests) or AllowOverage (allows requests to exceed the quota) is supported. For ConsumerGroup, only Reject is supported.</p>
                     */
                    std::string m_exceedAction;
                    bool m_exceedActionHasBeenSet;

                    /**
                     * <p>Whether cache is counted into the quota.</p><p>Enumeration values:</p><ul><li>Full: Fully counted</li><li>Exclude: Cache hits at the gateway are not counted</li></ul>
                     */
                    std::string m_cacheHitStat;
                    bool m_cacheHitStatHasBeenSet;

                    /**
                     * <p>Overage percentage for consumers. This value is fixed at 0 for Consumer groups.</p>
                     */
                    uint64_t m_exceedPercentage;
                    bool m_exceedPercentageHasBeenSet;

                    /**
                     * <p>Whether to set the overage percentage. This parameter is available only in the AllowOverage scenario for consumers. It must be set to false for Consumer groups.</p>
                     */
                    bool m_setExceedPercentage;
                    bool m_setExceedPercentageHasBeenSet;

                    /**
                     * <p>Full hierarchical path of the Consumer group. This parameter is returned only when ResourceType is ConsumerGroup. If the path is unknown, an empty string is returned. This parameter is omitted for consumers.</p>
                     */
                    std::string m_consumerGroupPath;
                    bool m_consumerGroupPathHasBeenSet;

                    /**
                     * <p>Whether the Consumer group is valid. This parameter is returned only when ResourceType is ConsumerGroup. If the group does not exist or is not active, the value is false. This parameter is different from the quota rule Enabled field. An omitted field and a false value have different meanings.</p>
                     */
                    bool m_consumerGroupActive;
                    bool m_consumerGroupActiveHasBeenSet;

                    /**
                     * <p>Compatible usage field. For Cost, the value is rounded down to the nearest integer yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. For precise display, use UsedExact first.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     */
                    int64_t m_used;
                    bool m_usedHasBeenSet;

                    /**
                     * <p>Precise usage. For Cost, the unit is yuan, with a precision of 1e-7 yuan. For TotalToken, the unit is token. For RequestCount, the unit is count. This field is omitted if the legacy plugin does not provide a precise value, and the caller can fall back to Used. This value is already converted to the business unit, so do not divide it by ValueScale.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     */
                    double m_usedExact;
                    bool m_usedExactHasBeenSet;

                    /**
                     * <p>Utilization.</p> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     */
                    double m_usageRate;
                    bool m_usageRateHasBeenSet;

                    /**
                     * <p>Alert level.</p><p>Enumeration values:</p><ul><li>Normal: normal</li><li>Warning: warning</li><li>NearLimit: near limit</li><li>Exceeded: limit exceeded</li></ul> Returned only for actual rules that support usage query. This field can be omitted for legacy Consumer gateways and DefaultPolicy templates.
                     */
                    std::string m_alarmLevel;
                    bool m_alarmLevelHasBeenSet;

                    /**
                     * <p>Number of associated consumer keys. This value is fixed at 0 for Consumer group rules.</p>
                     */
                    int64_t m_secretKeyCount;
                    bool m_secretKeyCountHasBeenSet;

                    /**
                     * <p>Relationship between the resource that the rule belongs to and the current group: Self, Ancestor, Descendant, or DirectConsumer.</p>
                     */
                    std::string m_relationType;
                    bool m_relationTypeHasBeenSet;

                    /**
                     * <p>Directory level in the deterministic organization path, not the distance relative to the current group. For direct consumers, the level of the current group is used.</p>
                     */
                    int64_t m_depth;
                    bool m_depthHasBeenSet;

                    /**
                     * <p>Monthly carryover switch. Default value: false. It can be set to true only when PeriodUnit is Month, ResourceType is Consumer, SubResourceType is ModelService, and Scope is All.</p>
                     */
                    bool m_quotaCarryOverEnabled;
                    bool m_quotaCarryOverEnabledHasBeenSet;

                    /**
                     * <p>Maximum carryover quota at the end of the month. This field is required when QuotaCarryOverEnabled=true, and the value must be &gt;0 and ≤ QuotaLimit. This field is ignored when QuotaCarryOverEnabled=false.</p>
                     */
                    uint64_t m_quotaCarryOverLimit;
                    bool m_quotaCarryOverLimitHasBeenSet;

                    /**
                     * <p>Quota carried over to the current period. The value is 0 if carryover is not enabled, no quota is carried over in the current period, or the dimension does not support carryover.</p>
                     */
                    uint64_t m_quotaCarryInAmount;
                    bool m_quotaCarryInAmountHasBeenSet;

                    /**
                     * <p>Effective quota for the current period, = QuotaLimit + QuotaCarryInAmount (in the AllowOverage scenario, the overage percentage is also applied). When carryover is not enabled, EffectiveLimit degrades to the effective hard limit under the current logic and is not affected.</p>
                     */
                    uint64_t m_effectiveLimit;
                    bool m_effectiveLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTARELATIONLISTITEM_H_
