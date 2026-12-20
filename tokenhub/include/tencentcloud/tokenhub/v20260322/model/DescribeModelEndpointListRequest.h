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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELENDPOINTLISTREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELENDPOINTLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/RequestFilter.h>
#include <tencentcloud/tokenhub/v20260322/model/RequestSort.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeModelEndpointList request structure.
                */
                class DescribeModelEndpointListRequest : public AbstractModel
                {
                public:
                    DescribeModelEndpointListRequest();
                    ~DescribeModelEndpointListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Offset, starts from 0. Default value: 0.</p>
                     * @return Offset <p>Offset, starts from 0. Default value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Offset, starts from 0. Default value: 0.</p>
                     * @param _offset <p>Offset, starts from 0. Default value: 0.</p>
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
                     * 获取<p>Number of results per page. Default value: 20. Maximum value: 100.</p>
                     * @return Limit <p>Number of results per page. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of results per page. Default value: 20. Maximum value: 100.</p>
                     * @param _limit <p>Number of results per page. Default value: 20. Maximum value: 100.</p>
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
                     * 获取<p>Filter criteria list. Supported filter fields: Status (status, parameter value ACTIVE/INACTIVE), ChargeType (billing mode, parameter value FREE/TOKEN), RequestSource (create source, parameter value MC/GW), ModelName (model name), ModelId (model ID), PaymentEnabled (whether postpaid mode is enabled, parameter value true/false).</p>
                     * @return Filters <p>Filter criteria list. Supported filter fields: Status (status, parameter value ACTIVE/INACTIVE), ChargeType (billing mode, parameter value FREE/TOKEN), RequestSource (create source, parameter value MC/GW), ModelName (model name), ModelId (model ID), PaymentEnabled (whether postpaid mode is enabled, parameter value true/false).</p>
                     * 
                     */
                    std::vector<RequestFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter criteria list. Supported filter fields: Status (status, parameter value ACTIVE/INACTIVE), ChargeType (billing mode, parameter value FREE/TOKEN), RequestSource (create source, parameter value MC/GW), ModelName (model name), ModelId (model ID), PaymentEnabled (whether postpaid mode is enabled, parameter value true/false).</p>
                     * @param _filters <p>Filter criteria list. Supported filter fields: Status (status, parameter value ACTIVE/INACTIVE), ChargeType (billing mode, parameter value FREE/TOKEN), RequestSource (create source, parameter value MC/GW), ModelName (model name), ModelId (model ID), PaymentEnabled (whether postpaid mode is enabled, parameter value true/false).</p>
                     * 
                     */
                    void SetFilters(const std::vector<RequestFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>List of sorting conditions. Supported sorting fields: CreatedTime, UpdatedTime. The default sorting rule is used when not specified.</p>
                     * @return Sorts <p>List of sorting conditions. Supported sorting fields: CreatedTime, UpdatedTime. The default sorting rule is used when not specified.</p>
                     * 
                     */
                    std::vector<RequestSort> GetSorts() const;

                    /**
                     * 设置<p>List of sorting conditions. Supported sorting fields: CreatedTime, UpdatedTime. The default sorting rule is used when not specified.</p>
                     * @param _sorts <p>List of sorting conditions. Supported sorting fields: CreatedTime, UpdatedTime. The default sorting rule is used when not specified.</p>
                     * 
                     */
                    void SetSorts(const std::vector<RequestSort>& _sorts);

                    /**
                     * 判断参数 Sorts 是否已赋值
                     * @return Sorts 是否已赋值
                     * 
                     */
                    bool SortsHasBeenSet() const;

                private:

                    /**
                     * <p>Offset, starts from 0. Default value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Number of results per page. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Filter criteria list. Supported filter fields: Status (status, parameter value ACTIVE/INACTIVE), ChargeType (billing mode, parameter value FREE/TOKEN), RequestSource (create source, parameter value MC/GW), ModelName (model name), ModelId (model ID), PaymentEnabled (whether postpaid mode is enabled, parameter value true/false).</p>
                     */
                    std::vector<RequestFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>List of sorting conditions. Supported sorting fields: CreatedTime, UpdatedTime. The default sorting rule is used when not specified.</p>
                     */
                    std::vector<RequestSort> m_sorts;
                    bool m_sortsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELENDPOINTLISTREQUEST_H_
