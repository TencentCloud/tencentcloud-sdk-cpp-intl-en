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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCONSUMERGROUPAIQUOTALISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCONSUMERGROUPAIQUOTALISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeAIGWConsumerGroupAIQuotaList request structure.
                */
                class DescribeAIGWConsumerGroupAIQuotaListRequest : public AbstractModel
                {
                public:
                    DescribeAIGWConsumerGroupAIQuotaListRequest();
                    ~DescribeAIGWConsumerGroupAIQuotaListRequest() = default;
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
                     * 获取<p>Organization UUID of the current consumer group, which is the same as ResourceId of the quota with ResourceType=ConsumerGroup.</p>
                     * @return ConsumerGroupId <p>Organization UUID of the current consumer group, which is the same as ResourceId of the quota with ResourceType=ConsumerGroup.</p>
                     * 
                     */
                    std::string GetConsumerGroupId() const;

                    /**
                     * 设置<p>Organization UUID of the current consumer group, which is the same as ResourceId of the quota with ResourceType=ConsumerGroup.</p>
                     * @param _consumerGroupId <p>Organization UUID of the current consumer group, which is the same as ResourceId of the quota with ResourceType=ConsumerGroup.</p>
                     * 
                     */
                    void SetConsumerGroupId(const std::string& _consumerGroupId);

                    /**
                     * 判断参数 ConsumerGroupId 是否已赋值
                     * @return ConsumerGroupId 是否已赋值
                     * 
                     */
                    bool ConsumerGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>Relationship scope. CurrentAndAncestors: the current group and all ancestors reachable along parent edges. DescendantsAndDirectConsumers: all descendant groups reachable along child edges, and all direct consumers of the current group that exist and are not soft-deleted, excluding members of descendant groups. Neither custom nor synchronized organizations are filtered by IsPrimary. Duplicate resources are deduplicated by type and UUID.</p>
                     * @return RelationType <p>Relationship scope. CurrentAndAncestors: the current group and all ancestors reachable along parent edges. DescendantsAndDirectConsumers: all descendant groups reachable along child edges, and all direct consumers of the current group that exist and are not soft-deleted, excluding members of descendant groups. Neither custom nor synchronized organizations are filtered by IsPrimary. Duplicate resources are deduplicated by type and UUID.</p>
                     * 
                     */
                    std::string GetRelationType() const;

                    /**
                     * 设置<p>Relationship scope. CurrentAndAncestors: the current group and all ancestors reachable along parent edges. DescendantsAndDirectConsumers: all descendant groups reachable along child edges, and all direct consumers of the current group that exist and are not soft-deleted, excluding members of descendant groups. Neither custom nor synchronized organizations are filtered by IsPrimary. Duplicate resources are deduplicated by type and UUID.</p>
                     * @param _relationType <p>Relationship scope. CurrentAndAncestors: the current group and all ancestors reachable along parent edges. DescendantsAndDirectConsumers: all descendant groups reachable along child edges, and all direct consumers of the current group that exist and are not soft-deleted, excluding members of descendant groups. Neither custom nor synchronized organizations are filtered by IsPrimary. Duplicate resources are deduplicated by type and UUID.</p>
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
                     * 获取<p>Number of rules per page. This parameter is required. Value range: 1–100.</p>
                     * @return Limit <p>Number of rules per page. This parameter is required. Value range: 1–100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of rules per page. This parameter is required. Value range: 1–100.</p>
                     * @param _limit <p>Number of rules per page. This parameter is required. Value range: 1–100.</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Optional. Valid values: RequestCount, TotalToken, Cost. If omitted, all types are queried.</p>
                     * @return QuotaType <p>Optional. Valid values: RequestCount, TotalToken, Cost. If omitted, all types are queried.</p>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>Optional. Valid values: RequestCount, TotalToken, Cost. If omitted, all types are queried.</p>
                     * @param _quotaType <p>Optional. Valid values: RequestCount, TotalToken, Cost. If omitted, all types are queried.</p>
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
                     * 获取<p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota). Optional. If omitted, all periods are queried.</p>
                     * @return PeriodUnit <p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota). Optional. If omitted, all periods are queried.</p>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota). Optional. If omitted, all periods are queried.</p>
                     * @param _periodUnit <p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota). Optional. If omitted, all periods are queried.</p>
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
                     * 获取<p>Filter by alarm level. Optional. Valid values: Normal, Warning, NearLimit, Exceeded. Up to 4 items. This only filters the list and does not affect the full-range AlarmStatistics.</p>
                     * @return AlarmLevels <p>Filter by alarm level. Optional. Valid values: Normal, Warning, NearLimit, Exceeded. Up to 4 items. This only filters the list and does not affect the full-range AlarmStatistics.</p>
                     * 
                     */
                    std::vector<std::string> GetAlarmLevels() const;

                    /**
                     * 设置<p>Filter by alarm level. Optional. Valid values: Normal, Warning, NearLimit, Exceeded. Up to 4 items. This only filters the list and does not affect the full-range AlarmStatistics.</p>
                     * @param _alarmLevels <p>Filter by alarm level. Optional. Valid values: Normal, Warning, NearLimit, Exceeded. Up to 4 items. This only filters the list and does not affect the full-range AlarmStatistics.</p>
                     * 
                     */
                    void SetAlarmLevels(const std::vector<std::string>& _alarmLevels);

                    /**
                     * 判断参数 AlarmLevels 是否已赋值
                     * @return AlarmLevels 是否已赋值
                     * 
                     */
                    bool AlarmLevelsHasBeenSet() const;

                    /**
                     * 获取<p>Pagination offset. Optional. Default value: 0. The value cannot be less than 0.</p>
                     * @return Offset <p>Pagination offset. Optional. Default value: 0. The value cannot be less than 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination offset. Optional. Default value: 0. The value cannot be less than 0.</p>
                     * @param _offset <p>Pagination offset. Optional. Default value: 0. The value cannot be less than 0.</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Organization UUID of the current consumer group, which is the same as ResourceId of the quota with ResourceType=ConsumerGroup.</p>
                     */
                    std::string m_consumerGroupId;
                    bool m_consumerGroupIdHasBeenSet;

                    /**
                     * <p>Relationship scope. CurrentAndAncestors: the current group and all ancestors reachable along parent edges. DescendantsAndDirectConsumers: all descendant groups reachable along child edges, and all direct consumers of the current group that exist and are not soft-deleted, excluding members of descendant groups. Neither custom nor synchronized organizations are filtered by IsPrimary. Duplicate resources are deduplicated by type and UUID.</p>
                     */
                    std::string m_relationType;
                    bool m_relationTypeHasBeenSet;

                    /**
                     * <p>Number of rules per page. This parameter is required. Value range: 1–100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Optional. Valid values: RequestCount, TotalToken, Cost. If omitted, all types are queried.</p>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>Quota period: Day, Week, Month, Year, or Unlimit (not reset by period; does not mean unlimited quota). Optional. If omitted, all periods are queried.</p>
                     */
                    std::string m_periodUnit;
                    bool m_periodUnitHasBeenSet;

                    /**
                     * <p>Filter by alarm level. Optional. Valid values: Normal, Warning, NearLimit, Exceeded. Up to 4 items. This only filters the list and does not affect the full-range AlarmStatistics.</p>
                     */
                    std::vector<std::string> m_alarmLevels;
                    bool m_alarmLevelsHasBeenSet;

                    /**
                     * <p>Pagination offset. Optional. Default value: 0. The value cannot be less than 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCONSUMERGROUPAIQUOTALISTREQUEST_H_
