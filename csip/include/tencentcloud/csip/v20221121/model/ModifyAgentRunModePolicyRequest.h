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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYAGENTRUNMODEPOLICYREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYAGENTRUNMODEPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CsipRunModeCustomPolicyInput.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyAgentRunModePolicy request structure.
                */
                class ModifyAgentRunModePolicyRequest : public AbstractModel
                {
                public:
                    ModifyAgentRunModePolicyRequest();
                    ~ModifyAgentRunModePolicyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Member id of the organization account</p>
                     * @return MemberId <p>Member id of the organization account</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account</p>
                     * @param _memberId <p>Member id of the organization account</p>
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
                     * 获取<p>Custom runtime parameters. If omitted, no update is performed.</p>
                     * @return CustomPolicy <p>Custom runtime parameters. If omitted, no update is performed.</p>
                     * 
                     */
                    CsipRunModeCustomPolicyInput GetCustomPolicy() const;

                    /**
                     * 设置<p>Custom runtime parameters. If omitted, no update is performed.</p>
                     * @param _customPolicy <p>Custom runtime parameters. If omitted, no update is performed.</p>
                     * 
                     */
                    void SetCustomPolicy(const CsipRunModeCustomPolicyInput& _customPolicy);

                    /**
                     * 判断参数 CustomPolicy 是否已赋值
                     * @return CustomPolicy 是否已赋值
                     * 
                     */
                    bool CustomPolicyHasBeenSet() const;

                    /**
                     * 获取<p>ID of the instance to add to security-first machines</p>
                     * @return AddAdvanceModeInstanceIDs <p>ID of the instance to add to security-first machines</p>
                     * 
                     */
                    std::vector<std::string> GetAddAdvanceModeInstanceIDs() const;

                    /**
                     * 设置<p>ID of the instance to add to security-first machines</p>
                     * @param _addAdvanceModeInstanceIDs <p>ID of the instance to add to security-first machines</p>
                     * 
                     */
                    void SetAddAdvanceModeInstanceIDs(const std::vector<std::string>& _addAdvanceModeInstanceIDs);

                    /**
                     * 判断参数 AddAdvanceModeInstanceIDs 是否已赋值
                     * @return AddAdvanceModeInstanceIDs 是否已赋值
                     * 
                     */
                    bool AddAdvanceModeInstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>ID of the instance to remove from security-first machines</p>
                     * @return DelAdvanceModeInstanceIDs <p>ID of the instance to remove from security-first machines</p>
                     * 
                     */
                    std::vector<std::string> GetDelAdvanceModeInstanceIDs() const;

                    /**
                     * 设置<p>ID of the instance to remove from security-first machines</p>
                     * @param _delAdvanceModeInstanceIDs <p>ID of the instance to remove from security-first machines</p>
                     * 
                     */
                    void SetDelAdvanceModeInstanceIDs(const std::vector<std::string>& _delAdvanceModeInstanceIDs);

                    /**
                     * 判断参数 DelAdvanceModeInstanceIDs 是否已赋值
                     * @return DelAdvanceModeInstanceIDs 是否已赋值
                     * 
                     */
                    bool DelAdvanceModeInstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>ID of the instance to add to custom machines</p>
                     * @return AddCustomModeInstanceIDs <p>ID of the instance to add to custom machines</p>
                     * 
                     */
                    std::vector<std::string> GetAddCustomModeInstanceIDs() const;

                    /**
                     * 设置<p>ID of the instance to add to custom machines</p>
                     * @param _addCustomModeInstanceIDs <p>ID of the instance to add to custom machines</p>
                     * 
                     */
                    void SetAddCustomModeInstanceIDs(const std::vector<std::string>& _addCustomModeInstanceIDs);

                    /**
                     * 判断参数 AddCustomModeInstanceIDs 是否已赋值
                     * @return AddCustomModeInstanceIDs 是否已赋值
                     * 
                     */
                    bool AddCustomModeInstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>ID of the instance to remove from custom machines</p>
                     * @return DelCustomModeInstanceIDs <p>ID of the instance to remove from custom machines</p>
                     * 
                     */
                    std::vector<std::string> GetDelCustomModeInstanceIDs() const;

                    /**
                     * 设置<p>ID of the instance to remove from custom machines</p>
                     * @param _delCustomModeInstanceIDs <p>ID of the instance to remove from custom machines</p>
                     * 
                     */
                    void SetDelCustomModeInstanceIDs(const std::vector<std::string>& _delCustomModeInstanceIDs);

                    /**
                     * 判断参数 DelCustomModeInstanceIDs 是否已赋值
                     * @return DelCustomModeInstanceIDs 是否已赋值
                     * 
                     */
                    bool DelCustomModeInstanceIDsHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Custom runtime parameters. If omitted, no update is performed.</p>
                     */
                    CsipRunModeCustomPolicyInput m_customPolicy;
                    bool m_customPolicyHasBeenSet;

                    /**
                     * <p>ID of the instance to add to security-first machines</p>
                     */
                    std::vector<std::string> m_addAdvanceModeInstanceIDs;
                    bool m_addAdvanceModeInstanceIDsHasBeenSet;

                    /**
                     * <p>ID of the instance to remove from security-first machines</p>
                     */
                    std::vector<std::string> m_delAdvanceModeInstanceIDs;
                    bool m_delAdvanceModeInstanceIDsHasBeenSet;

                    /**
                     * <p>ID of the instance to add to custom machines</p>
                     */
                    std::vector<std::string> m_addCustomModeInstanceIDs;
                    bool m_addCustomModeInstanceIDsHasBeenSet;

                    /**
                     * <p>ID of the instance to remove from custom machines</p>
                     */
                    std::vector<std::string> m_delCustomModeInstanceIDs;
                    bool m_delCustomModeInstanceIDsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYAGENTRUNMODEPOLICYREQUEST_H_
