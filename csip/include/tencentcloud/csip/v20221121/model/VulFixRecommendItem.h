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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXRECOMMENDITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXRECOMMENDITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Vulnerability items that can be consolidated for fixing
                */
                class VulFixRecommendItem : public AbstractModel
                {
                public:
                    VulFixRecommendItem();
                    ~VulFixRecommendItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Vulnerability ID
                     * @return VulId Vulnerability ID
                     * 
                     */
                    int64_t GetVulId() const;

                    /**
                     * 设置Vulnerability ID
                     * @param _vulId Vulnerability ID
                     * 
                     */
                    void SetVulId(const int64_t& _vulId);

                    /**
                     * 判断参数 VulId 是否已赋值
                     * @return VulId 是否已赋值
                     * 
                     */
                    bool VulIdHasBeenSet() const;

                    /**
                     * 获取Vulnerability name
                     * @return VulName Vulnerability name
                     * 
                     */
                    std::string GetVulName() const;

                    /**
                     * 设置Vulnerability name
                     * @param _vulName Vulnerability name
                     * 
                     */
                    void SetVulName(const std::string& _vulName);

                    /**
                     * 判断参数 VulName 是否已赋值
                     * @return VulName 是否已赋值
                     * 
                     */
                    bool VulNameHasBeenSet() const;

                    /**
                     * 获取CVE ID
                     * @return CveId CVE ID
                     * 
                     */
                    std::string GetCveId() const;

                    /**
                     * 设置CVE ID
                     * @param _cveId CVE ID
                     * 
                     */
                    void SetCveId(const std::string& _cveId);

                    /**
                     * 判断参数 CveId 是否已赋值
                     * @return CveId 是否已赋值
                     * 
                     */
                    bool CveIdHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is the current vulnerability to be fixed.
When true, the frontend displays the "current vulnerability" label, and this row cannot be deselected
                     * @return IsCurrent Indicates whether it is the current vulnerability to be fixed.
When true, the frontend displays the "current vulnerability" label, and this row cannot be deselected
                     * 
                     */
                    bool GetIsCurrent() const;

                    /**
                     * 设置Indicates whether it is the current vulnerability to be fixed.
When true, the frontend displays the "current vulnerability" label, and this row cannot be deselected
                     * @param _isCurrent Indicates whether it is the current vulnerability to be fixed.
When true, the frontend displays the "current vulnerability" label, and this row cannot be deselected
                     * 
                     */
                    void SetIsCurrent(const bool& _isCurrent);

                    /**
                     * 判断参数 IsCurrent 是否已赋值
                     * @return IsCurrent 是否已赋值
                     * 
                     */
                    bool IsCurrentHasBeenSet() const;

                    /**
                     * 获取Number of affected hosts, intersected with the request parameter InstanceIds
                     * @return AffectedHostCount Number of affected hosts, intersected with the request parameter InstanceIds
                     * 
                     */
                    int64_t GetAffectedHostCount() const;

                    /**
                     * 设置Number of affected hosts, intersected with the request parameter InstanceIds
                     * @param _affectedHostCount Number of affected hosts, intersected with the request parameter InstanceIds
                     * 
                     */
                    void SetAffectedHostCount(const int64_t& _affectedHostCount);

                    /**
                     * 判断参数 AffectedHostCount 是否已赋值
                     * @return AffectedHostCount 是否已赋值
                     * 
                     */
                    bool AffectedHostCountHasBeenSet() const;

                    /**
                     * 获取Number of affected components, limited to the component scope of the current vulnerability
                     * @return AffectedComponentCount Number of affected components, limited to the component scope of the current vulnerability
                     * 
                     */
                    int64_t GetAffectedComponentCount() const;

                    /**
                     * 设置Number of affected components, limited to the component scope of the current vulnerability
                     * @param _affectedComponentCount Number of affected components, limited to the component scope of the current vulnerability
                     * 
                     */
                    void SetAffectedComponentCount(const int64_t& _affectedComponentCount);

                    /**
                     * 判断参数 AffectedComponentCount 是否已赋值
                     * @return AffectedComponentCount 是否已赋值
                     * 
                     */
                    bool AffectedComponentCountHasBeenSet() const;

                    /**
                     * 获取List of affected host instance IDs, intersected with the request parameter InstanceIds. It can be directly used as the fix asset scope for this vulnerability when calling CreateVulFixTask
                     * @return InstanceIds List of affected host instance IDs, intersected with the request parameter InstanceIds. It can be directly used as the fix asset scope for this vulnerability when calling CreateVulFixTask
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 设置List of affected host instance IDs, intersected with the request parameter InstanceIds. It can be directly used as the fix asset scope for this vulnerability when calling CreateVulFixTask
                     * @param _instanceIds List of affected host instance IDs, intersected with the request parameter InstanceIds. It can be directly used as the fix asset scope for this vulnerability when calling CreateVulFixTask
                     * 
                     */
                    void SetInstanceIds(const std::vector<std::string>& _instanceIds);

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                    /**
                     * 获取List of affected component names, limited to the component scope of the current vulnerability
                     * @return Components List of affected component names, limited to the component scope of the current vulnerability
                     * 
                     */
                    std::vector<std::string> GetComponents() const;

                    /**
                     * 设置List of affected component names, limited to the component scope of the current vulnerability
                     * @param _components List of affected component names, limited to the component scope of the current vulnerability
                     * 
                     */
                    void SetComponents(const std::vector<std::string>& _components);

                    /**
                     * 判断参数 Components 是否已赋值
                     * @return Components 是否已赋值
                     * 
                     */
                    bool ComponentsHasBeenSet() const;

                    /**
                     * 获取Indicates whether a system restart is required after the fix
                     * @return NeedReboot Indicates whether a system restart is required after the fix
                     * 
                     */
                    bool GetNeedReboot() const;

                    /**
                     * 设置Indicates whether a system restart is required after the fix
                     * @param _needReboot Indicates whether a system restart is required after the fix
                     * 
                     */
                    void SetNeedReboot(const bool& _needReboot);

                    /**
                     * 判断参数 NeedReboot 是否已赋值
                     * @return NeedReboot 是否已赋值
                     * 
                     */
                    bool NeedRebootHasBeenSet() const;

                private:

                    /**
                     * Vulnerability ID
                     */
                    int64_t m_vulId;
                    bool m_vulIdHasBeenSet;

                    /**
                     * Vulnerability name
                     */
                    std::string m_vulName;
                    bool m_vulNameHasBeenSet;

                    /**
                     * CVE ID
                     */
                    std::string m_cveId;
                    bool m_cveIdHasBeenSet;

                    /**
                     * Indicates whether it is the current vulnerability to be fixed.
When true, the frontend displays the "current vulnerability" label, and this row cannot be deselected
                     */
                    bool m_isCurrent;
                    bool m_isCurrentHasBeenSet;

                    /**
                     * Number of affected hosts, intersected with the request parameter InstanceIds
                     */
                    int64_t m_affectedHostCount;
                    bool m_affectedHostCountHasBeenSet;

                    /**
                     * Number of affected components, limited to the component scope of the current vulnerability
                     */
                    int64_t m_affectedComponentCount;
                    bool m_affectedComponentCountHasBeenSet;

                    /**
                     * List of affected host instance IDs, intersected with the request parameter InstanceIds. It can be directly used as the fix asset scope for this vulnerability when calling CreateVulFixTask
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                    /**
                     * List of affected component names, limited to the component scope of the current vulnerability
                     */
                    std::vector<std::string> m_components;
                    bool m_componentsHasBeenSet;

                    /**
                     * Indicates whether a system restart is required after the fix
                     */
                    bool m_needReboot;
                    bool m_needRebootHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXRECOMMENDITEM_H_
