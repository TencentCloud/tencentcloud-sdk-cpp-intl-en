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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSAUTOSYNCCONFIGRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSAUTOSYNCCONFIGRESPONSE_H_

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
                * DescribeLogAnalysisAccessAutoSyncConfig response structure.
                */
                class DescribeLogAnalysisAccessAutoSyncConfigResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisAccessAutoSyncConfigResponse();
                    ~DescribeLogAnalysisAccessAutoSyncConfigResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Auto-sync switch. true: enabled; false: disabled.</p>
                     * @return Enabled <p>Auto-sync switch. true: enabled; false: disabled.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>AppId of the source account used as the configuration template.</p>
                     * @return SourceAppId <p>AppId of the source account used as the configuration template.</p>
                     * 
                     */
                    uint64_t GetSourceAppId() const;

                    /**
                     * 判断参数 SourceAppId 是否已赋值
                     * @return SourceAppId 是否已赋值
                     * 
                     */
                    bool SourceAppIdHasBeenSet() const;

                    /**
                     * 获取<p>Scope of accounts for auto-sync. ALL: all member accounts in the organization; SPECIFIED: specified members + newly managed accounts are automatically included.</p>
                     * @return AccountScope <p>Scope of accounts for auto-sync. ALL: all member accounts in the organization; SPECIFIED: specified members + newly managed accounts are automatically included.</p>
                     * 
                     */
                    std::string GetAccountScope() const;

                    /**
                     * 判断参数 AccountScope 是否已赋值
                     * @return AccountScope 是否已赋值
                     * 
                     */
                    bool AccountScopeHasBeenSet() const;

                    /**
                     * 获取<p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all.</p>
                     * @return SyncMode <p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all.</p>
                     * 
                     */
                    int64_t GetSyncMode() const;

                    /**
                     * 判断参数 SyncMode 是否已赋值
                     * @return SyncMode 是否已赋值
                     * 
                     */
                    bool SyncModeHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to sync the storage language configuration.</p>
                     * @return SyncStorageLanguage <p>Indicates whether to sync the storage language configuration.</p>
                     * 
                     */
                    bool GetSyncStorageLanguage() const;

                    /**
                     * 判断参数 SyncStorageLanguage 是否已赋值
                     * @return SyncStorageLanguage 是否已赋值
                     * 
                     */
                    bool SyncStorageLanguageHasBeenSet() const;

                    /**
                     * 获取<p>List of AppIds of explicitly specified target members (can be empty when AccountScope is ALL).</p>
                     * @return TargetAppIds <p>List of AppIds of explicitly specified target members (can be empty when AccountScope is ALL).</p>
                     * 
                     */
                    std::vector<uint64_t> GetTargetAppIds() const;

                    /**
                     * 判断参数 TargetAppIds 是否已赋值
                     * @return TargetAppIds 是否已赋值
                     * 
                     */
                    bool TargetAppIdsHasBeenSet() const;

                    /**
                     * 获取<p>Time when the policy was last updated.</p>
                     * @return UpdateTime <p>Time when the policy was last updated.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Auto-sync switch. true: enabled; false: disabled.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>AppId of the source account used as the configuration template.</p>
                     */
                    uint64_t m_sourceAppId;
                    bool m_sourceAppIdHasBeenSet;

                    /**
                     * <p>Scope of accounts for auto-sync. ALL: all member accounts in the organization; SPECIFIED: specified members + newly managed accounts are automatically included.</p>
                     */
                    std::string m_accountScope;
                    bool m_accountScopeHasBeenSet;

                    /**
                     * <p>Sync mode. 1: Sync only accounts that are not configured; 2: Overwrite all.</p>
                     */
                    int64_t m_syncMode;
                    bool m_syncModeHasBeenSet;

                    /**
                     * <p>Indicates whether to sync the storage language configuration.</p>
                     */
                    bool m_syncStorageLanguage;
                    bool m_syncStorageLanguageHasBeenSet;

                    /**
                     * <p>List of AppIds of explicitly specified target members (can be empty when AccountScope is ALL).</p>
                     */
                    std::vector<uint64_t> m_targetAppIds;
                    bool m_targetAppIdsHasBeenSet;

                    /**
                     * <p>Time when the policy was last updated.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSAUTOSYNCCONFIGRESPONSE_H_
