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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_DESCRIBEWORKSPACESREQUEST_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_DESCRIBEWORKSPACESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/thpc/v20230321/model/Filter.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * DescribeWorkspaces request structure.
                */
                class DescribeWorkspacesRequest : public AbstractModel
                {
                public:
                    DescribeWorkspacesRequest();
                    ~DescribeWorkspacesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of cluster IDs. This parameter can be used to specify the list of clusters to query.<br>If this parameter is not specified, information of clusters within the Limit quantity is returned.</p>
                     * @return SpaceIds <p>List of cluster IDs. This parameter can be used to specify the list of clusters to query.<br>If this parameter is not specified, information of clusters within the Limit quantity is returned.</p>
                     * 
                     */
                    std::vector<std::string> GetSpaceIds() const;

                    /**
                     * 设置<p>List of cluster IDs. This parameter can be used to specify the list of clusters to query.<br>If this parameter is not specified, information of clusters within the Limit quantity is returned.</p>
                     * @param _spaceIds <p>List of cluster IDs. This parameter can be used to specify the list of clusters to query.<br>If this parameter is not specified, information of clusters within the Limit quantity is returned.</p>
                     * 
                     */
                    void SetSpaceIds(const std::vector<std::string>& _spaceIds);

                    /**
                     * 判断参数 SpaceIds 是否已赋值
                     * @return SpaceIds 是否已赋值
                     * 
                     */
                    bool SpaceIdsHasBeenSet() const;

                    /**
                     * 获取<p>Offset. Default value: 0. For more information about <code>Offset</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     * @return Offset <p>Offset. Default value: 0. For more information about <code>Offset</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Offset. Default value: 0. For more information about <code>Offset</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     * @param _offset <p>Offset. Default value: 0. For more information about <code>Offset</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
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
                     * 获取<p>Number of returned results. Default value: 20. Maximum value: 100. For more information about <code>Limit</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     * @return Limit <p>Number of returned results. Default value: 20. Maximum value: 100. For more information about <code>Limit</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of returned results. Default value: 20. Maximum value: 100. For more information about <code>Limit</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     * @param _limit <p>Number of returned results. Default value: 20. Maximum value: 100. For more information about <code>Limit</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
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
                     * 获取<ul>   <li>     <strong>zone</strong>     <p style="padding-left: 30px;">Filter by <strong>AZ</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-id</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>cvm-instance-id</strong>     <p style="padding-left: 30px;">Filter by <strong>CVM instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-state</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace status</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-name</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace alias</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-charge-type</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance billing mode</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-key</strong>     <p style="padding-left: 30px;">Filter by <strong>tag key</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-value</strong>     <p style="padding-left: 30px;">Filter by <strong>tag value</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li> </ul> <p style="padding-left: 30px;">The maximum number of <code>Filters</code> per request is 10, and the maximum number of <code>Filter.Values</code> is 5.</p>
                     * @return Filters <ul>   <li>     <strong>zone</strong>     <p style="padding-left: 30px;">Filter by <strong>AZ</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-id</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>cvm-instance-id</strong>     <p style="padding-left: 30px;">Filter by <strong>CVM instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-state</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace status</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-name</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace alias</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-charge-type</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance billing mode</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-key</strong>     <p style="padding-left: 30px;">Filter by <strong>tag key</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-value</strong>     <p style="padding-left: 30px;">Filter by <strong>tag value</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li> </ul> <p style="padding-left: 30px;">The maximum number of <code>Filters</code> per request is 10, and the maximum number of <code>Filter.Values</code> is 5.</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<ul>   <li>     <strong>zone</strong>     <p style="padding-left: 30px;">Filter by <strong>AZ</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-id</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>cvm-instance-id</strong>     <p style="padding-left: 30px;">Filter by <strong>CVM instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-state</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace status</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-name</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace alias</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-charge-type</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance billing mode</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-key</strong>     <p style="padding-left: 30px;">Filter by <strong>tag key</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-value</strong>     <p style="padding-left: 30px;">Filter by <strong>tag value</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li> </ul> <p style="padding-left: 30px;">The maximum number of <code>Filters</code> per request is 10, and the maximum number of <code>Filter.Values</code> is 5.</p>
                     * @param _filters <ul>   <li>     <strong>zone</strong>     <p style="padding-left: 30px;">Filter by <strong>AZ</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-id</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>cvm-instance-id</strong>     <p style="padding-left: 30px;">Filter by <strong>CVM instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-state</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace status</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-name</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace alias</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-charge-type</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance billing mode</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-key</strong>     <p style="padding-left: 30px;">Filter by <strong>tag key</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-value</strong>     <p style="padding-left: 30px;">Filter by <strong>tag value</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li> </ul> <p style="padding-left: 30px;">The maximum number of <code>Filters</code> per request is 10, and the maximum number of <code>Filter.Values</code> is 5.</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                private:

                    /**
                     * <p>List of cluster IDs. This parameter can be used to specify the list of clusters to query.<br>If this parameter is not specified, information of clusters within the Limit quantity is returned.</p>
                     */
                    std::vector<std::string> m_spaceIds;
                    bool m_spaceIdsHasBeenSet;

                    /**
                     * <p>Offset. Default value: 0. For more information about <code>Offset</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Number of returned results. Default value: 20. Maximum value: 100. For more information about <code>Limit</code>, see the relevant section in API <a href="https://www.tencentcloud.com/document/api/213/15688?from_cn_redirect=1">Overview</a>.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <ul>   <li>     <strong>zone</strong>     <p style="padding-left: 30px;">Filter by <strong>AZ</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-id</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>cvm-instance-id</strong>     <p style="padding-left: 30px;">Filter by <strong>CVM instance ID</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-state</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace status</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-name</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace alias</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>space-charge-type</strong>     <p style="padding-left: 30px;">Filter by <strong>workspace instance billing mode</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-key</strong>     <p style="padding-left: 30px;">Filter by <strong>tag key</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li>     <li>     <strong>tag-value</strong>     <p style="padding-left: 30px;">Filter by <strong>tag value</strong>.</p>     <p style="padding-left: 30px;">Type: String</p>     <p style="padding-left: 30px;">Required: No</p></li> </ul> <p style="padding-left: 30px;">The maximum number of <code>Filters</code> per request is 10, and the maximum number of <code>Filter.Values</code> is 5.</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_DESCRIBEWORKSPACESREQUEST_H_
