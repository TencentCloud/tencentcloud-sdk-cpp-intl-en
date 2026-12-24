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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECNGWSERVICESWITHROUTESREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECNGWSERVICESWITHROUTESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/ListFilter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCNGWServicesWithRoutes request structure.
                */
                class DescribeCNGWServicesWithRoutesRequest : public AbstractModel
                {
                public:
                    DescribeCNGWServicesWithRoutesRequest();
                    ~DescribeCNGWServicesWithRoutesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway ID.</p>
                     * @return GatewayId <p>Gateway ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway ID.</p>
                     * @param _gatewayId <p>Gateway ID.</p>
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
                     * 获取<p>Number of items in the list.</p>
                     * @return Limit <p>Number of items in the list.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of items in the list.</p>
                     * @param _limit <p>Number of items in the list.</p>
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
                     * 获取<p>List offset.</p>
                     * @return Offset <p>List offset.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>List offset.</p>
                     * @param _offset <p>List offset.</p>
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
                     * 获取<p>Filtering criteria. Multiple filtering criteria are combined with an AND relationship. Supported filters: name and upstreamType.</p>
                     * @return Filters <p>Filtering criteria. Multiple filtering criteria are combined with an AND relationship. Supported filters: name and upstreamType.</p>
                     * 
                     */
                    std::vector<ListFilter> GetFilters() const;

                    /**
                     * 设置<p>Filtering criteria. Multiple filtering criteria are combined with an AND relationship. Supported filters: name and upstreamType.</p>
                     * @param _filters <p>Filtering criteria. Multiple filtering criteria are combined with an AND relationship. Supported filters: name and upstreamType.</p>
                     * 
                     */
                    void SetFilters(const std::vector<ListFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Number of items in the list.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>List offset.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Filtering criteria. Multiple filtering criteria are combined with an AND relationship. Supported filters: name and upstreamType.</p>
                     */
                    std::vector<ListFilter> m_filters;
                    bool m_filtersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECNGWSERVICESWITHROUTESREQUEST_H_
