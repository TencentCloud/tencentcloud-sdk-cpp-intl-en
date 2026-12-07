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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_DESCRIBEINCREMENTALMIGRATIONSTRATEGYINFOSREQUEST_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_DESCRIBEINCREMENTALMIGRATIONSTRATEGYINFOSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20240718/model/Filter.h>
#include <tencentcloud/vod/v20240718/model/SortBy.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * DescribeIncrementalMigrationStrategyInfos request structure.
                */
                class DescribeIncrementalMigrationStrategyInfosRequest : public AbstractModel
                {
                public:
                    DescribeIncrementalMigrationStrategyInfosRequest();
                    ~DescribeIncrementalMigrationStrategyInfosRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * @return SubAppId <b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * @param _subAppId <b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * 
                     */
                    void SetSubAppId(const uint64_t& _subAppId);

                    /**
                     * 判断参数 SubAppId 是否已赋值
                     * @return SubAppId 是否已赋值
                     * 
                     */
                    bool SubAppIdHasBeenSet() const;

                    /**
                     * 获取Filter criteria. The maximum of Filters.Values is `20`. If the length of Filters is `0`, there are no filter condition restrictions during queries. Detailed filter criteria: <li>BucketId<br>   Filter by [<strong>bucket id</strong>]<br>   Type: String<br>   Required: No<br></li><li>StrategyId<br>   Filter by [<strong>policy ID</strong>].<br>   Type: String<br>   Required: No</li>
                     * @return Filters Filter criteria. The maximum of Filters.Values is `20`. If the length of Filters is `0`, there are no filter condition restrictions during queries. Detailed filter criteria: <li>BucketId<br>   Filter by [<strong>bucket id</strong>]<br>   Type: String<br>   Required: No<br></li><li>StrategyId<br>   Filter by [<strong>policy ID</strong>].<br>   Type: String<br>   Required: No</li>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置Filter criteria. The maximum of Filters.Values is `20`. If the length of Filters is `0`, there are no filter condition restrictions during queries. Detailed filter criteria: <li>BucketId<br>   Filter by [<strong>bucket id</strong>]<br>   Type: String<br>   Required: No<br></li><li>StrategyId<br>   Filter by [<strong>policy ID</strong>].<br>   Type: String<br>   Required: No</li>
                     * @param _filters Filter criteria. The maximum of Filters.Values is `20`. If the length of Filters is `0`, there are no filter condition restrictions during queries. Detailed filter criteria: <li>BucketId<br>   Filter by [<strong>bucket id</strong>]<br>   Type: String<br>   Required: No<br></li><li>StrategyId<br>   Filter by [<strong>policy ID</strong>].<br>   Type: String<br>   Required: No</li>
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
                     * 获取Sorting of returned results. Valid values of SortBy.Field: <li>UpdateTime: Creation time.</li>If left blank, the default value of SortBy.Field is `UpdateTime`, and the default value of SortBy.Order is `Desc`.
                     * @return SortBy Sorting of returned results. Valid values of SortBy.Field: <li>UpdateTime: Creation time.</li>If left blank, the default value of SortBy.Field is `UpdateTime`, and the default value of SortBy.Order is `Desc`.
                     * 
                     */
                    SortBy GetSortBy() const;

                    /**
                     * 设置Sorting of returned results. Valid values of SortBy.Field: <li>UpdateTime: Creation time.</li>If left blank, the default value of SortBy.Field is `UpdateTime`, and the default value of SortBy.Order is `Desc`.
                     * @param _sortBy Sorting of returned results. Valid values of SortBy.Field: <li>UpdateTime: Creation time.</li>If left blank, the default value of SortBy.Field is `UpdateTime`, and the default value of SortBy.Order is `Desc`.
                     * 
                     */
                    void SetSortBy(const SortBy& _sortBy);

                    /**
                     * 判断参数 SortBy 是否已赋值
                     * @return SortBy 是否已赋值
                     * 
                     */
                    bool SortByHasBeenSet() const;

                    /**
                     * 获取Starting offset amount for pagination return. Default value: `0`.
                     * @return Offset Starting offset amount for pagination return. Default value: `0`.
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置Starting offset amount for pagination return. Default value: `0`.
                     * @param _offset Starting offset amount for pagination return. Default value: `0`.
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
                     * 获取Number of records returned in pages. Default value is `20`. Maximum value is `100`.
                     * @return Limit Number of records returned in pages. Default value is `20`. Maximum value is `100`.
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置Number of records returned in pages. Default value is `20`. Maximum value is `100`.
                     * @param _limit Number of records returned in pages. Default value is `20`. Maximum value is `100`.
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * Filter criteria. The maximum of Filters.Values is `20`. If the length of Filters is `0`, there are no filter condition restrictions during queries. Detailed filter criteria: <li>BucketId<br>   Filter by [<strong>bucket id</strong>]<br>   Type: String<br>   Required: No<br></li><li>StrategyId<br>   Filter by [<strong>policy ID</strong>].<br>   Type: String<br>   Required: No</li>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * Sorting of returned results. Valid values of SortBy.Field: <li>UpdateTime: Creation time.</li>If left blank, the default value of SortBy.Field is `UpdateTime`, and the default value of SortBy.Order is `Desc`.
                     */
                    SortBy m_sortBy;
                    bool m_sortByHasBeenSet;

                    /**
                     * Starting offset amount for pagination return. Default value: `0`.
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * Number of records returned in pages. Default value is `20`. Maximum value is `100`.
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_DESCRIBEINCREMENTALMIGRATIONSTRATEGYINFOSREQUEST_H_
