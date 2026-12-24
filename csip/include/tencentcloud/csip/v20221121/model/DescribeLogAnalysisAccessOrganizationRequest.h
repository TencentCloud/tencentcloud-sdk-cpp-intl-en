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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSORGANIZATIONREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSORGANIZATIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/OrganizationLogAccessFilter.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisAccessOrganization request structure.
                */
                class DescribeLogAnalysisAccessOrganizationRequest : public AbstractModel
                {
                public:
                    DescribeLogAnalysisAccessOrganizationRequest();
                    ~DescribeLogAnalysisAccessOrganizationRequest() = default;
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
                     * 获取<p>Filtering and pagination. If not specified, the first 100 entries are returned.</p>
                     * @return Filter <p>Filtering and pagination. If not specified, the first 100 entries are returned.</p>
                     * 
                     */
                    OrganizationLogAccessFilter GetFilter() const;

                    /**
                     * 设置<p>Filtering and pagination. If not specified, the first 100 entries are returned.</p>
                     * @param _filter <p>Filtering and pagination. If not specified, the first 100 entries are returned.</p>
                     * 
                     */
                    void SetFilter(const OrganizationLogAccessFilter& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Filtering and pagination. If not specified, the first 100 entries are returned.</p>
                     */
                    OrganizationLogAccessFilter m_filter;
                    bool m_filterHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSORGANIZATIONREQUEST_H_
