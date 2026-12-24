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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SYNCLOGANALYSISACCESSCONFIGREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SYNCLOGANALYSISACCESSCONFIGREQUEST_H_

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
                * SyncLogAnalysisAccessConfig request structure.
                */
                class SyncLogAnalysisAccessConfigRequest : public AbstractModel
                {
                public:
                    SyncLogAnalysisAccessConfigRequest();
                    ~SyncLogAnalysisAccessConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Synchronization mode.</p>
                     * @return SyncMode <p>Synchronization mode.</p>
                     * 
                     */
                    int64_t GetSyncMode() const;

                    /**
                     * 设置<p>Synchronization mode.</p>
                     * @param _syncMode <p>Synchronization mode.</p>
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
                     * 获取<p>Target appID.</p>
                     * @return TargetAppIds <p>Target appID.</p>
                     * 
                     */
                    std::vector<int64_t> GetTargetAppIds() const;

                    /**
                     * 设置<p>Target appID.</p>
                     * @param _targetAppIds <p>Target appID.</p>
                     * 
                     */
                    void SetTargetAppIds(const std::vector<int64_t>& _targetAppIds);

                    /**
                     * 判断参数 TargetAppIds 是否已赋值
                     * @return TargetAppIds 是否已赋值
                     * 
                     */
                    bool TargetAppIdsHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the group account.</p>
                     * @return MemberId <p>Member id of the group account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the group account.</p>
                     * @param _memberId <p>Member id of the group account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                private:

                    /**
                     * <p>Synchronization mode.</p>
                     */
                    int64_t m_syncMode;
                    bool m_syncModeHasBeenSet;

                    /**
                     * <p>Target appID.</p>
                     */
                    std::vector<int64_t> m_targetAppIds;
                    bool m_targetAppIdsHasBeenSet;

                    /**
                     * <p>Member id of the group account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SYNCLOGANALYSISACCESSCONFIGREQUEST_H_
