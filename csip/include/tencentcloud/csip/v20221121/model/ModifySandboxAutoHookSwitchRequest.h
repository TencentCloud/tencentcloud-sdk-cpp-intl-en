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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSANDBOXAUTOHOOKSWITCHREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSANDBOXAUTOHOOKSWITCHREQUEST_H_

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
                * ModifySandboxAutoHookSwitch request structure.
                */
                class ModifySandboxAutoHookSwitchRequest : public AbstractModel
                {
                public:
                    ModifySandboxAutoHookSwitchRequest();
                    ~ModifySandboxAutoHookSwitchRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Whether to deliver the configuration for enabling the hook.<br>true: Enable<br>false: Disable</p>
                     * @return Enable <p>Whether to deliver the configuration for enabling the hook.<br>true: Enable<br>false: Disable</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>Whether to deliver the configuration for enabling the hook.<br>true: Enable<br>false: Disable</p>
                     * @param _enable <p>Whether to deliver the configuration for enabling the hook.<br>true: Enable<br>false: Disable</p>
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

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
                     * 获取<p>List of target host instance IDs. If this parameter is left empty, all AI Agent hosts under the current account are selected.<br>Input limit: Up to 1,000 elements, and no element can be an empty string.</p>
                     * @return InstanceIDs <p>List of target host instance IDs. If this parameter is left empty, all AI Agent hosts under the current account are selected.<br>Input limit: Up to 1,000 elements, and no element can be an empty string.</p>
                     * 
                     */
                    std::vector<std::string> GetInstanceIDs() const;

                    /**
                     * 设置<p>List of target host instance IDs. If this parameter is left empty, all AI Agent hosts under the current account are selected.<br>Input limit: Up to 1,000 elements, and no element can be an empty string.</p>
                     * @param _instanceIDs <p>List of target host instance IDs. If this parameter is left empty, all AI Agent hosts under the current account are selected.<br>Input limit: Up to 1,000 elements, and no element can be an empty string.</p>
                     * 
                     */
                    void SetInstanceIDs(const std::vector<std::string>& _instanceIDs);

                    /**
                     * 判断参数 InstanceIDs 是否已赋值
                     * @return InstanceIDs 是否已赋值
                     * 
                     */
                    bool InstanceIDsHasBeenSet() const;

                private:

                    /**
                     * <p>Whether to deliver the configuration for enabling the hook.<br>true: Enable<br>false: Disable</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>Member id of the organization account</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>List of target host instance IDs. If this parameter is left empty, all AI Agent hosts under the current account are selected.<br>Input limit: Up to 1,000 elements, and no element can be an empty string.</p>
                     */
                    std::vector<std::string> m_instanceIDs;
                    bool m_instanceIDsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSANDBOXAUTOHOOKSWITCHREQUEST_H_
