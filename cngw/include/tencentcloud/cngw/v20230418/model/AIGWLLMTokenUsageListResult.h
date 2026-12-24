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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGELISTRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGELISTRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMTokenUsageItem.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Token usage statistics result.
                */
                class AIGWLLMTokenUsageListResult : public AbstractModel
                {
                public:
                    AIGWLLMTokenUsageListResult();
                    ~AIGWLLMTokenUsageListResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of Token usage details return results.</p>
                     * @return DataList <p>List of Token usage details return results.</p>
                     * 
                     */
                    std::vector<AIGWLLMTokenUsageItem> GetDataList() const;

                    /**
                     * 设置<p>List of Token usage details return results.</p>
                     * @param _dataList <p>List of Token usage details return results.</p>
                     * 
                     */
                    void SetDataList(const std::vector<AIGWLLMTokenUsageItem>& _dataList);

                    /**
                     * 判断参数 DataList 是否已赋值
                     * @return DataList 是否已赋值
                     * 
                     */
                    bool DataListHasBeenSet() const;

                    /**
                     * 获取<p>Total number of results.</p>
                     * @return TotalCount <p>Total number of results.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total number of results.</p>
                     * @param _totalCount <p>Total number of results.</p>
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
                     * 获取<p>Indicates whether the organization attribution is incomplete. Returned when the gateway version is 3.9.8 or later and the ConsumerGroup dimension or ConsumerGroupId/ConsumerGroupName filter is used. Omitted for other requests. true indicates that logs with unknown group attribution exist within the time and business filter range. The check is not affected by group filter conditions and is performed even when the result is empty. Group-scoped statistics include only attributable logs.</p>
                     * @return OrgAttributionIncomplete <p>Indicates whether the organization attribution is incomplete. Returned when the gateway version is 3.9.8 or later and the ConsumerGroup dimension or ConsumerGroupId/ConsumerGroupName filter is used. Omitted for other requests. true indicates that logs with unknown group attribution exist within the time and business filter range. The check is not affected by group filter conditions and is performed even when the result is empty. Group-scoped statistics include only attributable logs.</p>
                     * 
                     */
                    bool GetOrgAttributionIncomplete() const;

                    /**
                     * 设置<p>Indicates whether the organization attribution is incomplete. Returned when the gateway version is 3.9.8 or later and the ConsumerGroup dimension or ConsumerGroupId/ConsumerGroupName filter is used. Omitted for other requests. true indicates that logs with unknown group attribution exist within the time and business filter range. The check is not affected by group filter conditions and is performed even when the result is empty. Group-scoped statistics include only attributable logs.</p>
                     * @param _orgAttributionIncomplete <p>Indicates whether the organization attribution is incomplete. Returned when the gateway version is 3.9.8 or later and the ConsumerGroup dimension or ConsumerGroupId/ConsumerGroupName filter is used. Omitted for other requests. true indicates that logs with unknown group attribution exist within the time and business filter range. The check is not affected by group filter conditions and is performed even when the result is empty. Group-scoped statistics include only attributable logs.</p>
                     * 
                     */
                    void SetOrgAttributionIncomplete(const bool& _orgAttributionIncomplete);

                    /**
                     * 判断参数 OrgAttributionIncomplete 是否已赋值
                     * @return OrgAttributionIncomplete 是否已赋值
                     * 
                     */
                    bool OrgAttributionIncompleteHasBeenSet() const;

                private:

                    /**
                     * <p>List of Token usage details return results.</p>
                     */
                    std::vector<AIGWLLMTokenUsageItem> m_dataList;
                    bool m_dataListHasBeenSet;

                    /**
                     * <p>Total number of results.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Indicates whether the organization attribution is incomplete. Returned when the gateway version is 3.9.8 or later and the ConsumerGroup dimension or ConsumerGroupId/ConsumerGroupName filter is used. Omitted for other requests. true indicates that logs with unknown group attribution exist within the time and business filter range. The check is not affected by group filter conditions and is performed even when the result is empty. Group-scoped statistics include only attributable logs.</p>
                     */
                    bool m_orgAttributionIncomplete;
                    bool m_orgAttributionIncompleteHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGELISTRESULT_H_
