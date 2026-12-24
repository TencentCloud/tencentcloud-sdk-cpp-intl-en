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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMTOKENUSAGELISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMTOKENUSAGELISTREQUEST_H_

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
                * DescribeCloudNativeAPIGatewayLLMTokenUsageList request structure.
                */
                class DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest();
                    ~DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest() = default;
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
                     * 获取<p>Query start timestamp.</p><p>Unit: seconds</p>
                     * @return StartTime <p>Query start timestamp.</p><p>Unit: seconds</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>Query start timestamp.</p><p>Unit: seconds</p>
                     * @param _startTime <p>Query start timestamp.</p><p>Unit: seconds</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Query end timestamp.</p><p>Unit: seconds</p>
                     * @return EndTime <p>Query end timestamp.</p><p>Unit: seconds</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>Query end timestamp.</p><p>Unit: seconds</p>
                     * @param _endTime <p>Query end timestamp.</p><p>Unit: seconds</p>
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Aggregation dimension. Valid values:</p><ul><li>SecretKey: Secret key</li><li>Model: Model</li><li>ModelAPI: Model API</li><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>ConsumerGroup: Consumer group (organization node)</li></ul><p>When the gateway version is 3.9.8 or later, ConsumerGroup indicates the consumer group (organization node), and the query is performed based on the organization to which the consumer belonged at the time of the request, including the node itself and all its descendants. Only CLS is supported. In earlier versions, ConsumerGroup retains the original consumer group query. OrganizationNode has been removed, and InvalidParameterValue is returned if it is passed in.</p><p>Optional. If not specified, aggregation is performed by the two dimensions of consumer and model service.</p>
                     * @return Dimension <p>Aggregation dimension. Valid values:</p><ul><li>SecretKey: Secret key</li><li>Model: Model</li><li>ModelAPI: Model API</li><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>ConsumerGroup: Consumer group (organization node)</li></ul><p>When the gateway version is 3.9.8 or later, ConsumerGroup indicates the consumer group (organization node), and the query is performed based on the organization to which the consumer belonged at the time of the request, including the node itself and all its descendants. Only CLS is supported. In earlier versions, ConsumerGroup retains the original consumer group query. OrganizationNode has been removed, and InvalidParameterValue is returned if it is passed in.</p><p>Optional. If not specified, aggregation is performed by the two dimensions of consumer and model service.</p>
                     * 
                     */
                    std::string GetDimension() const;

                    /**
                     * 设置<p>Aggregation dimension. Valid values:</p><ul><li>SecretKey: Secret key</li><li>Model: Model</li><li>ModelAPI: Model API</li><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>ConsumerGroup: Consumer group (organization node)</li></ul><p>When the gateway version is 3.9.8 or later, ConsumerGroup indicates the consumer group (organization node), and the query is performed based on the organization to which the consumer belonged at the time of the request, including the node itself and all its descendants. Only CLS is supported. In earlier versions, ConsumerGroup retains the original consumer group query. OrganizationNode has been removed, and InvalidParameterValue is returned if it is passed in.</p><p>Optional. If not specified, aggregation is performed by the two dimensions of consumer and model service.</p>
                     * @param _dimension <p>Aggregation dimension. Valid values:</p><ul><li>SecretKey: Secret key</li><li>Model: Model</li><li>ModelAPI: Model API</li><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>ConsumerGroup: Consumer group (organization node)</li></ul><p>When the gateway version is 3.9.8 or later, ConsumerGroup indicates the consumer group (organization node), and the query is performed based on the organization to which the consumer belonged at the time of the request, including the node itself and all its descendants. Only CLS is supported. In earlier versions, ConsumerGroup retains the original consumer group query. OrganizationNode has been removed, and InvalidParameterValue is returned if it is passed in.</p><p>Optional. If not specified, aggregation is performed by the two dimensions of consumer and model service.</p>
                     * 
                     */
                    void SetDimension(const std::string& _dimension);

                    /**
                     * 判断参数 Dimension 是否已赋值
                     * @return Dimension 是否已赋值
                     * 
                     */
                    bool DimensionHasBeenSet() const;

                    /**
                     * 获取<p>Query filter conditions. Name can be ConsumerId or ConsumerGroupId.</p>
                     * @return Filters <p>Query filter conditions. Name can be ConsumerId or ConsumerGroupId.</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>Query filter conditions. Name can be ConsumerId or ConsumerGroupId.</p>
                     * @param _filters <p>Query filter conditions. Name can be ConsumerId or ConsumerGroupId.</p>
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
                     * 获取<p>Pagination condition. Number of entries per page.</p>
                     * @return Limit <p>Pagination condition. Number of entries per page.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Pagination condition. Number of entries per page.</p>
                     * @param _limit <p>Pagination condition. Number of entries per page.</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Pagination condition. Pagination offset.</p>
                     * @return Offset <p>Pagination condition. Pagination offset.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination condition. Pagination offset.</p>
                     * @param _offset <p>Pagination condition. Pagination offset.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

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
                     * <p>Query start timestamp.</p><p>Unit: seconds</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Query end timestamp.</p><p>Unit: seconds</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Aggregation dimension. Valid values:</p><ul><li>SecretKey: Secret key</li><li>Model: Model</li><li>ModelAPI: Model API</li><li>ModelService: Model service</li><li>Consumer: Consumer</li><li>ConsumerGroup: Consumer group (organization node)</li></ul><p>When the gateway version is 3.9.8 or later, ConsumerGroup indicates the consumer group (organization node), and the query is performed based on the organization to which the consumer belonged at the time of the request, including the node itself and all its descendants. Only CLS is supported. In earlier versions, ConsumerGroup retains the original consumer group query. OrganizationNode has been removed, and InvalidParameterValue is returned if it is passed in.</p><p>Optional. If not specified, aggregation is performed by the two dimensions of consumer and model service.</p>
                     */
                    std::string m_dimension;
                    bool m_dimensionHasBeenSet;

                    /**
                     * <p>Query filter conditions. Name can be ConsumerId or ConsumerGroupId.</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Pagination condition. Number of entries per page.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Pagination condition. Pagination offset.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMTOKENUSAGELISTREQUEST_H_
