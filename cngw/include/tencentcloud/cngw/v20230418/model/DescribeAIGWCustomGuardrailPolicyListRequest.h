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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILPOLICYLISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILPOLICYLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailPolicyFilter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeAIGWCustomGuardrailPolicyList request structure.
                */
                class DescribeAIGWCustomGuardrailPolicyListRequest : public AbstractModel
                {
                public:
                    DescribeAIGWCustomGuardrailPolicyListRequest();
                    ~DescribeAIGWCustomGuardrailPolicyListRequest() = default;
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
                     * 获取<p>Number of items per page. Value range: 1–100.</p>
                     * @return Limit <p>Number of items per page. Value range: 1–100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of items per page. Value range: 1–100.</p>
                     * @param _limit <p>Number of items per page. Value range: 1–100.</p>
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
                     * 获取<p>Fuzzy search by policy name or description.</p>
                     * @return Keyword <p>Fuzzy search by policy name or description.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Fuzzy search by policy name or description.</p>
                     * @param _keyword <p>Fuzzy search by policy name or description.</p>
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
                     * 获取<p>Policy filter conditions.</p>
                     * @return Filters <p>Policy filter conditions.</p>
                     * 
                     */
                    std::vector<CustomGuardrailPolicyFilter> GetFilters() const;

                    /**
                     * 设置<p>Policy filter conditions.</p>
                     * @param _filters <p>Policy filter conditions.</p>
                     * 
                     */
                    void SetFilters(const std::vector<CustomGuardrailPolicyFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Pagination offset. Minimum value: 0.</p>
                     * @return Offset <p>Pagination offset. Minimum value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination offset. Minimum value: 0.</p>
                     * @param _offset <p>Pagination offset. Minimum value: 0.</p>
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
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Number of items per page. Value range: 1–100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Fuzzy search by policy name or description.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>Policy filter conditions.</p>
                     */
                    std::vector<CustomGuardrailPolicyFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Pagination offset. Minimum value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILPOLICYLISTREQUEST_H_
