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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONLOGACCESSFILTER_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONLOGACCESSFILTER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/OrganizationLogAccessFilterItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Log ingestion filtering and pagination for organization members. If not specified, Offset is 0 and Limit is 100.
                */
                class OrganizationLogAccessFilter : public AbstractModel
                {
                public:
                    OrganizationLogAccessFilter();
                    ~OrganizationLogAccessFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Filter conditions. Unrecognized fields are ignored.</p>
                     * @return Filters <p>Filter conditions. Unrecognized fields are ignored.</p>
                     * 
                     */
                    std::vector<OrganizationLogAccessFilterItem> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions. Unrecognized fields are ignored.</p>
                     * @param _filters <p>Filter conditions. Unrecognized fields are ignored.</p>
                     * 
                     */
                    void SetFilters(const std::vector<OrganizationLogAccessFilterItem>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Offset. If not specified, the value is 0.</p>
                     * @return Offset <p>Offset. If not specified, the value is 0.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Offset. If not specified, the value is 0.</p>
                     * @param _offset <p>Offset. If not specified, the value is 0.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Number of returned results. If not specified or set to 0, 100 results are returned.</p>
                     * @return Limit <p>Number of returned results. If not specified or set to 0, 100 results are returned.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Number of returned results. If not specified or set to 0, 100 results are returned.</p>
                     * @param _limit <p>Number of returned results. If not specified or set to 0, 100 results are returned.</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>Filter conditions. Unrecognized fields are ignored.</p>
                     */
                    std::vector<OrganizationLogAccessFilterItem> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Offset. If not specified, the value is 0.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Number of returned results. If not specified or set to 0, 100 results are returned.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONLOGACCESSFILTER_H_
