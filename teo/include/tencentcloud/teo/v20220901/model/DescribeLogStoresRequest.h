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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_DESCRIBELOGSTORESREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_DESCRIBELOGSTORESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/AdvancedFilter.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * DescribeLogStores request structure.
                */
                class DescribeLogStoresRequest : public AbstractModel
                {
                public:
                    DescribeLogStoresRequest();
                    ~DescribeLogStoresRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of zone IDs. You can pass in up to 100 zone IDs. To query data of all zones under the Tencent Cloud root account, use <code>["*"]</code> instead. To query account-level data, you must have permissions for all zone resources of this API.</p>
                     * @return ZoneIds <p>List of zone IDs. You can pass in up to 100 zone IDs. To query data of all zones under the Tencent Cloud root account, use <code>["*"]</code> instead. To query account-level data, you must have permissions for all zone resources of this API.</p>
                     * 
                     */
                    std::vector<std::string> GetZoneIds() const;

                    /**
                     * 设置<p>List of zone IDs. You can pass in up to 100 zone IDs. To query data of all zones under the Tencent Cloud root account, use <code>["*"]</code> instead. To query account-level data, you must have permissions for all zone resources of this API.</p>
                     * @param _zoneIds <p>List of zone IDs. You can pass in up to 100 zone IDs. To query data of all zones under the Tencent Cloud root account, use <code>["*"]</code> instead. To query account-level data, you must have permissions for all zone resources of this API.</p>
                     * 
                     */
                    void SetZoneIds(const std::vector<std::string>& _zoneIds);

                    /**
                     * 判断参数 ZoneIds 是否已赋值
                     * @return ZoneIds 是否已赋值
                     * 
                     */
                    bool ZoneIdsHasBeenSet() const;

                    /**
                     * 获取<p>Filter criteria. The maximum number of Filters.Values is 20. The detailed filter criteria are as follows:</p><ul><li>log-store-id: filters by log store ID;</li><li>area: filters by data area. Valid values: <ol>mainland: Chinese mainland;</ol><ol>overseas: global (excluding the Chinese mainland);</ol></li><li>log-type: filters by log type. Valid values: <ol>l7-access-logs: L7 access logs;</ol><ol>web-attack: managed rule logs.</ol></li></ul><p></p>
                     * @return Filters <p>Filter criteria. The maximum number of Filters.Values is 20. The detailed filter criteria are as follows:</p><ul><li>log-store-id: filters by log store ID;</li><li>area: filters by data area. Valid values: <ol>mainland: Chinese mainland;</ol><ol>overseas: global (excluding the Chinese mainland);</ol></li><li>log-type: filters by log type. Valid values: <ol>l7-access-logs: L7 access logs;</ol><ol>web-attack: managed rule logs.</ol></li></ul><p></p>
                     * 
                     */
                    std::vector<AdvancedFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter criteria. The maximum number of Filters.Values is 20. The detailed filter criteria are as follows:</p><ul><li>log-store-id: filters by log store ID;</li><li>area: filters by data area. Valid values: <ol>mainland: Chinese mainland;</ol><ol>overseas: global (excluding the Chinese mainland);</ol></li><li>log-type: filters by log type. Valid values: <ol>l7-access-logs: L7 access logs;</ol><ol>web-attack: managed rule logs.</ol></li></ul><p></p>
                     * @param _filters <p>Filter criteria. The maximum number of Filters.Values is 20. The detailed filter criteria are as follows:</p><ul><li>log-store-id: filters by log store ID;</li><li>area: filters by data area. Valid values: <ol>mainland: Chinese mainland;</ol><ol>overseas: global (excluding the Chinese mainland);</ol></li><li>log-type: filters by log type. Valid values: <ol>l7-access-logs: L7 access logs;</ol><ol>web-attack: managed rule logs.</ol></li></ul><p></p>
                     * 
                     */
                    void SetFilters(const std::vector<AdvancedFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Number limit of paginated query. Default value: 20. Maximum value: 100.</p>
                     * @return Limit <p>Number limit of paginated query. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number limit of paginated query. Default value: 20. Maximum value: 100.</p>
                     * @param _limit <p>Number limit of paginated query. Default value: 20. Maximum value: 100.</p>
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
                     * 获取<p>Offset of paginated query. Default value: 0.</p>
                     * @return Offset <p>Offset of paginated query. Default value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Offset of paginated query. Default value: 0.</p>
                     * @param _offset <p>Offset of paginated query. Default value: 0.</p>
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
                     * <p>List of zone IDs. You can pass in up to 100 zone IDs. To query data of all zones under the Tencent Cloud root account, use <code>["*"]</code> instead. To query account-level data, you must have permissions for all zone resources of this API.</p>
                     */
                    std::vector<std::string> m_zoneIds;
                    bool m_zoneIdsHasBeenSet;

                    /**
                     * <p>Filter criteria. The maximum number of Filters.Values is 20. The detailed filter criteria are as follows:</p><ul><li>log-store-id: filters by log store ID;</li><li>area: filters by data area. Valid values: <ol>mainland: Chinese mainland;</ol><ol>overseas: global (excluding the Chinese mainland);</ol></li><li>log-type: filters by log type. Valid values: <ol>l7-access-logs: L7 access logs;</ol><ol>web-attack: managed rule logs.</ol></li></ul><p></p>
                     */
                    std::vector<AdvancedFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Number limit of paginated query. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Offset of paginated query. Default value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_DESCRIBELOGSTORESREQUEST_H_
