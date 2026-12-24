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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSORGANIZATIONRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSORGANIZATIONRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/OrganizationUserLogAccess.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisAccessOrganization response structure.
                */
                class DescribeLogAnalysisAccessOrganizationResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisAccessOrganizationResponse();
                    ~DescribeLogAnalysisAccessOrganizationResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Log access configuration of group members on the current page. If no member meets the criteria, an empty array is returned.</p>
                     * @return LogAccessList <p>Log access configuration of group members on the current page. If no member meets the criteria, an empty array is returned.</p>
                     * 
                     */
                    std::vector<OrganizationUserLogAccess> GetLogAccessList() const;

                    /**
                     * 判断参数 LogAccessList 是否已赋值
                     * @return LogAccessList 是否已赋值
                     * 
                     */
                    bool LogAccessListHasBeenSet() const;

                    /**
                     * 获取<p>Total number of members that meet the criteria, regardless of pagination</p>
                     * @return TotalCount <p>Total number of members that meet the criteria, regardless of pagination</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>Log access configuration of group members on the current page. If no member meets the criteria, an empty array is returned.</p>
                     */
                    std::vector<OrganizationUserLogAccess> m_logAccessList;
                    bool m_logAccessListHasBeenSet;

                    /**
                     * <p>Total number of members that meet the criteria, regardless of pagination</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSORGANIZATIONRESPONSE_H_
