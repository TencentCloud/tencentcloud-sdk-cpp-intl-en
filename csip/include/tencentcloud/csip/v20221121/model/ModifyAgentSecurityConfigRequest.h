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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYAGENTSECURITYCONFIGREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYAGENTSECURITYCONFIGREQUEST_H_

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
                * ModifyAgentSecurityConfig request structure.
                */
                class ModifyAgentSecurityConfigRequest : public AbstractModel
                {
                public:
                    ModifyAgentSecurityConfigRequest();
                    ~ModifyAgentSecurityConfigRequest() = default;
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
                     * 获取<p>Enhanced log mode: 0: disabled, 1: enabled. If omitted, no modification is made.</p>
                     * @return EnhanceLogMode <p>Enhanced log mode: 0: disabled, 1: enabled. If omitted, no modification is made.</p>
                     * 
                     */
                    uint64_t GetEnhanceLogMode() const;

                    /**
                     * 设置<p>Enhanced log mode: 0: disabled, 1: enabled. If omitted, no modification is made.</p>
                     * @param _enhanceLogMode <p>Enhanced log mode: 0: disabled, 1: enabled. If omitted, no modification is made.</p>
                     * 
                     */
                    void SetEnhanceLogMode(const uint64_t& _enhanceLogMode);

                    /**
                     * 判断参数 EnhanceLogMode 是否已赋值
                     * @return EnhanceLogMode 是否已赋值
                     * 
                     */
                    bool EnhanceLogModeHasBeenSet() const;

                    /**
                     * 获取<p>Adaptive threat detection: 0: Disabled, 1: Enabled. If omitted, no modification is made.</p>
                     * @return MalwarePocMode <p>Adaptive threat detection: 0: Disabled, 1: Enabled. If omitted, no modification is made.</p>
                     * 
                     */
                    uint64_t GetMalwarePocMode() const;

                    /**
                     * 设置<p>Adaptive threat detection: 0: Disabled, 1: Enabled. If omitted, no modification is made.</p>
                     * @param _malwarePocMode <p>Adaptive threat detection: 0: Disabled, 1: Enabled. If omitted, no modification is made.</p>
                     * 
                     */
                    void SetMalwarePocMode(const uint64_t& _malwarePocMode);

                    /**
                     * 判断参数 MalwarePocMode 是否已赋值
                     * @return MalwarePocMode 是否已赋值
                     * 
                     */
                    bool MalwarePocModeHasBeenSet() const;

                    /**
                     * 获取<p>Log collection types: tcp_src_port, tcp_ingress, http_egress, http_ingress, app_access. If omitted, no modification is made. To select none, pass ["none"] or an explicit empty array. "none" cannot be mixed with other types.</p>
                     * @return LogCollectSettings <p>Log collection types: tcp_src_port, tcp_ingress, http_egress, http_ingress, app_access. If omitted, no modification is made. To select none, pass ["none"] or an explicit empty array. "none" cannot be mixed with other types.</p>
                     * 
                     */
                    std::vector<std::string> GetLogCollectSettings() const;

                    /**
                     * 设置<p>Log collection types: tcp_src_port, tcp_ingress, http_egress, http_ingress, app_access. If omitted, no modification is made. To select none, pass ["none"] or an explicit empty array. "none" cannot be mixed with other types.</p>
                     * @param _logCollectSettings <p>Log collection types: tcp_src_port, tcp_ingress, http_egress, http_ingress, app_access. If omitted, no modification is made. To select none, pass ["none"] or an explicit empty array. "none" cannot be mixed with other types.</p>
                     * 
                     */
                    void SetLogCollectSettings(const std::vector<std::string>& _logCollectSettings);

                    /**
                     * 判断参数 LogCollectSettings 是否已赋值
                     * @return LogCollectSettings 是否已赋值
                     * 
                     */
                    bool LogCollectSettingsHasBeenSet() const;

                    /**
                     * 获取<p>Asset selection method: all, tag, or direct. If omitted, the scope is not modified. Required when updating the scope.</p>
                     * @return AssetSelectionType <p>Asset selection method: all, tag, or direct. If omitted, the scope is not modified. Required when updating the scope.</p>
                     * 
                     */
                    std::string GetAssetSelectionType() const;

                    /**
                     * 设置<p>Asset selection method: all, tag, or direct. If omitted, the scope is not modified. Required when updating the scope.</p>
                     * @param _assetSelectionType <p>Asset selection method: all, tag, or direct. If omitted, the scope is not modified. Required when updating the scope.</p>
                     * 
                     */
                    void SetAssetSelectionType(const std::string& _assetSelectionType);

                    /**
                     * 判断参数 AssetSelectionType 是否已赋值
                     * @return AssetSelectionType 是否已赋值
                     * 
                     */
                    bool AssetSelectionTypeHasBeenSet() const;

                    /**
                     * 获取<p>ID of the tag selected in tag mode</p>
                     * @return TagIds <p>ID of the tag selected in tag mode</p>
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置<p>ID of the tag selected in tag mode</p>
                     * @param _tagIds <p>ID of the tag selected in tag mode</p>
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>ID of the host instance directly selected in direct mode</p>
                     * @return InstanceIDs <p>ID of the host instance directly selected in direct mode</p>
                     * 
                     */
                    std::vector<std::string> GetInstanceIDs() const;

                    /**
                     * 设置<p>ID of the host instance directly selected in direct mode</p>
                     * @param _instanceIDs <p>ID of the host instance directly selected in direct mode</p>
                     * 
                     */
                    void SetInstanceIDs(const std::vector<std::string>& _instanceIDs);

                    /**
                     * 判断参数 InstanceIDs 是否已赋值
                     * @return InstanceIDs 是否已赋值
                     * 
                     */
                    bool InstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>IDs of host instances excluded in all mode</p>
                     * @return ExcludeInstanceIDs <p>IDs of host instances excluded in all mode</p>
                     * 
                     */
                    std::vector<std::string> GetExcludeInstanceIDs() const;

                    /**
                     * 设置<p>IDs of host instances excluded in all mode</p>
                     * @param _excludeInstanceIDs <p>IDs of host instances excluded in all mode</p>
                     * 
                     */
                    void SetExcludeInstanceIDs(const std::vector<std::string>& _excludeInstanceIDs);

                    /**
                     * 判断参数 ExcludeInstanceIDs 是否已赋值
                     * @return ExcludeInstanceIDs 是否已赋值
                     * 
                     */
                    bool ExcludeInstanceIDsHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Enhanced log mode: 0: disabled, 1: enabled. If omitted, no modification is made.</p>
                     */
                    uint64_t m_enhanceLogMode;
                    bool m_enhanceLogModeHasBeenSet;

                    /**
                     * <p>Adaptive threat detection: 0: Disabled, 1: Enabled. If omitted, no modification is made.</p>
                     */
                    uint64_t m_malwarePocMode;
                    bool m_malwarePocModeHasBeenSet;

                    /**
                     * <p>Log collection types: tcp_src_port, tcp_ingress, http_egress, http_ingress, app_access. If omitted, no modification is made. To select none, pass ["none"] or an explicit empty array. "none" cannot be mixed with other types.</p>
                     */
                    std::vector<std::string> m_logCollectSettings;
                    bool m_logCollectSettingsHasBeenSet;

                    /**
                     * <p>Asset selection method: all, tag, or direct. If omitted, the scope is not modified. Required when updating the scope.</p>
                     */
                    std::string m_assetSelectionType;
                    bool m_assetSelectionTypeHasBeenSet;

                    /**
                     * <p>ID of the tag selected in tag mode</p>
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>ID of the host instance directly selected in direct mode</p>
                     */
                    std::vector<std::string> m_instanceIDs;
                    bool m_instanceIDsHasBeenSet;

                    /**
                     * <p>IDs of host instances excluded in all mode</p>
                     */
                    std::vector<std::string> m_excludeInstanceIDs;
                    bool m_excludeInstanceIDsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYAGENTSECURITYCONFIGREQUEST_H_
