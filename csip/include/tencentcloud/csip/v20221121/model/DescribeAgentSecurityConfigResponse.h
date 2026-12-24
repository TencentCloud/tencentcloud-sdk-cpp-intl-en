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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTSECURITYCONFIGRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTSECURITYCONFIGRESPONSE_H_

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
                * DescribeAgentSecurityConfig response structure.
                */
                class DescribeAgentSecurityConfigResponse : public AbstractModel
                {
                public:
                    DescribeAgentSecurityConfigResponse();
                    ~DescribeAgentSecurityConfigResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Enhanced log mode: 0: Disabled, 1: Enabled</p>
                     * @return EnhanceLogMode <p>Enhanced log mode: 0: Disabled, 1: Enabled</p>
                     * 
                     */
                    uint64_t GetEnhanceLogMode() const;

                    /**
                     * 判断参数 EnhanceLogMode 是否已赋值
                     * @return EnhanceLogMode 是否已赋值
                     * 
                     */
                    bool EnhanceLogModeHasBeenSet() const;

                    /**
                     * 获取<p>Adaptive threat detection: 0: Disabled, 1: Enabled</p>
                     * @return MalwarePocMode <p>Adaptive threat detection: 0: Disabled, 1: Enabled</p>
                     * 
                     */
                    uint64_t GetMalwarePocMode() const;

                    /**
                     * 判断参数 MalwarePocMode 是否已赋值
                     * @return MalwarePocMode 是否已赋值
                     * 
                     */
                    bool MalwarePocModeHasBeenSet() const;

                    /**
                     * 获取<p>Report source port: 0: Disabled, 1: Enabled</p>
                     * @return ReportSourcePort <p>Report source port: 0: Disabled, 1: Enabled</p>
                     * 
                     */
                    uint64_t GetReportSourcePort() const;

                    /**
                     * 判断参数 ReportSourcePort 是否已赋值
                     * @return ReportSourcePort 是否已赋值
                     * 
                     */
                    bool ReportSourcePortHasBeenSet() const;

                    /**
                     * 获取<p>Enabled log collection types</p>
                     * @return LogCollectSettings <p>Enabled log collection types</p>
                     * 
                     */
                    std::vector<std::string> GetLogCollectSettings() const;

                    /**
                     * 判断参数 LogCollectSettings 是否已赋值
                     * @return LogCollectSettings 是否已赋值
                     * 
                     */
                    bool LogCollectSettingsHasBeenSet() const;

                    /**
                     * 获取<p>Asset selection method: all, tag, or direct. If not configured, all is used.</p>
                     * @return AssetSelectionType <p>Asset selection method: all, tag, or direct. If not configured, all is used.</p>
                     * 
                     */
                    std::string GetAssetSelectionType() const;

                    /**
                     * 判断参数 AssetSelectionType 是否已赋值
                     * @return AssetSelectionType 是否已赋值
                     * 
                     */
                    bool AssetSelectionTypeHasBeenSet() const;

                    /**
                     * 获取<p>Tag ID when selecting by tag</p>
                     * @return TagIds <p>Tag ID when selecting by tag</p>
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>ID of the directly selected host instance</p>
                     * @return InstanceIDs <p>ID of the directly selected host instance</p>
                     * 
                     */
                    std::vector<std::string> GetInstanceIDs() const;

                    /**
                     * 判断参数 InstanceIDs 是否已赋值
                     * @return InstanceIDs 是否已赋值
                     * 
                     */
                    bool InstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>IDs of host instances excluded in all-asset mode</p>
                     * @return ExcludeInstanceIDs <p>IDs of host instances excluded in all-asset mode</p>
                     * 
                     */
                    std::vector<std::string> GetExcludeInstanceIDs() const;

                    /**
                     * 判断参数 ExcludeInstanceIDs 是否已赋值
                     * @return ExcludeInstanceIDs 是否已赋值
                     * 
                     */
                    bool ExcludeInstanceIDsHasBeenSet() const;

                private:

                    /**
                     * <p>Enhanced log mode: 0: Disabled, 1: Enabled</p>
                     */
                    uint64_t m_enhanceLogMode;
                    bool m_enhanceLogModeHasBeenSet;

                    /**
                     * <p>Adaptive threat detection: 0: Disabled, 1: Enabled</p>
                     */
                    uint64_t m_malwarePocMode;
                    bool m_malwarePocModeHasBeenSet;

                    /**
                     * <p>Report source port: 0: Disabled, 1: Enabled</p>
                     */
                    uint64_t m_reportSourcePort;
                    bool m_reportSourcePortHasBeenSet;

                    /**
                     * <p>Enabled log collection types</p>
                     */
                    std::vector<std::string> m_logCollectSettings;
                    bool m_logCollectSettingsHasBeenSet;

                    /**
                     * <p>Asset selection method: all, tag, or direct. If not configured, all is used.</p>
                     */
                    std::string m_assetSelectionType;
                    bool m_assetSelectionTypeHasBeenSet;

                    /**
                     * <p>Tag ID when selecting by tag</p>
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>ID of the directly selected host instance</p>
                     */
                    std::vector<std::string> m_instanceIDs;
                    bool m_instanceIDsHasBeenSet;

                    /**
                     * <p>IDs of host instances excluded in all-asset mode</p>
                     */
                    std::vector<std::string> m_excludeInstanceIDs;
                    bool m_excludeInstanceIDsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTSECURITYCONFIGRESPONSE_H_
