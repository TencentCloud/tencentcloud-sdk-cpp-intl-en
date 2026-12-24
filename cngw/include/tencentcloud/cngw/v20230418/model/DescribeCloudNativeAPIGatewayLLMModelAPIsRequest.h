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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELAPISREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELAPISREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewayLLMModelAPIs request structure.
                */
                class DescribeCloudNativeAPIGatewayLLMModelAPIsRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewayLLMModelAPIsRequest();
                    ~DescribeCloudNativeAPIGatewayLLMModelAPIsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Gateway ID.
                     * @return GatewayId Gateway ID.
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置Gateway ID.
                     * @param _gatewayId Gateway ID.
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
                     * 获取<p>Number of items per page. Value range: [1, 1000]. Default value: 10.</p>
                     * @return Limit <p>Number of items per page. Value range: [1, 1000]. Default value: 10.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of items per page. Value range: [1, 1000]. Default value: 10.</p>
                     * @param _limit <p>Number of items per page. Value range: [1, 1000]. Default value: 10.</p>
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
                     * 获取<p>Start position, starting from 0.</p>
                     * @return Offset <p>Start position, starting from 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Start position, starting from 0.</p>
                     * @param _offset <p>Start position, starting from 0.</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Filter conditions. No specific fields are enabled currently.</p>
                     * @return Filters <p>Filter conditions. No specific fields are enabled currently.</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions. No specific fields are enabled currently.</p>
                     * @param _filters <p>Filter conditions. No specific fields are enabled currently.</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Fuzzy match by modelAPI name.</p>
                     * @return Keyword <p>Fuzzy match by modelAPI name.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Fuzzy match by modelAPI name.</p>
                     * @param _keyword <p>Fuzzy match by modelAPI name.</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>Consumer group ID (starting with cg-), used together with UseToBind.</p>
                     * @return ConsumerGroupId <p>Consumer group ID (starting with cg-), used together with UseToBind.</p>
                     * 
                     */
                    std::string GetConsumerGroupId() const;

                    /**
                     * 设置<p>Consumer group ID (starting with cg-), used together with UseToBind.</p>
                     * @param _consumerGroupId <p>Consumer group ID (starting with cg-), used together with UseToBind.</p>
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
                     * 获取<p>Indicates whether the model API is used for binding scenarios. If true, only model APIs that can be bound to the specified consumer group are returned.</p>
                     * @return UseToBind <p>Indicates whether the model API is used for binding scenarios. If true, only model APIs that can be bound to the specified consumer group are returned.</p>
                     * 
                     */
                    bool GetUseToBind() const;

                    /**
                     * 设置<p>Indicates whether the model API is used for binding scenarios. If true, only model APIs that can be bound to the specified consumer group are returned.</p>
                     * @param _useToBind <p>Indicates whether the model API is used for binding scenarios. If true, only model APIs that can be bound to the specified consumer group are returned.</p>
                     * 
                     */
                    void SetUseToBind(const bool& _useToBind);

                    /**
                     * 判断参数 UseToBind 是否已赋值
                     * @return UseToBind 是否已赋值
                     * 
                     */
                    bool UseToBindHasBeenSet() const;

                    /**
                     * 获取<p>Consumer ID (starting with consumer-).</p>
                     * @return ConsumerId <p>Consumer ID (starting with consumer-).</p>
                     * 
                     */
                    std::string GetConsumerId() const;

                    /**
                     * 设置<p>Consumer ID (starting with consumer-).</p>
                     * @param _consumerId <p>Consumer ID (starting with consumer-).</p>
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
                     * 获取<p>Secret key ID.</p>
                     * @return SecretKeyId <p>Secret key ID.</p>
                     * 
                     */
                    std::string GetSecretKeyId() const;

                    /**
                     * 设置<p>Secret key ID.</p>
                     * @param _secretKeyId <p>Secret key ID.</p>
                     * 
                     */
                    void SetSecretKeyId(const std::string& _secretKeyId);

                    /**
                     * 判断参数 SecretKeyId 是否已赋值
                     * @return SecretKeyId 是否已赋值
                     * 
                     */
                    bool SecretKeyIdHasBeenSet() const;

                private:

                    /**
                     * Gateway ID.
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Number of items per page. Value range: [1, 1000]. Default value: 10.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Start position, starting from 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Filter conditions. No specific fields are enabled currently.</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Fuzzy match by modelAPI name.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>Consumer group ID (starting with cg-), used together with UseToBind.</p>
                     */
                    std::string m_consumerGroupId;
                    bool m_consumerGroupIdHasBeenSet;

                    /**
                     * <p>Indicates whether the model API is used for binding scenarios. If true, only model APIs that can be bound to the specified consumer group are returned.</p>
                     */
                    bool m_useToBind;
                    bool m_useToBindHasBeenSet;

                    /**
                     * <p>Consumer ID (starting with consumer-).</p>
                     */
                    std::string m_consumerId;
                    bool m_consumerIdHasBeenSet;

                    /**
                     * <p>Secret key ID.</p>
                     */
                    std::string m_secretKeyId;
                    bool m_secretKeyIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELAPISREQUEST_H_
