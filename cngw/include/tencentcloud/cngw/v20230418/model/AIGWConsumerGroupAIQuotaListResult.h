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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTALISTRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTALISTRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQuotaRelationListItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQuotaAlarmStatistics.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * List of quotas associated with the AI gateway consumer group and alarm statistics for the complete relationship scope.
                */
                class AIGWConsumerGroupAIQuotaListResult : public AbstractModel
                {
                public:
                    AIGWConsumerGroupAIQuotaListResult();
                    ~AIGWConsumerGroupAIQuotaListResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Total number of rules after filtering and before pagination.</p>
                     * @return TotalCount <p>Total number of rules after filtering and before pagination.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total number of rules after filtering and before pagination.</p>
                     * @param _totalCount <p>Total number of rules after filtering and before pagination.</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Paginated quota details. An empty result is [].</p>
                     * @return DataList <p>Paginated quota details. An empty result is [].</p>
                     * 
                     */
                    std::vector<AIGWQuotaRelationListItem> GetDataList() const;

                    /**
                     * 设置<p>Paginated quota details. An empty result is [].</p>
                     * @param _dataList <p>Paginated quota details. An empty result is [].</p>
                     * 
                     */
                    void SetDataList(const std::vector<AIGWQuotaRelationListItem>& _dataList);

                    /**
                     * 判断参数 DataList 是否已赋值
                     * @return DataList 是否已赋值
                     * 
                     */
                    bool DataListHasBeenSet() const;

                    /**
                     * 获取<p>Alarm statistics after filtering by relationship scope, QuotaType, and PeriodUnit. This is not affected by AlarmLevels or pagination.</p>
                     * @return AlarmStatistics <p>Alarm statistics after filtering by relationship scope, QuotaType, and PeriodUnit. This is not affected by AlarmLevels or pagination.</p>
                     * 
                     */
                    AIGWQuotaAlarmStatistics GetAlarmStatistics() const;

                    /**
                     * 设置<p>Alarm statistics after filtering by relationship scope, QuotaType, and PeriodUnit. This is not affected by AlarmLevels or pagination.</p>
                     * @param _alarmStatistics <p>Alarm statistics after filtering by relationship scope, QuotaType, and PeriodUnit. This is not affected by AlarmLevels or pagination.</p>
                     * 
                     */
                    void SetAlarmStatistics(const AIGWQuotaAlarmStatistics& _alarmStatistics);

                    /**
                     * 判断参数 AlarmStatistics 是否已赋值
                     * @return AlarmStatistics 是否已赋值
                     * 
                     */
                    bool AlarmStatisticsHasBeenSet() const;

                    /**
                     * 获取<p>Opaque digest of the current organization directory version. It is for diagnostic purposes only and is not a save parameter or concurrency lock.</p>
                     * @return OrganizationRevision <p>Opaque digest of the current organization directory version. It is for diagnostic purposes only and is not a save parameter or concurrency lock.</p>
                     * 
                     */
                    std::string GetOrganizationRevision() const;

                    /**
                     * 设置<p>Opaque digest of the current organization directory version. It is for diagnostic purposes only and is not a save parameter or concurrency lock.</p>
                     * @param _organizationRevision <p>Opaque digest of the current organization directory version. It is for diagnostic purposes only and is not a save parameter or concurrency lock.</p>
                     * 
                     */
                    void SetOrganizationRevision(const std::string& _organizationRevision);

                    /**
                     * 判断参数 OrganizationRevision 是否已赋值
                     * @return OrganizationRevision 是否已赋值
                     * 
                     */
                    bool OrganizationRevisionHasBeenSet() const;

                private:

                    /**
                     * <p>Total number of rules after filtering and before pagination.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Paginated quota details. An empty result is [].</p>
                     */
                    std::vector<AIGWQuotaRelationListItem> m_dataList;
                    bool m_dataListHasBeenSet;

                    /**
                     * <p>Alarm statistics after filtering by relationship scope, QuotaType, and PeriodUnit. This is not affected by AlarmLevels or pagination.</p>
                     */
                    AIGWQuotaAlarmStatistics m_alarmStatistics;
                    bool m_alarmStatisticsHasBeenSet;

                    /**
                     * <p>Opaque digest of the current organization directory version. It is for diagnostic purposes only and is not a save parameter or concurrency lock.</p>
                     */
                    std::string m_organizationRevision;
                    bool m_organizationRevisionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTALISTRESULT_H_
