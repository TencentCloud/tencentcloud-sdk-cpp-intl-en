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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECLUSTERDEFENDQUOTAINFOREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECLUSTERDEFENDQUOTAINFOREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeClusterDefendQuotaInfo request structure.
                */
                class DescribeClusterDefendQuotaInfoRequest : public AbstractModel
                {
                public:
                    DescribeClusterDefendQuotaInfoRequest();
                    ~DescribeClusterDefendQuotaInfoRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取List of AppIDs of the accounts to which the clusters to be protected belong. The maximum number is the number of member accounts accessible to the current account. Duplicate values are automatically deduplicated. The value cannot be 0 and must be within the range of member accounts accessible to the current account. If this parameter is not specified, the member account corresponding to MemberId is used (if MemberId is not specified, the current logged-in account is used). You can obtain this value from the AppID field in the response of DescribeClusterListV2.
                     * @return AppIDList List of AppIDs of the accounts to which the clusters to be protected belong. The maximum number is the number of member accounts accessible to the current account. Duplicate values are automatically deduplicated. The value cannot be 0 and must be within the range of member accounts accessible to the current account. If this parameter is not specified, the member account corresponding to MemberId is used (if MemberId is not specified, the current logged-in account is used). You can obtain this value from the AppID field in the response of DescribeClusterListV2.
                     * 
                     */
                    std::vector<int64_t> GetAppIDList() const;

                    /**
                     * 设置List of AppIDs of the accounts to which the clusters to be protected belong. The maximum number is the number of member accounts accessible to the current account. Duplicate values are automatically deduplicated. The value cannot be 0 and must be within the range of member accounts accessible to the current account. If this parameter is not specified, the member account corresponding to MemberId is used (if MemberId is not specified, the current logged-in account is used). You can obtain this value from the AppID field in the response of DescribeClusterListV2.
                     * @param _appIDList List of AppIDs of the accounts to which the clusters to be protected belong. The maximum number is the number of member accounts accessible to the current account. Duplicate values are automatically deduplicated. The value cannot be 0 and must be within the range of member accounts accessible to the current account. If this parameter is not specified, the member account corresponding to MemberId is used (if MemberId is not specified, the current logged-in account is used). You can obtain this value from the AppID field in the response of DescribeClusterListV2.
                     * 
                     */
                    void SetAppIDList(const std::vector<int64_t>& _appIDList);

                    /**
                     * 判断参数 AppIDList 是否已赋值
                     * @return AppIDList 是否已赋值
                     * 
                     */
                    bool AppIDListHasBeenSet() const;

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

                private:

                    /**
                     * List of AppIDs of the accounts to which the clusters to be protected belong. The maximum number is the number of member accounts accessible to the current account. Duplicate values are automatically deduplicated. The value cannot be 0 and must be within the range of member accounts accessible to the current account. If this parameter is not specified, the member account corresponding to MemberId is used (if MemberId is not specified, the current logged-in account is used). You can obtain this value from the AppID field in the response of DescribeClusterListV2.
                     */
                    std::vector<int64_t> m_appIDList;
                    bool m_appIDListHasBeenSet;

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECLUSTERDEFENDQUOTAINFOREQUEST_H_
