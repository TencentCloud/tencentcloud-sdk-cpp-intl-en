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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISACCESSAUTOSYNCCONFIGREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISACCESSAUTOSYNCCONFIGREQUEST_H_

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
                * ModifyLogAnalysisAccessAutoSyncConfig request structure.
                */
                class ModifyLogAnalysisAccessAutoSyncConfigRequest : public AbstractModel
                {
                public:
                    ModifyLogAnalysisAccessAutoSyncConfigRequest();
                    ~ModifyLogAnalysisAccessAutoSyncConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Auto sync switch. true: Enables or updates the policy; false: Disables auto sync (when disabling, only Enabled is required)</p>
                     * @return Enabled <p>Auto sync switch. true: Enables or updates the policy; false: Disables auto sync (when disabling, only Enabled is required)</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Auto sync switch. true: Enables or updates the policy; false: Disables auto sync (when disabling, only Enabled is required)</p>
                     * @param _enabled <p>Auto sync switch. true: Enables or updates the policy; false: Disables auto sync (when disabling, only Enabled is required)</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>AppId of the source account used as the configuration template (required when Enabled=true; Either this or SourceMemberId, or both, must be passed in)</p>
                     * @return SourceAppId <p>AppId of the source account used as the configuration template (required when Enabled=true; Either this or SourceMemberId, or both, must be passed in)</p>
                     * 
                     */
                    uint64_t GetSourceAppId() const;

                    /**
                     * 设置<p>AppId of the source account used as the configuration template (required when Enabled=true; Either this or SourceMemberId, or both, must be passed in)</p>
                     * @param _sourceAppId <p>AppId of the source account used as the configuration template (required when Enabled=true; Either this or SourceMemberId, or both, must be passed in)</p>
                     * 
                     */
                    void SetSourceAppId(const uint64_t& _sourceAppId);

                    /**
                     * 判断参数 SourceAppId 是否已赋值
                     * @return SourceAppId 是否已赋值
                     * 
                     */
                    bool SourceAppIdHasBeenSet() const;

                    /**
                     * 获取<p>Scope of target accounts for auto sync. ALL: All member accounts in the organization (including accounts newly managed later); SPECIFIED: Specified TargetAppIds + accounts newly managed later</p>
                     * @return AccountScope <p>Scope of target accounts for auto sync. ALL: All member accounts in the organization (including accounts newly managed later); SPECIFIED: Specified TargetAppIds + accounts newly managed later</p>
                     * 
                     */
                    std::string GetAccountScope() const;

                    /**
                     * 设置<p>Scope of target accounts for auto sync. ALL: All member accounts in the organization (including accounts newly managed later); SPECIFIED: Specified TargetAppIds + accounts newly managed later</p>
                     * @param _accountScope <p>Scope of target accounts for auto sync. ALL: All member accounts in the organization (including accounts newly managed later); SPECIFIED: Specified TargetAppIds + accounts newly managed later</p>
                     * 
                     */
                    void SetAccountScope(const std::string& _accountScope);

                    /**
                     * 判断参数 AccountScope 是否已赋值
                     * @return AccountScope 是否已赋值
                     * 
                     */
                    bool AccountScopeHasBeenSet() const;

                    /**
                     * 获取<p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all (default: 2)</p>
                     * @return SyncMode <p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all (default: 2)</p>
                     * 
                     */
                    int64_t GetSyncMode() const;

                    /**
                     * 设置<p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all (default: 2)</p>
                     * @param _syncMode <p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all (default: 2)</p>
                     * 
                     */
                    void SetSyncMode(const int64_t& _syncMode);

                    /**
                     * 判断参数 SyncMode 是否已赋值
                     * @return SyncMode 是否已赋值
                     * 
                     */
                    bool SyncModeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to sync the storage language configuration as well. Default: false</p>
                     * @return SyncStorageLanguage <p>Whether to sync the storage language configuration as well. Default: false</p>
                     * 
                     */
                    bool GetSyncStorageLanguage() const;

                    /**
                     * 设置<p>Whether to sync the storage language configuration as well. Default: false</p>
                     * @param _syncStorageLanguage <p>Whether to sync the storage language configuration as well. Default: false</p>
                     * 
                     */
                    void SetSyncStorageLanguage(const bool& _syncStorageLanguage);

                    /**
                     * 判断参数 SyncStorageLanguage 是否已赋值
                     * @return SyncStorageLanguage 是否已赋值
                     * 
                     */
                    bool SyncStorageLanguageHasBeenSet() const;

                    /**
                     * 获取<p>List of AppIds of existing target members explicitly specified (optional)</p>
                     * @return TargetAppIds <p>List of AppIds of existing target members explicitly specified (optional)</p>
                     * 
                     */
                    std::vector<uint64_t> GetTargetAppIds() const;

                    /**
                     * 设置<p>List of AppIds of existing target members explicitly specified (optional)</p>
                     * @param _targetAppIds <p>List of AppIds of existing target members explicitly specified (optional)</p>
                     * 
                     */
                    void SetTargetAppIds(const std::vector<uint64_t>& _targetAppIds);

                    /**
                     * 判断参数 TargetAppIds 是否已赋值
                     * @return TargetAppIds 是否已赋值
                     * 
                     */
                    bool TargetAppIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Auto sync switch. true: Enables or updates the policy; false: Disables auto sync (when disabling, only Enabled is required)</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>AppId of the source account used as the configuration template (required when Enabled=true; Either this or SourceMemberId, or both, must be passed in)</p>
                     */
                    uint64_t m_sourceAppId;
                    bool m_sourceAppIdHasBeenSet;

                    /**
                     * <p>Scope of target accounts for auto sync. ALL: All member accounts in the organization (including accounts newly managed later); SPECIFIED: Specified TargetAppIds + accounts newly managed later</p>
                     */
                    std::string m_accountScope;
                    bool m_accountScopeHasBeenSet;

                    /**
                     * <p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all (default: 2)</p>
                     */
                    int64_t m_syncMode;
                    bool m_syncModeHasBeenSet;

                    /**
                     * <p>Whether to sync the storage language configuration as well. Default: false</p>
                     */
                    bool m_syncStorageLanguage;
                    bool m_syncStorageLanguageHasBeenSet;

                    /**
                     * <p>List of AppIds of existing target members explicitly specified (optional)</p>
                     */
                    std::vector<uint64_t> m_targetAppIds;
                    bool m_targetAppIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISACCESSAUTOSYNCCONFIGREQUEST_H_
