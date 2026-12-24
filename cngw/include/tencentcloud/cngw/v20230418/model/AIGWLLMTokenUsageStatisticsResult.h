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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGESTATISTICSRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGESTATISTICSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTopConsumersItem.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway token consumption statistics summary response result
                */
                class AIGWLLMTokenUsageStatisticsResult : public AbstractModel
                {
                public:
                    AIGWLLMTokenUsageStatisticsResult();
                    ~AIGWLLMTokenUsageStatisticsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Total number of requests within the query time range.</p>
                     * @return TotalRequestCount <p>Total number of requests within the query time range.</p>
                     * 
                     */
                    int64_t GetTotalRequestCount() const;

                    /**
                     * 设置<p>Total number of requests within the query time range.</p>
                     * @param _totalRequestCount <p>Total number of requests within the query time range.</p>
                     * 
                     */
                    void SetTotalRequestCount(const int64_t& _totalRequestCount);

                    /**
                     * 判断参数 TotalRequestCount 是否已赋值
                     * @return TotalRequestCount 是否已赋值
                     * 
                     */
                    bool TotalRequestCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of input tokens within the query time range (including cached tokens).</p>
                     * @return TotalInputTokens <p>Total number of input tokens within the query time range (including cached tokens).</p>
                     * 
                     */
                    int64_t GetTotalInputTokens() const;

                    /**
                     * 设置<p>Total number of input tokens within the query time range (including cached tokens).</p>
                     * @param _totalInputTokens <p>Total number of input tokens within the query time range (including cached tokens).</p>
                     * 
                     */
                    void SetTotalInputTokens(const int64_t& _totalInputTokens);

                    /**
                     * 判断参数 TotalInputTokens 是否已赋值
                     * @return TotalInputTokens 是否已赋值
                     * 
                     */
                    bool TotalInputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Total number of output tokens within the query time range.</p>
                     * @return TotalOutputTokens <p>Total number of output tokens within the query time range.</p>
                     * 
                     */
                    int64_t GetTotalOutputTokens() const;

                    /**
                     * 设置<p>Total number of output tokens within the query time range.</p>
                     * @param _totalOutputTokens <p>Total number of output tokens within the query time range.</p>
                     * 
                     */
                    void SetTotalOutputTokens(const int64_t& _totalOutputTokens);

                    /**
                     * 判断参数 TotalOutputTokens 是否已赋值
                     * @return TotalOutputTokens 是否已赋值
                     * 
                     */
                    bool TotalOutputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Total number of cached input tokens within the query time range.</p>
                     * @return TotalCachedReadInputTokens <p>Total number of cached input tokens within the query time range.</p>
                     * 
                     */
                    int64_t GetTotalCachedReadInputTokens() const;

                    /**
                     * 设置<p>Total number of cached input tokens within the query time range.</p>
                     * @param _totalCachedReadInputTokens <p>Total number of cached input tokens within the query time range.</p>
                     * 
                     */
                    void SetTotalCachedReadInputTokens(const int64_t& _totalCachedReadInputTokens);

                    /**
                     * 判断参数 TotalCachedReadInputTokens 是否已赋值
                     * @return TotalCachedReadInputTokens 是否已赋值
                     * 
                     */
                    bool TotalCachedReadInputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Total cost within the query time range.</p>
                     * @return TotalCost <p>Total cost within the query time range.</p>
                     * 
                     */
                    std::string GetTotalCost() const;

                    /**
                     * 设置<p>Total cost within the query time range.</p>
                     * @param _totalCost <p>Total cost within the query time range.</p>
                     * 
                     */
                    void SetTotalCost(const std::string& _totalCost);

                    /**
                     * 判断参数 TotalCost 是否已赋值
                     * @return TotalCost 是否已赋值
                     * 
                     */
                    bool TotalCostHasBeenSet() const;

                    /**
                     * 获取<p>Currency unit of the cost.</p>
                     * @return Currency <p>Currency unit of the cost.</p>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>Currency unit of the cost.</p>
                     * @param _currency <p>Currency unit of the cost.</p>
                     * 
                     */
                    void SetCurrency(const std::string& _currency);

                    /**
                     * 判断参数 Currency 是否已赋值
                     * @return Currency 是否已赋值
                     * 
                     */
                    bool CurrencyHasBeenSet() const;

                    /**
                     * 获取<p>Consumer with the highest cost within the query time range.</p>
                     * @return TopConsumers <p>Consumer with the highest cost within the query time range.</p>
                     * 
                     */
                    std::vector<AIGWTopConsumersItem> GetTopConsumers() const;

                    /**
                     * 设置<p>Consumer with the highest cost within the query time range.</p>
                     * @param _topConsumers <p>Consumer with the highest cost within the query time range.</p>
                     * 
                     */
                    void SetTopConsumers(const std::vector<AIGWTopConsumersItem>& _topConsumers);

                    /**
                     * 判断参数 TopConsumers 是否已赋值
                     * @return TopConsumers 是否已赋值
                     * 
                     */
                    bool TopConsumersHasBeenSet() const;

                    /**
                     * 获取<p>Cumulative raw total_tokens within the query time range.</p>
                     * @return TotalTokens <p>Cumulative raw total_tokens within the query time range.</p>
                     * 
                     */
                    int64_t GetTotalTokens() const;

                    /**
                     * 设置<p>Cumulative raw total_tokens within the query time range.</p>
                     * @param _totalTokens <p>Cumulative raw total_tokens within the query time range.</p>
                     * 
                     */
                    void SetTotalTokens(const int64_t& _totalTokens);

                    /**
                     * 判断参数 TotalTokens 是否已赋值
                     * @return TotalTokens 是否已赋值
                     * 
                     */
                    bool TotalTokensHasBeenSet() const;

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
                     * <p>Total number of requests within the query time range.</p>
                     */
                    int64_t m_totalRequestCount;
                    bool m_totalRequestCountHasBeenSet;

                    /**
                     * <p>Total number of input tokens within the query time range (including cached tokens).</p>
                     */
                    int64_t m_totalInputTokens;
                    bool m_totalInputTokensHasBeenSet;

                    /**
                     * <p>Total number of output tokens within the query time range.</p>
                     */
                    int64_t m_totalOutputTokens;
                    bool m_totalOutputTokensHasBeenSet;

                    /**
                     * <p>Total number of cached input tokens within the query time range.</p>
                     */
                    int64_t m_totalCachedReadInputTokens;
                    bool m_totalCachedReadInputTokensHasBeenSet;

                    /**
                     * <p>Total cost within the query time range.</p>
                     */
                    std::string m_totalCost;
                    bool m_totalCostHasBeenSet;

                    /**
                     * <p>Currency unit of the cost.</p>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>Consumer with the highest cost within the query time range.</p>
                     */
                    std::vector<AIGWTopConsumersItem> m_topConsumers;
                    bool m_topConsumersHasBeenSet;

                    /**
                     * <p>Cumulative raw total_tokens within the query time range.</p>
                     */
                    int64_t m_totalTokens;
                    bool m_totalTokensHasBeenSet;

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

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGESTATISTICSRESULT_H_
