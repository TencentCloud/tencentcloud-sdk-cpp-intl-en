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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTRUNMODEPOLICYREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTRUNMODEPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/Filters.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeAgentRunModePolicy request structure.
                */
                class DescribeAgentRunModePolicyRequest : public AbstractModel
                {
                public:
                    DescribeAgentRunModePolicyRequest();
                    ~DescribeAgentRunModePolicyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Member id of the organization account.</p>
                     * @return MemberId <p>Member id of the organization account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account.</p>
                     * @param _memberId <p>Member id of the organization account.</p>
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
                     * 获取<p>Security-first offset. Default value: 0.</p>
                     * @return AdvanceOffset <p>Security-first offset. Default value: 0.</p>
                     * 
                     */
                    int64_t GetAdvanceOffset() const;

                    /**
                     * 设置<p>Security-first offset. Default value: 0.</p>
                     * @param _advanceOffset <p>Security-first offset. Default value: 0.</p>
                     * 
                     */
                    void SetAdvanceOffset(const int64_t& _advanceOffset);

                    /**
                     * 判断参数 AdvanceOffset 是否已赋值
                     * @return AdvanceOffset 是否已赋值
                     * 
                     */
                    bool AdvanceOffsetHasBeenSet() const;

                    /**
                     * 获取<p>Security-first page size. Default value: 20. Maximum value: 100.</p>
                     * @return AdvanceLimit <p>Security-first page size. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetAdvanceLimit() const;

                    /**
                     * 设置<p>Security-first page size. Default value: 20. Maximum value: 100.</p>
                     * @param _advanceLimit <p>Security-first page size. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    void SetAdvanceLimit(const int64_t& _advanceLimit);

                    /**
                     * 判断参数 AdvanceLimit 是否已赋值
                     * @return AdvanceLimit 是否已赋值
                     * 
                     */
                    bool AdvanceLimitHasBeenSet() const;

                    /**
                     * 获取<p>Fuzzy search by instance ID, instance name, private IP, or public IP of security-first machines.</p>
                     * @return AdvanceKeyword <p>Fuzzy search by instance ID, instance name, private IP, or public IP of security-first machines.</p>
                     * 
                     */
                    std::string GetAdvanceKeyword() const;

                    /**
                     * 设置<p>Fuzzy search by instance ID, instance name, private IP, or public IP of security-first machines.</p>
                     * @param _advanceKeyword <p>Fuzzy search by instance ID, instance name, private IP, or public IP of security-first machines.</p>
                     * 
                     */
                    void SetAdvanceKeyword(const std::string& _advanceKeyword);

                    /**
                     * 判断参数 AdvanceKeyword 是否已赋值
                     * @return AdvanceKeyword 是否已赋值
                     * 
                     */
                    bool AdvanceKeywordHasBeenSet() const;

                    /**
                     * 获取<p>Custom offset. Default value: 0.</p>
                     * @return CustomOffset <p>Custom offset. Default value: 0.</p>
                     * 
                     */
                    int64_t GetCustomOffset() const;

                    /**
                     * 设置<p>Custom offset. Default value: 0.</p>
                     * @param _customOffset <p>Custom offset. Default value: 0.</p>
                     * 
                     */
                    void SetCustomOffset(const int64_t& _customOffset);

                    /**
                     * 判断参数 CustomOffset 是否已赋值
                     * @return CustomOffset 是否已赋值
                     * 
                     */
                    bool CustomOffsetHasBeenSet() const;

                    /**
                     * 获取<p>Custom page size. Default value: 20. Maximum value: 100.</p>
                     * @return CustomLimit <p>Custom page size. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetCustomLimit() const;

                    /**
                     * 设置<p>Custom page size. Default value: 20. Maximum value: 100.</p>
                     * @param _customLimit <p>Custom page size. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    void SetCustomLimit(const int64_t& _customLimit);

                    /**
                     * 判断参数 CustomLimit 是否已赋值
                     * @return CustomLimit 是否已赋值
                     * 
                     */
                    bool CustomLimitHasBeenSet() const;

                    /**
                     * 获取<p>Fuzzy search by instance ID, instance name, private IP, or public IP of custom machines.</p>
                     * @return CustomKeyword <p>Fuzzy search by instance ID, instance name, private IP, or public IP of custom machines.</p>
                     * 
                     */
                    std::string GetCustomKeyword() const;

                    /**
                     * 设置<p>Fuzzy search by instance ID, instance name, private IP, or public IP of custom machines.</p>
                     * @param _customKeyword <p>Fuzzy search by instance ID, instance name, private IP, or public IP of custom machines.</p>
                     * 
                     */
                    void SetCustomKeyword(const std::string& _customKeyword);

                    /**
                     * 判断参数 CustomKeyword 是否已赋值
                     * @return CustomKeyword 是否已赋值
                     * 
                     */
                    bool CustomKeywordHasBeenSet() const;

                    /**
                     * 获取<p>Business-first offset. Default value: 0.</p>
                     * @return BasicOffset <p>Business-first offset. Default value: 0.</p>
                     * 
                     */
                    int64_t GetBasicOffset() const;

                    /**
                     * 设置<p>Business-first offset. Default value: 0.</p>
                     * @param _basicOffset <p>Business-first offset. Default value: 0.</p>
                     * 
                     */
                    void SetBasicOffset(const int64_t& _basicOffset);

                    /**
                     * 判断参数 BasicOffset 是否已赋值
                     * @return BasicOffset 是否已赋值
                     * 
                     */
                    bool BasicOffsetHasBeenSet() const;

                    /**
                     * 获取<p>Business-first page size. Default value: 20. Maximum value: 100.</p>
                     * @return BasicLimit <p>Business-first page size. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetBasicLimit() const;

                    /**
                     * 设置<p>Business-first page size. Default value: 20. Maximum value: 100.</p>
                     * @param _basicLimit <p>Business-first page size. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    void SetBasicLimit(const int64_t& _basicLimit);

                    /**
                     * 判断参数 BasicLimit 是否已赋值
                     * @return BasicLimit 是否已赋值
                     * 
                     */
                    bool BasicLimitHasBeenSet() const;

                    /**
                     * 获取<p>Array of Filter conditions (Multiple filters are combined with AND; multiple Values within a Filter are combined with OR).</p>
                     * @return BasicFilters <p>Array of Filter conditions (Multiple filters are combined with AND; multiple Values within a Filter are combined with OR).</p>
                     * 
                     */
                    std::vector<Filters> GetBasicFilters() const;

                    /**
                     * 设置<p>Array of Filter conditions (Multiple filters are combined with AND; multiple Values within a Filter are combined with OR).</p>
                     * @param _basicFilters <p>Array of Filter conditions (Multiple filters are combined with AND; multiple Values within a Filter are combined with OR).</p>
                     * 
                     */
                    void SetBasicFilters(const std::vector<Filters>& _basicFilters);

                    /**
                     * 判断参数 BasicFilters 是否已赋值
                     * @return BasicFilters 是否已赋值
                     * 
                     */
                    bool BasicFiltersHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Security-first offset. Default value: 0.</p>
                     */
                    int64_t m_advanceOffset;
                    bool m_advanceOffsetHasBeenSet;

                    /**
                     * <p>Security-first page size. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_advanceLimit;
                    bool m_advanceLimitHasBeenSet;

                    /**
                     * <p>Fuzzy search by instance ID, instance name, private IP, or public IP of security-first machines.</p>
                     */
                    std::string m_advanceKeyword;
                    bool m_advanceKeywordHasBeenSet;

                    /**
                     * <p>Custom offset. Default value: 0.</p>
                     */
                    int64_t m_customOffset;
                    bool m_customOffsetHasBeenSet;

                    /**
                     * <p>Custom page size. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_customLimit;
                    bool m_customLimitHasBeenSet;

                    /**
                     * <p>Fuzzy search by instance ID, instance name, private IP, or public IP of custom machines.</p>
                     */
                    std::string m_customKeyword;
                    bool m_customKeywordHasBeenSet;

                    /**
                     * <p>Business-first offset. Default value: 0.</p>
                     */
                    int64_t m_basicOffset;
                    bool m_basicOffsetHasBeenSet;

                    /**
                     * <p>Business-first page size. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_basicLimit;
                    bool m_basicLimitHasBeenSet;

                    /**
                     * <p>Array of Filter conditions (Multiple filters are combined with AND; multiple Values within a Filter are combined with OR).</p>
                     */
                    std::vector<Filters> m_basicFilters;
                    bool m_basicFiltersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTRUNMODEPOLICYREQUEST_H_
