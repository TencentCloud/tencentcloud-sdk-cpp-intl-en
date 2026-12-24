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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEDRALERTLISTREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEDRALERTLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/EDRFilter.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeEdrAlertList request structure.
                */
                class DescribeEdrAlertListRequest : public AbstractModel
                {
                public:
                    DescribeEdrAlertListRequest();
                    ~DescribeEdrAlertListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Member id of the group account.</p>
                     * @return MemberId <p>Member id of the group account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the group account.</p>
                     * @param _memberId <p>Member id of the group account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>Filter criteria. Supported Name values are as follows:<br/>[Resource attribute filtering] (prefix fuzzy match; the backend automatically queries assets and filters by instance)<br/>InstanceName - string - optional - Asset name (prefix match)<br/>InstanceID - string - optional - Instance ID (prefix match)<br/>IP - string - optional - IP address, supporting private/public IPs (prefix match)<br/>Tags - string - optional - Tencent Cloud tag, in the format tagKey$tagValue (effective only in single-account scenarios)<br/>CSIPTag - string - optional - Security Center tag name (prefix match, matching Chinese/English fields based on the language environment)<br/>AssetTagIds - string - optional - Security Center asset tag ID (exact match, with an OR relationship between multiple tag IDs; tag IDs can be obtained through the asset center tag tree API DescribeAssetTagTree)<br/>[Container dimension filtering] (prefix fuzzy match; only container alerts are returned after a match)<br/>ClusterName - string - optional - Cluster name (prefix match)<br/>ContainerName - string - optional - Container name (prefix match)<br/>[Alert field filtering] (exact match, supporting multiple values)<br/>Status - int - optional - Processing status<br/>Level - int - optional - Threat level<br/>AlertCategory - string - optional - Alert category<br/>AlertSubType - string - optional - Alert subtype<br/>AttackStage - string - optional - Attack stage<br/>DetectMode - string - optional - Detection mode<br/>AlertSource - string - optional - Alert source (HOST/CONTAINER)<br/>AlertId - string - optional - Alert ID<br/>InstanceId - string - optional - Instance ID (exact match)<br/>ContainerId - string - optional - Container ID (exact match)<br/>ClusterId - string - optional - Cluster ID (exact match)<br/>[Time range]<br/>StartTime - string - optional - Start time, in the format 2006-01-02 15:04:05 (default: last 180 days)<br/>EndTime - string - optional - End time, in the format 2006-01-02 15:04:05 (default: current time)</p>
                     * @return Filters <p>Filter criteria. Supported Name values are as follows:<br/>[Resource attribute filtering] (prefix fuzzy match; the backend automatically queries assets and filters by instance)<br/>InstanceName - string - optional - Asset name (prefix match)<br/>InstanceID - string - optional - Instance ID (prefix match)<br/>IP - string - optional - IP address, supporting private/public IPs (prefix match)<br/>Tags - string - optional - Tencent Cloud tag, in the format tagKey$tagValue (effective only in single-account scenarios)<br/>CSIPTag - string - optional - Security Center tag name (prefix match, matching Chinese/English fields based on the language environment)<br/>AssetTagIds - string - optional - Security Center asset tag ID (exact match, with an OR relationship between multiple tag IDs; tag IDs can be obtained through the asset center tag tree API DescribeAssetTagTree)<br/>[Container dimension filtering] (prefix fuzzy match; only container alerts are returned after a match)<br/>ClusterName - string - optional - Cluster name (prefix match)<br/>ContainerName - string - optional - Container name (prefix match)<br/>[Alert field filtering] (exact match, supporting multiple values)<br/>Status - int - optional - Processing status<br/>Level - int - optional - Threat level<br/>AlertCategory - string - optional - Alert category<br/>AlertSubType - string - optional - Alert subtype<br/>AttackStage - string - optional - Attack stage<br/>DetectMode - string - optional - Detection mode<br/>AlertSource - string - optional - Alert source (HOST/CONTAINER)<br/>AlertId - string - optional - Alert ID<br/>InstanceId - string - optional - Instance ID (exact match)<br/>ContainerId - string - optional - Container ID (exact match)<br/>ClusterId - string - optional - Cluster ID (exact match)<br/>[Time range]<br/>StartTime - string - optional - Start time, in the format 2006-01-02 15:04:05 (default: last 180 days)<br/>EndTime - string - optional - End time, in the format 2006-01-02 15:04:05 (default: current time)</p>
                     * 
                     */
                    std::vector<EDRFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter criteria. Supported Name values are as follows:<br/>[Resource attribute filtering] (prefix fuzzy match; the backend automatically queries assets and filters by instance)<br/>InstanceName - string - optional - Asset name (prefix match)<br/>InstanceID - string - optional - Instance ID (prefix match)<br/>IP - string - optional - IP address, supporting private/public IPs (prefix match)<br/>Tags - string - optional - Tencent Cloud tag, in the format tagKey$tagValue (effective only in single-account scenarios)<br/>CSIPTag - string - optional - Security Center tag name (prefix match, matching Chinese/English fields based on the language environment)<br/>AssetTagIds - string - optional - Security Center asset tag ID (exact match, with an OR relationship between multiple tag IDs; tag IDs can be obtained through the asset center tag tree API DescribeAssetTagTree)<br/>[Container dimension filtering] (prefix fuzzy match; only container alerts are returned after a match)<br/>ClusterName - string - optional - Cluster name (prefix match)<br/>ContainerName - string - optional - Container name (prefix match)<br/>[Alert field filtering] (exact match, supporting multiple values)<br/>Status - int - optional - Processing status<br/>Level - int - optional - Threat level<br/>AlertCategory - string - optional - Alert category<br/>AlertSubType - string - optional - Alert subtype<br/>AttackStage - string - optional - Attack stage<br/>DetectMode - string - optional - Detection mode<br/>AlertSource - string - optional - Alert source (HOST/CONTAINER)<br/>AlertId - string - optional - Alert ID<br/>InstanceId - string - optional - Instance ID (exact match)<br/>ContainerId - string - optional - Container ID (exact match)<br/>ClusterId - string - optional - Cluster ID (exact match)<br/>[Time range]<br/>StartTime - string - optional - Start time, in the format 2006-01-02 15:04:05 (default: last 180 days)<br/>EndTime - string - optional - End time, in the format 2006-01-02 15:04:05 (default: current time)</p>
                     * @param _filters <p>Filter criteria. Supported Name values are as follows:<br/>[Resource attribute filtering] (prefix fuzzy match; the backend automatically queries assets and filters by instance)<br/>InstanceName - string - optional - Asset name (prefix match)<br/>InstanceID - string - optional - Instance ID (prefix match)<br/>IP - string - optional - IP address, supporting private/public IPs (prefix match)<br/>Tags - string - optional - Tencent Cloud tag, in the format tagKey$tagValue (effective only in single-account scenarios)<br/>CSIPTag - string - optional - Security Center tag name (prefix match, matching Chinese/English fields based on the language environment)<br/>AssetTagIds - string - optional - Security Center asset tag ID (exact match, with an OR relationship between multiple tag IDs; tag IDs can be obtained through the asset center tag tree API DescribeAssetTagTree)<br/>[Container dimension filtering] (prefix fuzzy match; only container alerts are returned after a match)<br/>ClusterName - string - optional - Cluster name (prefix match)<br/>ContainerName - string - optional - Container name (prefix match)<br/>[Alert field filtering] (exact match, supporting multiple values)<br/>Status - int - optional - Processing status<br/>Level - int - optional - Threat level<br/>AlertCategory - string - optional - Alert category<br/>AlertSubType - string - optional - Alert subtype<br/>AttackStage - string - optional - Attack stage<br/>DetectMode - string - optional - Detection mode<br/>AlertSource - string - optional - Alert source (HOST/CONTAINER)<br/>AlertId - string - optional - Alert ID<br/>InstanceId - string - optional - Instance ID (exact match)<br/>ContainerId - string - optional - Container ID (exact match)<br/>ClusterId - string - optional - Cluster ID (exact match)<br/>[Time range]<br/>StartTime - string - optional - Start time, in the format 2006-01-02 15:04:05 (default: last 180 days)<br/>EndTime - string - optional - End time, in the format 2006-01-02 15:04:05 (default: current time)</p>
                     * 
                     */
                    void SetFilters(const std::vector<EDRFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of entries to return. Default value: 10. Maximum value: 100.</p>
                     * @return Limit <p>Maximum number of entries to return. Default value: 10. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Maximum number of entries to return. Default value: 10. Maximum value: 100.</p>
                     * @param _limit <p>Maximum number of entries to return. Default value: 10. Maximum value: 100.</p>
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
                     * 获取<p>Offset. Default value: 0.</p>
                     * @return Offset <p>Offset. Default value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Offset. Default value: 0.</p>
                     * @param _offset <p>Offset. Default value: 0.</p>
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
                     * 获取<p>Sorting order: [ASC: ascending | DESC: descending]</p>
                     * @return Order <p>Sorting order: [ASC: ascending | DESC: descending]</p>
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置<p>Sorting order: [ASC: ascending | DESC: descending]</p>
                     * @param _order <p>Sorting order: [ASC: ascending | DESC: descending]</p>
                     * 
                     */
                    void SetOrder(const std::string& _order);

                    /**
                     * 判断参数 Order 是否已赋值
                     * @return Order 是否已赋值
                     * 
                     */
                    bool OrderHasBeenSet() const;

                    /**
                     * 获取<p>Optional sorting column: [LatestDetectTime]</p>
                     * @return By <p>Optional sorting column: [LatestDetectTime]</p>
                     * 
                     */
                    std::string GetBy() const;

                    /**
                     * 设置<p>Optional sorting column: [LatestDetectTime]</p>
                     * @param _by <p>Optional sorting column: [LatestDetectTime]</p>
                     * 
                     */
                    void SetBy(const std::string& _by);

                    /**
                     * 判断参数 By 是否已赋值
                     * @return By 是否已赋值
                     * 
                     */
                    bool ByHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the group account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Filter criteria. Supported Name values are as follows:<br/>[Resource attribute filtering] (prefix fuzzy match; the backend automatically queries assets and filters by instance)<br/>InstanceName - string - optional - Asset name (prefix match)<br/>InstanceID - string - optional - Instance ID (prefix match)<br/>IP - string - optional - IP address, supporting private/public IPs (prefix match)<br/>Tags - string - optional - Tencent Cloud tag, in the format tagKey$tagValue (effective only in single-account scenarios)<br/>CSIPTag - string - optional - Security Center tag name (prefix match, matching Chinese/English fields based on the language environment)<br/>AssetTagIds - string - optional - Security Center asset tag ID (exact match, with an OR relationship between multiple tag IDs; tag IDs can be obtained through the asset center tag tree API DescribeAssetTagTree)<br/>[Container dimension filtering] (prefix fuzzy match; only container alerts are returned after a match)<br/>ClusterName - string - optional - Cluster name (prefix match)<br/>ContainerName - string - optional - Container name (prefix match)<br/>[Alert field filtering] (exact match, supporting multiple values)<br/>Status - int - optional - Processing status<br/>Level - int - optional - Threat level<br/>AlertCategory - string - optional - Alert category<br/>AlertSubType - string - optional - Alert subtype<br/>AttackStage - string - optional - Attack stage<br/>DetectMode - string - optional - Detection mode<br/>AlertSource - string - optional - Alert source (HOST/CONTAINER)<br/>AlertId - string - optional - Alert ID<br/>InstanceId - string - optional - Instance ID (exact match)<br/>ContainerId - string - optional - Container ID (exact match)<br/>ClusterId - string - optional - Cluster ID (exact match)<br/>[Time range]<br/>StartTime - string - optional - Start time, in the format 2006-01-02 15:04:05 (default: last 180 days)<br/>EndTime - string - optional - End time, in the format 2006-01-02 15:04:05 (default: current time)</p>
                     */
                    std::vector<EDRFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Maximum number of entries to return. Default value: 10. Maximum value: 100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Offset. Default value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Sorting order: [ASC: ascending | DESC: descending]</p>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>Optional sorting column: [LatestDetectTime]</p>
                     */
                    std::string m_by;
                    bool m_byHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEDRALERTLISTREQUEST_H_
