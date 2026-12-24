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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOSTSANDBOX_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOSTSANDBOX_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/SandboxHostStat.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Host sandbox information: plugin status is host-level, and ModuleStat is the statistics of each sandbox module.
                */
                class AIAgentHostSandbox : public AbstractModel
                {
                public:
                    AIAgentHostSandbox();
                    ~AIAgentHostSandbox() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Traffic sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * @return TrafficPluginInstallStatus <p>Traffic sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * 
                     */
                    std::string GetTrafficPluginInstallStatus() const;

                    /**
                     * 设置<p>Traffic sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * @param _trafficPluginInstallStatus <p>Traffic sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * 
                     */
                    void SetTrafficPluginInstallStatus(const std::string& _trafficPluginInstallStatus);

                    /**
                     * 判断参数 TrafficPluginInstallStatus 是否已赋值
                     * @return TrafficPluginInstallStatus 是否已赋值
                     * 
                     */
                    bool TrafficPluginInstallStatusHasBeenSet() const;

                    /**
                     * 获取<p>Last active time of the traffic sandbox plugin</p>
                     * @return TrafficPluginActivityTime <p>Last active time of the traffic sandbox plugin</p>
                     * 
                     */
                    std::string GetTrafficPluginActivityTime() const;

                    /**
                     * 设置<p>Last active time of the traffic sandbox plugin</p>
                     * @param _trafficPluginActivityTime <p>Last active time of the traffic sandbox plugin</p>
                     * 
                     */
                    void SetTrafficPluginActivityTime(const std::string& _trafficPluginActivityTime);

                    /**
                     * 判断参数 TrafficPluginActivityTime 是否已赋值
                     * @return TrafficPluginActivityTime 是否已赋值
                     * 
                     */
                    bool TrafficPluginActivityTimeHasBeenSet() const;

                    /**
                     * 获取<p>Detailed status of the traffic sandbox plugin. The specific reason is provided when installation fails.</p><p>Valid values:</p><ul><li>SUCCESS: Succeeded</li><li>NOT_SUPPORT: cgroup/netns/kernel not supported</li><li>CONTAINER_NOT_FOUND: Container not found</li><li>REQUIRE_RESTART: Target process restart required</li><li>CA_FAILED: Failed to install the CA certificate</li><li>EBPF_FAILED: Failed to mount eBPF</li><li>IPTABLE_FAILED: Failed to install iptables rules</li><li>REDIRECT_FAILED: Redirector invalid</li></ul>
                     * @return TrafficPluginStatus <p>Detailed status of the traffic sandbox plugin. The specific reason is provided when installation fails.</p><p>Valid values:</p><ul><li>SUCCESS: Succeeded</li><li>NOT_SUPPORT: cgroup/netns/kernel not supported</li><li>CONTAINER_NOT_FOUND: Container not found</li><li>REQUIRE_RESTART: Target process restart required</li><li>CA_FAILED: Failed to install the CA certificate</li><li>EBPF_FAILED: Failed to mount eBPF</li><li>IPTABLE_FAILED: Failed to install iptables rules</li><li>REDIRECT_FAILED: Redirector invalid</li></ul>
                     * 
                     */
                    std::string GetTrafficPluginStatus() const;

                    /**
                     * 设置<p>Detailed status of the traffic sandbox plugin. The specific reason is provided when installation fails.</p><p>Valid values:</p><ul><li>SUCCESS: Succeeded</li><li>NOT_SUPPORT: cgroup/netns/kernel not supported</li><li>CONTAINER_NOT_FOUND: Container not found</li><li>REQUIRE_RESTART: Target process restart required</li><li>CA_FAILED: Failed to install the CA certificate</li><li>EBPF_FAILED: Failed to mount eBPF</li><li>IPTABLE_FAILED: Failed to install iptables rules</li><li>REDIRECT_FAILED: Redirector invalid</li></ul>
                     * @param _trafficPluginStatus <p>Detailed status of the traffic sandbox plugin. The specific reason is provided when installation fails.</p><p>Valid values:</p><ul><li>SUCCESS: Succeeded</li><li>NOT_SUPPORT: cgroup/netns/kernel not supported</li><li>CONTAINER_NOT_FOUND: Container not found</li><li>REQUIRE_RESTART: Target process restart required</li><li>CA_FAILED: Failed to install the CA certificate</li><li>EBPF_FAILED: Failed to mount eBPF</li><li>IPTABLE_FAILED: Failed to install iptables rules</li><li>REDIRECT_FAILED: Redirector invalid</li></ul>
                     * 
                     */
                    void SetTrafficPluginStatus(const std::string& _trafficPluginStatus);

                    /**
                     * 判断参数 TrafficPluginStatus 是否已赋值
                     * @return TrafficPluginStatus 是否已赋值
                     * 
                     */
                    bool TrafficPluginStatusHasBeenSet() const;

                    /**
                     * 获取<p>Status message of the traffic sandbox plugin (generated from the detailed status in the requested language)</p>
                     * @return TrafficPluginMessage <p>Status message of the traffic sandbox plugin (generated from the detailed status in the requested language)</p>
                     * 
                     */
                    std::string GetTrafficPluginMessage() const;

                    /**
                     * 设置<p>Status message of the traffic sandbox plugin (generated from the detailed status in the requested language)</p>
                     * @param _trafficPluginMessage <p>Status message of the traffic sandbox plugin (generated from the detailed status in the requested language)</p>
                     * 
                     */
                    void SetTrafficPluginMessage(const std::string& _trafficPluginMessage);

                    /**
                     * 判断参数 TrafficPluginMessage 是否已赋值
                     * @return TrafficPluginMessage 是否已赋值
                     * 
                     */
                    bool TrafficPluginMessageHasBeenSet() const;

                    /**
                     * 获取<p>Command sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * @return CommandPluginInstallStatus <p>Command sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * 
                     */
                    std::string GetCommandPluginInstallStatus() const;

                    /**
                     * 设置<p>Command sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * @param _commandPluginInstallStatus <p>Command sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     * 
                     */
                    void SetCommandPluginInstallStatus(const std::string& _commandPluginInstallStatus);

                    /**
                     * 判断参数 CommandPluginInstallStatus 是否已赋值
                     * @return CommandPluginInstallStatus 是否已赋值
                     * 
                     */
                    bool CommandPluginInstallStatusHasBeenSet() const;

                    /**
                     * 获取<p>Automatic hook switch of the traffic sandbox. true: enabled; false: disabled</p>
                     * @return AutoHookEnable <p>Automatic hook switch of the traffic sandbox. true: enabled; false: disabled</p>
                     * 
                     */
                    bool GetAutoHookEnable() const;

                    /**
                     * 设置<p>Automatic hook switch of the traffic sandbox. true: enabled; false: disabled</p>
                     * @param _autoHookEnable <p>Automatic hook switch of the traffic sandbox. true: enabled; false: disabled</p>
                     * 
                     */
                    void SetAutoHookEnable(const bool& _autoHookEnable);

                    /**
                     * 判断参数 AutoHookEnable 是否已赋值
                     * @return AutoHookEnable 是否已赋值
                     * 
                     */
                    bool AutoHookEnableHasBeenSet() const;

                    /**
                     * 获取<p>Statistics of each sandbox module (ACL/DLP/LLM_AUDIT)</p>
                     * @return ModuleStat <p>Statistics of each sandbox module (ACL/DLP/LLM_AUDIT)</p>
                     * 
                     */
                    std::vector<SandboxHostStat> GetModuleStat() const;

                    /**
                     * 设置<p>Statistics of each sandbox module (ACL/DLP/LLM_AUDIT)</p>
                     * @param _moduleStat <p>Statistics of each sandbox module (ACL/DLP/LLM_AUDIT)</p>
                     * 
                     */
                    void SetModuleStat(const std::vector<SandboxHostStat>& _moduleStat);

                    /**
                     * 判断参数 ModuleStat 是否已赋值
                     * @return ModuleStat 是否已赋值
                     * 
                     */
                    bool ModuleStatHasBeenSet() const;

                private:

                    /**
                     * <p>Traffic sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     */
                    std::string m_trafficPluginInstallStatus;
                    bool m_trafficPluginInstallStatusHasBeenSet;

                    /**
                     * <p>Last active time of the traffic sandbox plugin</p>
                     */
                    std::string m_trafficPluginActivityTime;
                    bool m_trafficPluginActivityTimeHasBeenSet;

                    /**
                     * <p>Detailed status of the traffic sandbox plugin. The specific reason is provided when installation fails.</p><p>Valid values:</p><ul><li>SUCCESS: Succeeded</li><li>NOT_SUPPORT: cgroup/netns/kernel not supported</li><li>CONTAINER_NOT_FOUND: Container not found</li><li>REQUIRE_RESTART: Target process restart required</li><li>CA_FAILED: Failed to install the CA certificate</li><li>EBPF_FAILED: Failed to mount eBPF</li><li>IPTABLE_FAILED: Failed to install iptables rules</li><li>REDIRECT_FAILED: Redirector invalid</li></ul>
                     */
                    std::string m_trafficPluginStatus;
                    bool m_trafficPluginStatusHasBeenSet;

                    /**
                     * <p>Status message of the traffic sandbox plugin (generated from the detailed status in the requested language)</p>
                     */
                    std::string m_trafficPluginMessage;
                    bool m_trafficPluginMessageHasBeenSet;

                    /**
                     * <p>Command sandbox plugin installation status</p><p>Valid values:</p><ul><li>UNINSTALL: Not installed</li><li>INSTALLING: Installing</li><li>INSTALLED: Installed</li><li>INSTALL_FAIL: Installation failed</li></ul>
                     */
                    std::string m_commandPluginInstallStatus;
                    bool m_commandPluginInstallStatusHasBeenSet;

                    /**
                     * <p>Automatic hook switch of the traffic sandbox. true: enabled; false: disabled</p>
                     */
                    bool m_autoHookEnable;
                    bool m_autoHookEnableHasBeenSet;

                    /**
                     * <p>Statistics of each sandbox module (ACL/DLP/LLM_AUDIT)</p>
                     */
                    std::vector<SandboxHostStat> m_moduleStat;
                    bool m_moduleStatHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOSTSANDBOX_H_
