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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGESENSITIVEFILEDETAILREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGESENSITIVEFILEDETAILREQUEST_H_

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
                * DescribeLocalImageSensitiveFileDetail request structure.
                */
                class DescribeLocalImageSensitiveFileDetailRequest : public AbstractModel
                {
                public:
                    DescribeLocalImageSensitiveFileDetailRequest();
                    ~DescribeLocalImageSensitiveFileDetailRequest() = default;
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
                     * 获取<p>Sensitive file id.</p>
                     * @return SecretFileAggId <p>Sensitive file id.</p>
                     * 
                     */
                    std::string GetSecretFileAggId() const;

                    /**
                     * 设置<p>Sensitive file id.</p>
                     * @param _secretFileAggId <p>Sensitive file id.</p>
                     * 
                     */
                    void SetSecretFileAggId(const std::string& _secretFileAggId);

                    /**
                     * 判断参数 SecretFileAggId 是否已赋值
                     * @return SecretFileAggId 是否已赋值
                     * 
                     */
                    bool SecretFileAggIdHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Sensitive file id.</p>
                     */
                    std::string m_secretFileAggId;
                    bool m_secretFileAggIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGESENSITIVEFILEDETAILREQUEST_H_
