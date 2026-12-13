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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_DESCRIBEKEYSREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_DESCRIBEKEYSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/kms/v20190118/model/MemberAccount.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            namespace Model
            {
                /**
                * DescribeKeys request structure.
                */
                class DescribeKeysRequest : public AbstractModel
                {
                public:
                    DescribeKeysRequest();
                    ~DescribeKeysRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of CMK IDs to query. A maximum of 100 KeyIds are supported for a batch query. You can obtain the IDs by calling the API to query the CMK list or viewing them in the CMK list in the console.</p>
                     * @return KeyIds <p>List of CMK IDs to query. A maximum of 100 KeyIds are supported for a batch query. You can obtain the IDs by calling the API to query the CMK list or viewing them in the CMK list in the console.</p>
                     * 
                     */
                    std::vector<std::string> GetKeyIds() const;

                    /**
                     * 设置<p>List of CMK IDs to query. A maximum of 100 KeyIds are supported for a batch query. You can obtain the IDs by calling the API to query the CMK list or viewing them in the CMK list in the console.</p>
                     * @param _keyIds <p>List of CMK IDs to query. A maximum of 100 KeyIds are supported for a batch query. You can obtain the IDs by calling the API to query the CMK list or viewing them in the CMK list in the console.</p>
                     * 
                     */
                    void SetKeyIds(const std::vector<std::string>& _keyIds);

                    /**
                     * 判断参数 KeyIds 是否已赋值
                     * @return KeyIds 是否已赋值
                     * 
                     */
                    bool KeyIdsHasBeenSet() const;

                    /**
                     * 获取<p>Member account information of the trusted service. This parameter is valid only when the current account is an administrator or delegated administrator.</p>
                     * @return MemberAccount <p>Member account information of the trusted service. This parameter is valid only when the current account is an administrator or delegated administrator.</p>
                     * 
                     */
                    MemberAccount GetMemberAccount() const;

                    /**
                     * 设置<p>Member account information of the trusted service. This parameter is valid only when the current account is an administrator or delegated administrator.</p>
                     * @param _memberAccount <p>Member account information of the trusted service. This parameter is valid only when the current account is an administrator or delegated administrator.</p>
                     * 
                     */
                    void SetMemberAccount(const MemberAccount& _memberAccount);

                    /**
                     * 判断参数 MemberAccount 是否已赋值
                     * @return MemberAccount 是否已赋值
                     * 
                     */
                    bool MemberAccountHasBeenSet() const;

                private:

                    /**
                     * <p>List of CMK IDs to query. A maximum of 100 KeyIds are supported for a batch query. You can obtain the IDs by calling the API to query the CMK list or viewing them in the CMK list in the console.</p>
                     */
                    std::vector<std::string> m_keyIds;
                    bool m_keyIdsHasBeenSet;

                    /**
                     * <p>Member account information of the trusted service. This parameter is valid only when the current account is an administrator or delegated administrator.</p>
                     */
                    MemberAccount m_memberAccount;
                    bool m_memberAccountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_DESCRIBEKEYSREQUEST_H_
