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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_DESCRIBEPROTECTIONSREQUEST_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_DESCRIBEPROTECTIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/ProtectionFilter.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * DescribeProtections request structure.
                */
                class DescribeProtectionsRequest : public AbstractModel
                {
                public:
                    DescribeProtectionsRequest();
                    ~DescribeProtectionsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Filter conditions.<p>The maximum number of elements in the <code>Filters</code> array is 20. If this parameter is not specified, all protection instances that the current account has permission to access are returned.</p><p>Supported filter fields:</p><ul><li><code>Name</code>: Filter by protection instance name.</li><li><code>ProtectionId</code>: Filter by protection instance ID.</li><li><code>ProtectionLevel</code>: Filter by protection instance level. Valid values: <ul><li><code>advanced</code>: Advanced protection.</li><li><code>ultimate</code>: Ultimate protection.</li></ul></li><li><code>Status</code>: Filter by protection instance status. Valid values: <ul><li><code>protecting</code>: Protecting.</li><li><code>processing</code>: Changing.</li><li><code>disabling</code>: Isolating or deleting.</li><li><code>disabled</code>: Isolated.</li></ul></li><li><code>TagKey</code>: Filter by tag key.</li><li><code>TagValue</code>: Filter by tag value.</li></ul><p>Filter field names supported for fuzzy query include <code>Name</code>, <code>ProtectionId</code>, <code>ProtectionLevel</code>, <code>Status</code>, <code>TagKey</code>, and <code>TagValue</code>.</p></p>
                     * @return Filters <p>Filter conditions.<p>The maximum number of elements in the <code>Filters</code> array is 20. If this parameter is not specified, all protection instances that the current account has permission to access are returned.</p><p>Supported filter fields:</p><ul><li><code>Name</code>: Filter by protection instance name.</li><li><code>ProtectionId</code>: Filter by protection instance ID.</li><li><code>ProtectionLevel</code>: Filter by protection instance level. Valid values: <ul><li><code>advanced</code>: Advanced protection.</li><li><code>ultimate</code>: Ultimate protection.</li></ul></li><li><code>Status</code>: Filter by protection instance status. Valid values: <ul><li><code>protecting</code>: Protecting.</li><li><code>processing</code>: Changing.</li><li><code>disabling</code>: Isolating or deleting.</li><li><code>disabled</code>: Isolated.</li></ul></li><li><code>TagKey</code>: Filter by tag key.</li><li><code>TagValue</code>: Filter by tag value.</li></ul><p>Filter field names supported for fuzzy query include <code>Name</code>, <code>ProtectionId</code>, <code>ProtectionLevel</code>, <code>Status</code>, <code>TagKey</code>, and <code>TagValue</code>.</p></p>
                     * 
                     */
                    std::vector<ProtectionFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions.<p>The maximum number of elements in the <code>Filters</code> array is 20. If this parameter is not specified, all protection instances that the current account has permission to access are returned.</p><p>Supported filter fields:</p><ul><li><code>Name</code>: Filter by protection instance name.</li><li><code>ProtectionId</code>: Filter by protection instance ID.</li><li><code>ProtectionLevel</code>: Filter by protection instance level. Valid values: <ul><li><code>advanced</code>: Advanced protection.</li><li><code>ultimate</code>: Ultimate protection.</li></ul></li><li><code>Status</code>: Filter by protection instance status. Valid values: <ul><li><code>protecting</code>: Protecting.</li><li><code>processing</code>: Changing.</li><li><code>disabling</code>: Isolating or deleting.</li><li><code>disabled</code>: Isolated.</li></ul></li><li><code>TagKey</code>: Filter by tag key.</li><li><code>TagValue</code>: Filter by tag value.</li></ul><p>Filter field names supported for fuzzy query include <code>Name</code>, <code>ProtectionId</code>, <code>ProtectionLevel</code>, <code>Status</code>, <code>TagKey</code>, and <code>TagValue</code>.</p></p>
                     * @param _filters <p>Filter conditions.<p>The maximum number of elements in the <code>Filters</code> array is 20. If this parameter is not specified, all protection instances that the current account has permission to access are returned.</p><p>Supported filter fields:</p><ul><li><code>Name</code>: Filter by protection instance name.</li><li><code>ProtectionId</code>: Filter by protection instance ID.</li><li><code>ProtectionLevel</code>: Filter by protection instance level. Valid values: <ul><li><code>advanced</code>: Advanced protection.</li><li><code>ultimate</code>: Ultimate protection.</li></ul></li><li><code>Status</code>: Filter by protection instance status. Valid values: <ul><li><code>protecting</code>: Protecting.</li><li><code>processing</code>: Changing.</li><li><code>disabling</code>: Isolating or deleting.</li><li><code>disabled</code>: Isolated.</li></ul></li><li><code>TagKey</code>: Filter by tag key.</li><li><code>TagValue</code>: Filter by tag value.</li></ul><p>Filter field names supported for fuzzy query include <code>Name</code>, <code>ProtectionId</code>, <code>ProtectionLevel</code>, <code>Status</code>, <code>TagKey</code>, and <code>TagValue</code>.</p></p>
                     * 
                     */
                    void SetFilters(const std::vector<ProtectionFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Pagination query offset. Default value: 0.</p>
                     * @return Offset <p>Pagination query offset. Default value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination query offset. Default value: 0.</p>
                     * @param _offset <p>Pagination query offset. Default value: 0.</p>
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
                     * 获取<p>Maximum number of results per page for pagination query. Default value: 20. Maximum value: 100.</p>
                     * @return Limit <p>Maximum number of results per page for pagination query. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Maximum number of results per page for pagination query. Default value: 20. Maximum value: 100.</p>
                     * @param _limit <p>Maximum number of results per page for pagination query. Default value: 20. Maximum value: 100.</p>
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
                     * <p>Filter conditions.<p>The maximum number of elements in the <code>Filters</code> array is 20. If this parameter is not specified, all protection instances that the current account has permission to access are returned.</p><p>Supported filter fields:</p><ul><li><code>Name</code>: Filter by protection instance name.</li><li><code>ProtectionId</code>: Filter by protection instance ID.</li><li><code>ProtectionLevel</code>: Filter by protection instance level. Valid values: <ul><li><code>advanced</code>: Advanced protection.</li><li><code>ultimate</code>: Ultimate protection.</li></ul></li><li><code>Status</code>: Filter by protection instance status. Valid values: <ul><li><code>protecting</code>: Protecting.</li><li><code>processing</code>: Changing.</li><li><code>disabling</code>: Isolating or deleting.</li><li><code>disabled</code>: Isolated.</li></ul></li><li><code>TagKey</code>: Filter by tag key.</li><li><code>TagValue</code>: Filter by tag value.</li></ul><p>Filter field names supported for fuzzy query include <code>Name</code>, <code>ProtectionId</code>, <code>ProtectionLevel</code>, <code>Status</code>, <code>TagKey</code>, and <code>TagValue</code>.</p></p>
                     */
                    std::vector<ProtectionFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Pagination query offset. Default value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Maximum number of results per page for pagination query. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_DESCRIBEPROTECTIONSREQUEST_H_
