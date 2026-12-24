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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESECURITYGROUPBINDCVMSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESECURITYGROUPBINDCVMSREQUEST_H_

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
                * DescribeSecurityGroupBindCVMs request structure.
                */
                class DescribeSecurityGroupBindCVMsRequest : public AbstractModel
                {
                public:
                    DescribeSecurityGroupBindCVMsRequest();
                    ~DescribeSecurityGroupBindCVMsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Security group ID<br>Parameter format: In the format of sg-xxxxxxxx<br>Input limit: Cannot be empty and cannot exceed 64 characters<br>Value reference: Obtained from the security group asset list in Asset Center</p>
                     * @return SecurityGroupID <p>Security group ID<br>Parameter format: In the format of sg-xxxxxxxx<br>Input limit: Cannot be empty and cannot exceed 64 characters<br>Value reference: Obtained from the security group asset list in Asset Center</p>
                     * 
                     */
                    std::string GetSecurityGroupID() const;

                    /**
                     * 设置<p>Security group ID<br>Parameter format: In the format of sg-xxxxxxxx<br>Input limit: Cannot be empty and cannot exceed 64 characters<br>Value reference: Obtained from the security group asset list in Asset Center</p>
                     * @param _securityGroupID <p>Security group ID<br>Parameter format: In the format of sg-xxxxxxxx<br>Input limit: Cannot be empty and cannot exceed 64 characters<br>Value reference: Obtained from the security group asset list in Asset Center</p>
                     * 
                     */
                    void SetSecurityGroupID(const std::string& _securityGroupID);

                    /**
                     * 判断参数 SecurityGroupID 是否已赋值
                     * @return SecurityGroupID 是否已赋值
                     * 
                     */
                    bool SecurityGroupIDHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the group account</p>
                     * @return MemberId <p>Member id of the group account</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the group account</p>
                     * @param _memberId <p>Member id of the group account</p>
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
                     * <p>Security group ID<br>Parameter format: In the format of sg-xxxxxxxx<br>Input limit: Cannot be empty and cannot exceed 64 characters<br>Value reference: Obtained from the security group asset list in Asset Center</p>
                     */
                    std::string m_securityGroupID;
                    bool m_securityGroupIDHasBeenSet;

                    /**
                     * <p>Member id of the group account</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESECURITYGROUPBINDCVMSREQUEST_H_
