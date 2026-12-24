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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGEITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWConsumerGroupBrief.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMResourceDimension.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Query result of Token usage for a single consumer.
                */
                class AIGWLLMTokenUsageItem : public AbstractModel
                {
                public:
                    AIGWLLMTokenUsageItem();
                    ~AIGWLLMTokenUsageItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Consumer Id.</p>
                     * @return ConsumerId <p>Consumer Id.</p>
                     * 
                     */
                    std::string GetConsumerId() const;

                    /**
                     * 设置<p>Consumer Id.</p>
                     * @param _consumerId <p>Consumer Id.</p>
                     * 
                     */
                    void SetConsumerId(const std::string& _consumerId);

                    /**
                     * 判断参数 ConsumerId 是否已赋值
                     * @return ConsumerId 是否已赋值
                     * 
                     */
                    bool ConsumerIdHasBeenSet() const;

                    /**
                     * 获取<p>Consumer name.</p>
                     * @return ConsumerName <p>Consumer name.</p>
                     * 
                     */
                    std::string GetConsumerName() const;

                    /**
                     * 设置<p>Consumer name.</p>
                     * @param _consumerName <p>Consumer name.</p>
                     * 
                     */
                    void SetConsumerName(const std::string& _consumerName);

                    /**
                     * 判断参数 ConsumerName 是否已赋值
                     * @return ConsumerName 是否已赋值
                     * 
                     */
                    bool ConsumerNameHasBeenSet() const;

                    /**
                     * 获取<p>List of consumer group information.</p>
                     * @return ConsumerGroups <p>List of consumer group information.</p>
                     * 
                     */
                    std::vector<AIGWConsumerGroupBrief> GetConsumerGroups() const;

                    /**
                     * 设置<p>List of consumer group information.</p>
                     * @param _consumerGroups <p>List of consumer group information.</p>
                     * 
                     */
                    void SetConsumerGroups(const std::vector<AIGWConsumerGroupBrief>& _consumerGroups);

                    /**
                     * 判断参数 ConsumerGroups 是否已赋值
                     * @return ConsumerGroups 是否已赋值
                     * 
                     */
                    bool ConsumerGroupsHasBeenSet() const;

                    /**
                     * 获取<p>ModelService ID.</p>
                     * @return ModelServiceId <p>ModelService ID.</p>
                     * 
                     */
                    std::string GetModelServiceId() const;

                    /**
                     * 设置<p>ModelService ID.</p>
                     * @param _modelServiceId <p>ModelService ID.</p>
                     * 
                     */
                    void SetModelServiceId(const std::string& _modelServiceId);

                    /**
                     * 判断参数 ModelServiceId 是否已赋值
                     * @return ModelServiceId 是否已赋值
                     * 
                     */
                    bool ModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>ModelService name.</p>
                     * @return ModelServiceName <p>ModelService name.</p>
                     * 
                     */
                    std::string GetModelServiceName() const;

                    /**
                     * 设置<p>ModelService name.</p>
                     * @param _modelServiceName <p>ModelService name.</p>
                     * 
                     */
                    void SetModelServiceName(const std::string& _modelServiceName);

                    /**
                     * 判断参数 ModelServiceName 是否已赋值
                     * @return ModelServiceName 是否已赋值
                     * 
                     */
                    bool ModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>Number of input tokens (including cached tokens).</p>
                     * @return InputTokens <p>Number of input tokens (including cached tokens).</p>
                     * 
                     */
                    int64_t GetInputTokens() const;

                    /**
                     * 设置<p>Number of input tokens (including cached tokens).</p>
                     * @param _inputTokens <p>Number of input tokens (including cached tokens).</p>
                     * 
                     */
                    void SetInputTokens(const int64_t& _inputTokens);

                    /**
                     * 判断参数 InputTokens 是否已赋值
                     * @return InputTokens 是否已赋值
                     * 
                     */
                    bool InputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Number of cached input tokens.</p>
                     * @return CacheReadInputTokens <p>Number of cached input tokens.</p>
                     * 
                     */
                    int64_t GetCacheReadInputTokens() const;

                    /**
                     * 设置<p>Number of cached input tokens.</p>
                     * @param _cacheReadInputTokens <p>Number of cached input tokens.</p>
                     * 
                     */
                    void SetCacheReadInputTokens(const int64_t& _cacheReadInputTokens);

                    /**
                     * 判断参数 CacheReadInputTokens 是否已赋值
                     * @return CacheReadInputTokens 是否已赋值
                     * 
                     */
                    bool CacheReadInputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Number of output tokens.</p>
                     * @return OutputTokens <p>Number of output tokens.</p>
                     * 
                     */
                    int64_t GetOutputTokens() const;

                    /**
                     * 设置<p>Number of output tokens.</p>
                     * @param _outputTokens <p>Number of output tokens.</p>
                     * 
                     */
                    void SetOutputTokens(const int64_t& _outputTokens);

                    /**
                     * 判断参数 OutputTokens 是否已赋值
                     * @return OutputTokens 是否已赋值
                     * 
                     */
                    bool OutputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Total number of tokens consumed.</p>
                     * @return TotalTokens <p>Total number of tokens consumed.</p>
                     * 
                     */
                    int64_t GetTotalTokens() const;

                    /**
                     * 设置<p>Total number of tokens consumed.</p>
                     * @param _totalTokens <p>Total number of tokens consumed.</p>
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
                     * 获取<p>Total number of requests.</p>
                     * @return RequestCount <p>Total number of requests.</p>
                     * 
                     */
                    int64_t GetRequestCount() const;

                    /**
                     * 设置<p>Total number of requests.</p>
                     * @param _requestCount <p>Total number of requests.</p>
                     * 
                     */
                    void SetRequestCount(const int64_t& _requestCount);

                    /**
                     * 判断参数 RequestCount 是否已赋值
                     * @return RequestCount 是否已赋值
                     * 
                     */
                    bool RequestCountHasBeenSet() const;

                    /**
                     * 获取<p>Cost.</p>
                     * @return Cost <p>Cost.</p>
                     * 
                     */
                    std::string GetCost() const;

                    /**
                     * 设置<p>Cost.</p>
                     * @param _cost <p>Cost.</p>
                     * 
                     */
                    void SetCost(const std::string& _cost);

                    /**
                     * 判断参数 Cost 是否已赋值
                     * @return Cost 是否已赋值
                     * 
                     */
                    bool CostHasBeenSet() const;

                    /**
                     * 获取<p>Cost currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * @return Currency <p>Cost currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>Cost currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * @param _currency <p>Cost currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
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
                     * 获取<p>Dimension key-value pairs aggregated by Dimension. This field is not returned if Dimension is not specified.</p><p>Key order:</p><ul><li>SecretKey: SecretKeyId, SecretKeyName</li><li>Model: ModelName</li><li>ModelAPI: ModelAPIId, ModelAPIName</li><li>ModelService: ModelServiceId, ModelServiceName</li><li>Consumer: ConsumerId, ConsumerName, ConsumerGroupId, ConsumerGroupName, ConsumerGroupPath</li><li>ConsumerGroup group row: ConsumerGroupId, ConsumerGroupName, MemberCount, ConsumerGroupPath</li></ul><p>Starting from version 3.9.8, the ConsumerGroupId, ConsumerGroupName, and ConsumerGroupPath arrays in consumer rows correspond by index, indicating all current direct groups without filtering by IsPrimary. If no group is associated, [] is returned. In group rows, MemberCount indicates the deduplicated number of existing consumers that are not soft-deleted under the current node and its descendants, rather than the number of historically active consumers. If the count is known to be zero, ["0"] is returned; if unknown, [] is returned. The path comes from the current Kong CP directory. For multiple parent nodes, a deterministic display path is used. If metadata is missing, the name falls back to the ID, and the path is []. Earlier versions retain the original fields and omit ConsumerGroupPath.</p><p>For the User dimension, the end user ID is returned through UserId.</p>
                     * @return DimensionList <p>Dimension key-value pairs aggregated by Dimension. This field is not returned if Dimension is not specified.</p><p>Key order:</p><ul><li>SecretKey: SecretKeyId, SecretKeyName</li><li>Model: ModelName</li><li>ModelAPI: ModelAPIId, ModelAPIName</li><li>ModelService: ModelServiceId, ModelServiceName</li><li>Consumer: ConsumerId, ConsumerName, ConsumerGroupId, ConsumerGroupName, ConsumerGroupPath</li><li>ConsumerGroup group row: ConsumerGroupId, ConsumerGroupName, MemberCount, ConsumerGroupPath</li></ul><p>Starting from version 3.9.8, the ConsumerGroupId, ConsumerGroupName, and ConsumerGroupPath arrays in consumer rows correspond by index, indicating all current direct groups without filtering by IsPrimary. If no group is associated, [] is returned. In group rows, MemberCount indicates the deduplicated number of existing consumers that are not soft-deleted under the current node and its descendants, rather than the number of historically active consumers. If the count is known to be zero, ["0"] is returned; if unknown, [] is returned. The path comes from the current Kong CP directory. For multiple parent nodes, a deterministic display path is used. If metadata is missing, the name falls back to the ID, and the path is []. Earlier versions retain the original fields and omit ConsumerGroupPath.</p><p>For the User dimension, the end user ID is returned through UserId.</p>
                     * 
                     */
                    std::vector<AIGWLLMResourceDimension> GetDimensionList() const;

                    /**
                     * 设置<p>Dimension key-value pairs aggregated by Dimension. This field is not returned if Dimension is not specified.</p><p>Key order:</p><ul><li>SecretKey: SecretKeyId, SecretKeyName</li><li>Model: ModelName</li><li>ModelAPI: ModelAPIId, ModelAPIName</li><li>ModelService: ModelServiceId, ModelServiceName</li><li>Consumer: ConsumerId, ConsumerName, ConsumerGroupId, ConsumerGroupName, ConsumerGroupPath</li><li>ConsumerGroup group row: ConsumerGroupId, ConsumerGroupName, MemberCount, ConsumerGroupPath</li></ul><p>Starting from version 3.9.8, the ConsumerGroupId, ConsumerGroupName, and ConsumerGroupPath arrays in consumer rows correspond by index, indicating all current direct groups without filtering by IsPrimary. If no group is associated, [] is returned. In group rows, MemberCount indicates the deduplicated number of existing consumers that are not soft-deleted under the current node and its descendants, rather than the number of historically active consumers. If the count is known to be zero, ["0"] is returned; if unknown, [] is returned. The path comes from the current Kong CP directory. For multiple parent nodes, a deterministic display path is used. If metadata is missing, the name falls back to the ID, and the path is []. Earlier versions retain the original fields and omit ConsumerGroupPath.</p><p>For the User dimension, the end user ID is returned through UserId.</p>
                     * @param _dimensionList <p>Dimension key-value pairs aggregated by Dimension. This field is not returned if Dimension is not specified.</p><p>Key order:</p><ul><li>SecretKey: SecretKeyId, SecretKeyName</li><li>Model: ModelName</li><li>ModelAPI: ModelAPIId, ModelAPIName</li><li>ModelService: ModelServiceId, ModelServiceName</li><li>Consumer: ConsumerId, ConsumerName, ConsumerGroupId, ConsumerGroupName, ConsumerGroupPath</li><li>ConsumerGroup group row: ConsumerGroupId, ConsumerGroupName, MemberCount, ConsumerGroupPath</li></ul><p>Starting from version 3.9.8, the ConsumerGroupId, ConsumerGroupName, and ConsumerGroupPath arrays in consumer rows correspond by index, indicating all current direct groups without filtering by IsPrimary. If no group is associated, [] is returned. In group rows, MemberCount indicates the deduplicated number of existing consumers that are not soft-deleted under the current node and its descendants, rather than the number of historically active consumers. If the count is known to be zero, ["0"] is returned; if unknown, [] is returned. The path comes from the current Kong CP directory. For multiple parent nodes, a deterministic display path is used. If metadata is missing, the name falls back to the ID, and the path is []. Earlier versions retain the original fields and omit ConsumerGroupPath.</p><p>For the User dimension, the end user ID is returned through UserId.</p>
                     * 
                     */
                    void SetDimensionList(const std::vector<AIGWLLMResourceDimension>& _dimensionList);

                    /**
                     * 判断参数 DimensionList 是否已赋值
                     * @return DimensionList 是否已赋值
                     * 
                     */
                    bool DimensionListHasBeenSet() const;

                    /**
                     * 获取<p>End user ID. If the user is not identified, "Unknown" is returned.</p>
                     * @return UserId <p>End user ID. If the user is not identified, "Unknown" is returned.</p>
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置<p>End user ID. If the user is not identified, "Unknown" is returned.</p>
                     * @param _userId <p>End user ID. If the user is not identified, "Unknown" is returned.</p>
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                private:

                    /**
                     * <p>Consumer Id.</p>
                     */
                    std::string m_consumerId;
                    bool m_consumerIdHasBeenSet;

                    /**
                     * <p>Consumer name.</p>
                     */
                    std::string m_consumerName;
                    bool m_consumerNameHasBeenSet;

                    /**
                     * <p>List of consumer group information.</p>
                     */
                    std::vector<AIGWConsumerGroupBrief> m_consumerGroups;
                    bool m_consumerGroupsHasBeenSet;

                    /**
                     * <p>ModelService ID.</p>
                     */
                    std::string m_modelServiceId;
                    bool m_modelServiceIdHasBeenSet;

                    /**
                     * <p>ModelService name.</p>
                     */
                    std::string m_modelServiceName;
                    bool m_modelServiceNameHasBeenSet;

                    /**
                     * <p>Number of input tokens (including cached tokens).</p>
                     */
                    int64_t m_inputTokens;
                    bool m_inputTokensHasBeenSet;

                    /**
                     * <p>Number of cached input tokens.</p>
                     */
                    int64_t m_cacheReadInputTokens;
                    bool m_cacheReadInputTokensHasBeenSet;

                    /**
                     * <p>Number of output tokens.</p>
                     */
                    int64_t m_outputTokens;
                    bool m_outputTokensHasBeenSet;

                    /**
                     * <p>Total number of tokens consumed.</p>
                     */
                    int64_t m_totalTokens;
                    bool m_totalTokensHasBeenSet;

                    /**
                     * <p>Total number of requests.</p>
                     */
                    int64_t m_requestCount;
                    bool m_requestCountHasBeenSet;

                    /**
                     * <p>Cost.</p>
                     */
                    std::string m_cost;
                    bool m_costHasBeenSet;

                    /**
                     * <p>Cost currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>Dimension key-value pairs aggregated by Dimension. This field is not returned if Dimension is not specified.</p><p>Key order:</p><ul><li>SecretKey: SecretKeyId, SecretKeyName</li><li>Model: ModelName</li><li>ModelAPI: ModelAPIId, ModelAPIName</li><li>ModelService: ModelServiceId, ModelServiceName</li><li>Consumer: ConsumerId, ConsumerName, ConsumerGroupId, ConsumerGroupName, ConsumerGroupPath</li><li>ConsumerGroup group row: ConsumerGroupId, ConsumerGroupName, MemberCount, ConsumerGroupPath</li></ul><p>Starting from version 3.9.8, the ConsumerGroupId, ConsumerGroupName, and ConsumerGroupPath arrays in consumer rows correspond by index, indicating all current direct groups without filtering by IsPrimary. If no group is associated, [] is returned. In group rows, MemberCount indicates the deduplicated number of existing consumers that are not soft-deleted under the current node and its descendants, rather than the number of historically active consumers. If the count is known to be zero, ["0"] is returned; if unknown, [] is returned. The path comes from the current Kong CP directory. For multiple parent nodes, a deterministic display path is used. If metadata is missing, the name falls back to the ID, and the path is []. Earlier versions retain the original fields and omit ConsumerGroupPath.</p><p>For the User dimension, the end user ID is returned through UserId.</p>
                     */
                    std::vector<AIGWLLMResourceDimension> m_dimensionList;
                    bool m_dimensionListHasBeenSet;

                    /**
                     * <p>End user ID. If the user is not identified, "Unknown" is returned.</p>
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMTOKENUSAGEITEM_H_
