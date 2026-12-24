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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTMACHINEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTMACHINEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MiniTagItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Basic host information, including machine type, IP, tags, unique host ID, and region.
                */
                class AIAgentMachineInfo : public AbstractModel
                {
                public:
                    AIAgentMachineInfo();
                    ~AIAgentMachineInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Type of the zone to which the machine belongs.</p><p>Valid values:</p><ul><li>CVM: CVM</li><li>BM: BM</li><li>ECM: ECM</li><li>LH: LH</li><li>EKS-NATIVE: TKE native node</li><li>Other: Hybrid cloud zone</li></ul>
                     * @return MachineType <p>Type of the zone to which the machine belongs.</p><p>Valid values:</p><ul><li>CVM: CVM</li><li>BM: BM</li><li>ECM: ECM</li><li>LH: LH</li><li>EKS-NATIVE: TKE native node</li><li>Other: Hybrid cloud zone</li></ul>
                     * 
                     */
                    std::string GetMachineType() const;

                    /**
                     * 设置<p>Type of the zone to which the machine belongs.</p><p>Valid values:</p><ul><li>CVM: CVM</li><li>BM: BM</li><li>ECM: ECM</li><li>LH: LH</li><li>EKS-NATIVE: TKE native node</li><li>Other: Hybrid cloud zone</li></ul>
                     * @param _machineType <p>Type of the zone to which the machine belongs.</p><p>Valid values:</p><ul><li>CVM: CVM</li><li>BM: BM</li><li>ECM: ECM</li><li>LH: LH</li><li>EKS-NATIVE: TKE native node</li><li>Other: Hybrid cloud zone</li></ul>
                     * 
                     */
                    void SetMachineType(const std::string& _machineType);

                    /**
                     * 判断参数 MachineType 是否已赋值
                     * @return MachineType 是否已赋值
                     * 
                     */
                    bool MachineTypeHasBeenSet() const;

                    /**
                     * 获取<p>Host agent status.</p><p>Valid values:</p><ul><li>ONLINE: Online</li><li>OFFLINE: Offline</li><li>UNINSTALL: Not installed</li></ul>
                     * @return AgentStatus <p>Host agent status.</p><p>Valid values:</p><ul><li>ONLINE: Online</li><li>OFFLINE: Offline</li><li>UNINSTALL: Not installed</li></ul>
                     * 
                     */
                    std::string GetAgentStatus() const;

                    /**
                     * 设置<p>Host agent status.</p><p>Valid values:</p><ul><li>ONLINE: Online</li><li>OFFLINE: Offline</li><li>UNINSTALL: Not installed</li></ul>
                     * @param _agentStatus <p>Host agent status.</p><p>Valid values:</p><ul><li>ONLINE: Online</li><li>OFFLINE: Offline</li><li>UNINSTALL: Not installed</li></ul>
                     * 
                     */
                    void SetAgentStatus(const std::string& _agentStatus);

                    /**
                     * 判断参数 AgentStatus 是否已赋值
                     * @return AgentStatus 是否已赋值
                     * 
                     */
                    bool AgentStatusHasBeenSet() const;

                    /**
                     * 获取<p>Public IP.</p>
                     * @return WanIP <p>Public IP.</p>
                     * 
                     */
                    std::string GetWanIP() const;

                    /**
                     * 设置<p>Public IP.</p>
                     * @param _wanIP <p>Public IP.</p>
                     * 
                     */
                    void SetWanIP(const std::string& _wanIP);

                    /**
                     * 判断参数 WanIP 是否已赋值
                     * @return WanIP 是否已赋值
                     * 
                     */
                    bool WanIPHasBeenSet() const;

                    /**
                     * 获取<p>Private IP.</p>
                     * @return PrivateIP <p>Private IP.</p>
                     * 
                     */
                    std::string GetPrivateIP() const;

                    /**
                     * 设置<p>Private IP.</p>
                     * @param _privateIP <p>Private IP.</p>
                     * 
                     */
                    void SetPrivateIP(const std::string& _privateIP);

                    /**
                     * 判断参数 PrivateIP 是否已赋值
                     * @return PrivateIP 是否已赋值
                     * 
                     */
                    bool PrivateIPHasBeenSet() const;

                    /**
                     * 获取<p>List of asset tags, including tag ID, key-value pair, Chinese and English names, and color.</p>
                     * @return TagItems <p>List of asset tags, including tag ID, key-value pair, Chinese and English names, and color.</p>
                     * 
                     */
                    std::vector<MiniTagItem> GetTagItems() const;

                    /**
                     * 设置<p>List of asset tags, including tag ID, key-value pair, Chinese and English names, and color.</p>
                     * @param _tagItems <p>List of asset tags, including tag ID, key-value pair, Chinese and English names, and color.</p>
                     * 
                     */
                    void SetTagItems(const std::vector<MiniTagItem>& _tagItems);

                    /**
                     * 判断参数 TagItems 是否已赋值
                     * @return TagItems 是否已赋值
                     * 
                     */
                    bool TagItemsHasBeenSet() const;

                    /**
                     * 获取<p>Unique CVM ID.</p>
                     * @return Quuid <p>Unique CVM ID.</p>
                     * 
                     */
                    std::string GetQuuid() const;

                    /**
                     * 设置<p>Unique CVM ID.</p>
                     * @param _quuid <p>Unique CVM ID.</p>
                     * 
                     */
                    void SetQuuid(const std::string& _quuid);

                    /**
                     * 判断参数 Quuid 是否已赋值
                     * @return Quuid 是否已赋值
                     * 
                     */
                    bool QuuidHasBeenSet() const;

                    /**
                     * 获取<p>Region ID.</p>
                     * @return RegionId <p>Region ID.</p>
                     * 
                     */
                    int64_t GetRegionId() const;

                    /**
                     * 设置<p>Region ID.</p>
                     * @param _regionId <p>Region ID.</p>
                     * 
                     */
                    void SetRegionId(const int64_t& _regionId);

                    /**
                     * 判断参数 RegionId 是否已赋值
                     * @return RegionId 是否已赋值
                     * 
                     */
                    bool RegionIdHasBeenSet() const;

                private:

                    /**
                     * <p>Type of the zone to which the machine belongs.</p><p>Valid values:</p><ul><li>CVM: CVM</li><li>BM: BM</li><li>ECM: ECM</li><li>LH: LH</li><li>EKS-NATIVE: TKE native node</li><li>Other: Hybrid cloud zone</li></ul>
                     */
                    std::string m_machineType;
                    bool m_machineTypeHasBeenSet;

                    /**
                     * <p>Host agent status.</p><p>Valid values:</p><ul><li>ONLINE: Online</li><li>OFFLINE: Offline</li><li>UNINSTALL: Not installed</li></ul>
                     */
                    std::string m_agentStatus;
                    bool m_agentStatusHasBeenSet;

                    /**
                     * <p>Public IP.</p>
                     */
                    std::string m_wanIP;
                    bool m_wanIPHasBeenSet;

                    /**
                     * <p>Private IP.</p>
                     */
                    std::string m_privateIP;
                    bool m_privateIPHasBeenSet;

                    /**
                     * <p>List of asset tags, including tag ID, key-value pair, Chinese and English names, and color.</p>
                     */
                    std::vector<MiniTagItem> m_tagItems;
                    bool m_tagItemsHasBeenSet;

                    /**
                     * <p>Unique CVM ID.</p>
                     */
                    std::string m_quuid;
                    bool m_quuidHasBeenSet;

                    /**
                     * <p>Region ID.</p>
                     */
                    int64_t m_regionId;
                    bool m_regionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTMACHINEINFO_H_
