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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/AIAgentAgentInfo.h>
#include <tencentcloud/csip/v20221121/model/AIAgentHostSandbox.h>
#include <tencentcloud/csip/v20221121/model/SkillHostStat.h>
#include <tencentcloud/csip/v20221121/model/AIAgentMachineInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * AI Agent host information.
                */
                class AIAgentHost : public AbstractModel
                {
                public:
                    AIAgentHost();
                    ~AIAgentHost() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Host UUID.</p>
                     * @return UUID <p>Host UUID.</p>
                     * 
                     */
                    std::string GetUUID() const;

                    /**
                     * 设置<p>Host UUID.</p>
                     * @param _uUID <p>Host UUID.</p>
                     * 
                     */
                    void SetUUID(const std::string& _uUID);

                    /**
                     * 判断参数 UUID 是否已赋值
                     * @return UUID 是否已赋值
                     * 
                     */
                    bool UUIDHasBeenSet() const;

                    /**
                     * 获取<p>Instance ID.</p>
                     * @return InstanceID <p>Instance ID.</p>
                     * 
                     */
                    std::string GetInstanceID() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _instanceID <p>Instance ID.</p>
                     * 
                     */
                    void SetInstanceID(const std::string& _instanceID);

                    /**
                     * 判断参数 InstanceID 是否已赋值
                     * @return InstanceID 是否已赋值
                     * 
                     */
                    bool InstanceIDHasBeenSet() const;

                    /**
                     * 获取<p>Instance name.</p>
                     * @return InstanceName <p>Instance name.</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>Instance name.</p>
                     * @param _instanceName <p>Instance name.</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

                    /**
                     * 获取<p>List of AI Agents on the host.</p>
                     * @return AgentList <p>List of AI Agents on the host.</p>
                     * 
                     */
                    std::vector<AIAgentAgentInfo> GetAgentList() const;

                    /**
                     * 设置<p>List of AI Agents on the host.</p>
                     * @param _agentList <p>List of AI Agents on the host.</p>
                     * 
                     */
                    void SetAgentList(const std::vector<AIAgentAgentInfo>& _agentList);

                    /**
                     * 判断参数 AgentList 是否已赋值
                     * @return AgentList 是否已赋值
                     * 
                     */
                    bool AgentListHasBeenSet() const;

                    /**
                     * 获取<p>List of host metadata risks. A risk is counted if any Agent on the host is hit.</p><p>Valid values:</p><ul><li>AK_TMP: Temporary keys can be obtained from metadata.</li><li>USER_DATA: User data can be obtained from metadata.</li></ul>
                     * @return MetadataRiskList <p>List of host metadata risks. A risk is counted if any Agent on the host is hit.</p><p>Valid values:</p><ul><li>AK_TMP: Temporary keys can be obtained from metadata.</li><li>USER_DATA: User data can be obtained from metadata.</li></ul>
                     * 
                     */
                    std::vector<std::string> GetMetadataRiskList() const;

                    /**
                     * 设置<p>List of host metadata risks. A risk is counted if any Agent on the host is hit.</p><p>Valid values:</p><ul><li>AK_TMP: Temporary keys can be obtained from metadata.</li><li>USER_DATA: User data can be obtained from metadata.</li></ul>
                     * @param _metadataRiskList <p>List of host metadata risks. A risk is counted if any Agent on the host is hit.</p><p>Valid values:</p><ul><li>AK_TMP: Temporary keys can be obtained from metadata.</li><li>USER_DATA: User data can be obtained from metadata.</li></ul>
                     * 
                     */
                    void SetMetadataRiskList(const std::vector<std::string>& _metadataRiskList);

                    /**
                     * 判断参数 MetadataRiskList 是否已赋值
                     * @return MetadataRiskList 是否已赋值
                     * 
                     */
                    bool MetadataRiskListHasBeenSet() const;

                    /**
                     * 获取<p>First detection time.</p>
                     * @return IdentityTimeFirst <p>First detection time.</p>
                     * 
                     */
                    std::string GetIdentityTimeFirst() const;

                    /**
                     * 设置<p>First detection time.</p>
                     * @param _identityTimeFirst <p>First detection time.</p>
                     * 
                     */
                    void SetIdentityTimeFirst(const std::string& _identityTimeFirst);

                    /**
                     * 判断参数 IdentityTimeFirst 是否已赋值
                     * @return IdentityTimeFirst 是否已赋值
                     * 
                     */
                    bool IdentityTimeFirstHasBeenSet() const;

                    /**
                     * 获取<p>Last detection time.</p>
                     * @return IdentityTimeLast <p>Last detection time.</p>
                     * 
                     */
                    std::string GetIdentityTimeLast() const;

                    /**
                     * 设置<p>Last detection time.</p>
                     * @param _identityTimeLast <p>Last detection time.</p>
                     * 
                     */
                    void SetIdentityTimeLast(const std::string& _identityTimeLast);

                    /**
                     * 判断参数 IdentityTimeLast 是否已赋值
                     * @return IdentityTimeLast 是否已赋值
                     * 
                     */
                    bool IdentityTimeLastHasBeenSet() const;

                    /**
                     * 获取<p>Asset identification method.</p><p>Valid values:</p><ul><li>ASSET: Asset identification</li><li>NETWORK: Network identification</li></ul>
                     * @return IdentityMethod <p>Asset identification method.</p><p>Valid values:</p><ul><li>ASSET: Asset identification</li><li>NETWORK: Network identification</li></ul>
                     * 
                     */
                    std::string GetIdentityMethod() const;

                    /**
                     * 设置<p>Asset identification method.</p><p>Valid values:</p><ul><li>ASSET: Asset identification</li><li>NETWORK: Network identification</li></ul>
                     * @param _identityMethod <p>Asset identification method.</p><p>Valid values:</p><ul><li>ASSET: Asset identification</li><li>NETWORK: Network identification</li></ul>
                     * 
                     */
                    void SetIdentityMethod(const std::string& _identityMethod);

                    /**
                     * 判断参数 IdentityMethod 是否已赋值
                     * @return IdentityMethod 是否已赋值
                     * 
                     */
                    bool IdentityMethodHasBeenSet() const;

                    /**
                     * 获取<p>Sandbox information of the host: Traffic/command sandbox plugin status and statistics of each module.</p>
                     * @return SandboxStat <p>Sandbox information of the host: Traffic/command sandbox plugin status and statistics of each module.</p>
                     * 
                     */
                    AIAgentHostSandbox GetSandboxStat() const;

                    /**
                     * 设置<p>Sandbox information of the host: Traffic/command sandbox plugin status and statistics of each module.</p>
                     * @param _sandboxStat <p>Sandbox information of the host: Traffic/command sandbox plugin status and statistics of each module.</p>
                     * 
                     */
                    void SetSandboxStat(const AIAgentHostSandbox& _sandboxStat);

                    /**
                     * 判断参数 SandboxStat 是否已赋值
                     * @return SandboxStat 是否已赋值
                     * 
                     */
                    bool SandboxStatHasBeenSet() const;

                    /**
                     * 获取<p>Skill scan statistics of the host.</p>
                     * @return SkillStat <p>Skill scan statistics of the host.</p>
                     * 
                     */
                    SkillHostStat GetSkillStat() const;

                    /**
                     * 设置<p>Skill scan statistics of the host.</p>
                     * @param _skillStat <p>Skill scan statistics of the host.</p>
                     * 
                     */
                    void SetSkillStat(const SkillHostStat& _skillStat);

                    /**
                     * 判断参数 SkillStat 是否已赋值
                     * @return SkillStat 是否已赋值
                     * 
                     */
                    bool SkillStatHasBeenSet() const;

                    /**
                     * 获取<p>Host paid edition.</p><p>Valid values:</p><ul><li>Empty (unknown paid edition: CVM information missing)</li><li>BASIC: Basic</li><li>PRO: Pro</li><li>ULTIMATE: Ultimate</li><li>CHEAP_PRO: Inclusive Pro</li></ul>
                     * @return PayStatus <p>Host paid edition.</p><p>Valid values:</p><ul><li>Empty (unknown paid edition: CVM information missing)</li><li>BASIC: Basic</li><li>PRO: Pro</li><li>ULTIMATE: Ultimate</li><li>CHEAP_PRO: Inclusive Pro</li></ul>
                     * 
                     */
                    std::string GetPayStatus() const;

                    /**
                     * 设置<p>Host paid edition.</p><p>Valid values:</p><ul><li>Empty (unknown paid edition: CVM information missing)</li><li>BASIC: Basic</li><li>PRO: Pro</li><li>ULTIMATE: Ultimate</li><li>CHEAP_PRO: Inclusive Pro</li></ul>
                     * @param _payStatus <p>Host paid edition.</p><p>Valid values:</p><ul><li>Empty (unknown paid edition: CVM information missing)</li><li>BASIC: Basic</li><li>PRO: Pro</li><li>ULTIMATE: Ultimate</li><li>CHEAP_PRO: Inclusive Pro</li></ul>
                     * 
                     */
                    void SetPayStatus(const std::string& _payStatus);

                    /**
                     * 判断参数 PayStatus 是否已赋值
                     * @return PayStatus 是否已赋值
                     * 
                     */
                    bool PayStatusHasBeenSet() const;

                    /**
                     * 获取<p>Basic host information, including machine type, IP, tags, unique host ID, and region.</p>
                     * @return MachineInfo <p>Basic host information, including machine type, IP, tags, unique host ID, and region.</p>
                     * 
                     */
                    AIAgentMachineInfo GetMachineInfo() const;

                    /**
                     * 设置<p>Basic host information, including machine type, IP, tags, unique host ID, and region.</p>
                     * @param _machineInfo <p>Basic host information, including machine type, IP, tags, unique host ID, and region.</p>
                     * 
                     */
                    void SetMachineInfo(const AIAgentMachineInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

                private:

                    /**
                     * <p>Host UUID.</p>
                     */
                    std::string m_uUID;
                    bool m_uUIDHasBeenSet;

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_instanceID;
                    bool m_instanceIDHasBeenSet;

                    /**
                     * <p>Instance name.</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>List of AI Agents on the host.</p>
                     */
                    std::vector<AIAgentAgentInfo> m_agentList;
                    bool m_agentListHasBeenSet;

                    /**
                     * <p>List of host metadata risks. A risk is counted if any Agent on the host is hit.</p><p>Valid values:</p><ul><li>AK_TMP: Temporary keys can be obtained from metadata.</li><li>USER_DATA: User data can be obtained from metadata.</li></ul>
                     */
                    std::vector<std::string> m_metadataRiskList;
                    bool m_metadataRiskListHasBeenSet;

                    /**
                     * <p>First detection time.</p>
                     */
                    std::string m_identityTimeFirst;
                    bool m_identityTimeFirstHasBeenSet;

                    /**
                     * <p>Last detection time.</p>
                     */
                    std::string m_identityTimeLast;
                    bool m_identityTimeLastHasBeenSet;

                    /**
                     * <p>Asset identification method.</p><p>Valid values:</p><ul><li>ASSET: Asset identification</li><li>NETWORK: Network identification</li></ul>
                     */
                    std::string m_identityMethod;
                    bool m_identityMethodHasBeenSet;

                    /**
                     * <p>Sandbox information of the host: Traffic/command sandbox plugin status and statistics of each module.</p>
                     */
                    AIAgentHostSandbox m_sandboxStat;
                    bool m_sandboxStatHasBeenSet;

                    /**
                     * <p>Skill scan statistics of the host.</p>
                     */
                    SkillHostStat m_skillStat;
                    bool m_skillStatHasBeenSet;

                    /**
                     * <p>Host paid edition.</p><p>Valid values:</p><ul><li>Empty (unknown paid edition: CVM information missing)</li><li>BASIC: Basic</li><li>PRO: Pro</li><li>ULTIMATE: Ultimate</li><li>CHEAP_PRO: Inclusive Pro</li></ul>
                     */
                    std::string m_payStatus;
                    bool m_payStatusHasBeenSet;

                    /**
                     * <p>Basic host information, including machine type, IP, tags, unique host ID, and region.</p>
                     */
                    AIAgentMachineInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOST_H_
