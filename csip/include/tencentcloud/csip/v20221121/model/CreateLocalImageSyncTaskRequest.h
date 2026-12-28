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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CREATELOCALIMAGESYNCTASKREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CREATELOCALIMAGESYNCTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/Filter.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * CreateLocalImageSyncTask request structure.
                */
                class CreateLocalImageSyncTaskRequest : public AbstractModel
                {
                public:
                    CreateLocalImageSyncTaskRequest();
                    ~CreateLocalImageSyncTaskRequest() = default;
                    std::string ToJsonString() const;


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

                    /**
                     * 获取<p>Sync mode.</p><p>Valid values:</p><ul><li>CLUSTER: Sync by cluster</li><li>ALL: Full sync</li></ul>
                     * @return SyncMode <p>Sync mode.</p><p>Valid values:</p><ul><li>CLUSTER: Sync by cluster</li><li>ALL: Full sync</li></ul>
                     * 
                     */
                    std::string GetSyncMode() const;

                    /**
                     * 设置<p>Sync mode.</p><p>Valid values:</p><ul><li>CLUSTER: Sync by cluster</li><li>ALL: Full sync</li></ul>
                     * @param _syncMode <p>Sync mode.</p><p>Valid values:</p><ul><li>CLUSTER: Sync by cluster</li><li>ALL: Full sync</li></ul>
                     * 
                     */
                    void SetSyncMode(const std::string& _syncMode);

                    /**
                     * 判断参数 SyncMode 是否已赋值
                     * @return SyncMode 是否已赋值
                     * 
                     */
                    bool SyncModeHasBeenSet() const;

                    /**
                     * 获取<p>CaMd5 of the cluster to sync.</p>
                     * @return ClusterCaMd5 <p>CaMd5 of the cluster to sync.</p>
                     * 
                     */
                    std::vector<std::string> GetClusterCaMd5() const;

                    /**
                     * 设置<p>CaMd5 of the cluster to sync.</p>
                     * @param _clusterCaMd5 <p>CaMd5 of the cluster to sync.</p>
                     * 
                     */
                    void SetClusterCaMd5(const std::vector<std::string>& _clusterCaMd5);

                    /**
                     * 判断参数 ClusterCaMd5 是否已赋值
                     * @return ClusterCaMd5 是否已赋值
                     * 
                     */
                    bool ClusterCaMd5HasBeenSet() const;

                    /**
                     * 获取<p>CaMd5 of the cluster excluded from sync.</p>
                     * @return ExcludeClusterCaMd5 <p>CaMd5 of the cluster excluded from sync.</p>
                     * 
                     */
                    std::vector<std::string> GetExcludeClusterCaMd5() const;

                    /**
                     * 设置<p>CaMd5 of the cluster excluded from sync.</p>
                     * @param _excludeClusterCaMd5 <p>CaMd5 of the cluster excluded from sync.</p>
                     * 
                     */
                    void SetExcludeClusterCaMd5(const std::vector<std::string>& _excludeClusterCaMd5);

                    /**
                     * 判断参数 ExcludeClusterCaMd5 是否已赋值
                     * @return ExcludeClusterCaMd5 是否已赋值
                     * 
                     */
                    bool ExcludeClusterCaMd5HasBeenSet() const;

                    /**
                     * 获取<p>Filter.</p>
                     * @return Filter <p>Filter.</p>
                     * 
                     */
                    Filter GetFilter() const;

                    /**
                     * 设置<p>Filter.</p>
                     * @param _filter <p>Filter.</p>
                     * 
                     */
                    void SetFilter(const Filter& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the group account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Sync mode.</p><p>Valid values:</p><ul><li>CLUSTER: Sync by cluster</li><li>ALL: Full sync</li></ul>
                     */
                    std::string m_syncMode;
                    bool m_syncModeHasBeenSet;

                    /**
                     * <p>CaMd5 of the cluster to sync.</p>
                     */
                    std::vector<std::string> m_clusterCaMd5;
                    bool m_clusterCaMd5HasBeenSet;

                    /**
                     * <p>CaMd5 of the cluster excluded from sync.</p>
                     */
                    std::vector<std::string> m_excludeClusterCaMd5;
                    bool m_excludeClusterCaMd5HasBeenSet;

                    /**
                     * <p>Filter.</p>
                     */
                    Filter m_filter;
                    bool m_filterHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CREATELOCALIMAGESYNCTASKREQUEST_H_
