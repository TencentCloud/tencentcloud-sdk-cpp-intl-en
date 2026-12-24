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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CREATEVULFIXTASKREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CREATEVULFIXTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/VulFixItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * CreateVulFixTask request structure.
                */
                class CreateVulFixTaskRequest : public AbstractModel
                {
                public:
                    CreateVulFixTaskRequest();
                    ~CreateVulFixTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of fix items. Each item specifies a vulnerability or KB patch and the hosts to fix.<br>Input parameter limit: Up to 100 items, with a total of no more than 5,000 instances.</p>
                     * @return FixItems <p>List of fix items. Each item specifies a vulnerability or KB patch and the hosts to fix.<br>Input parameter limit: Up to 100 items, with a total of no more than 5,000 instances.</p>
                     * 
                     */
                    std::vector<VulFixItem> GetFixItems() const;

                    /**
                     * 设置<p>List of fix items. Each item specifies a vulnerability or KB patch and the hosts to fix.<br>Input parameter limit: Up to 100 items, with a total of no more than 5,000 instances.</p>
                     * @param _fixItems <p>List of fix items. Each item specifies a vulnerability or KB patch and the hosts to fix.<br>Input parameter limit: Up to 100 items, with a total of no more than 5,000 instances.</p>
                     * 
                     */
                    void SetFixItems(const std::vector<VulFixItem>& _fixItems);

                    /**
                     * 判断参数 FixItems 是否已赋值
                     * @return FixItems 是否已赋值
                     * 
                     */
                    bool FixItemsHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the organization account.</p>
                     * @return MemberId <p>Member id of the organization account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account.</p>
                     * @param _memberId <p>Member id of the organization account.</p>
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
                     * 获取<p>Maximum fix time.<br>Unit: second.<br>Default value: 3600.</p>
                     * @return Timeout <p>Maximum fix time.<br>Unit: second.<br>Default value: 3600.</p>
                     * 
                     */
                    int64_t GetTimeout() const;

                    /**
                     * 设置<p>Maximum fix time.<br>Unit: second.<br>Default value: 3600.</p>
                     * @param _timeout <p>Maximum fix time.<br>Unit: second.<br>Default value: 3600.</p>
                     * 
                     */
                    void SetTimeout(const int64_t& _timeout);

                    /**
                     * 判断参数 Timeout 是否已赋值
                     * @return Timeout 是否已赋值
                     * 
                     */
                    bool TimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Whether to create a disk snapshot before the fix.<br>Default value: false.</p>
                     * @return CreateSnapshot <p>Whether to create a disk snapshot before the fix.<br>Default value: false.</p>
                     * 
                     */
                    bool GetCreateSnapshot() const;

                    /**
                     * 设置<p>Whether to create a disk snapshot before the fix.<br>Default value: false.</p>
                     * @param _createSnapshot <p>Whether to create a disk snapshot before the fix.<br>Default value: false.</p>
                     * 
                     */
                    void SetCreateSnapshot(const bool& _createSnapshot);

                    /**
                     * 判断参数 CreateSnapshot 是否已赋值
                     * @return CreateSnapshot 是否已赋值
                     * 
                     */
                    bool CreateSnapshotHasBeenSet() const;

                    /**
                     * 获取<p>Snapshot name. This parameter is valid only when CreateSnapshot is true. Input parameter limit: Up to 60 characters. If the name exceeds this limit, it will be automatically truncated.</p>
                     * @return SnapshotName <p>Snapshot name. This parameter is valid only when CreateSnapshot is true. Input parameter limit: Up to 60 characters. If the name exceeds this limit, it will be automatically truncated.</p>
                     * 
                     */
                    std::string GetSnapshotName() const;

                    /**
                     * 设置<p>Snapshot name. This parameter is valid only when CreateSnapshot is true. Input parameter limit: Up to 60 characters. If the name exceeds this limit, it will be automatically truncated.</p>
                     * @param _snapshotName <p>Snapshot name. This parameter is valid only when CreateSnapshot is true. Input parameter limit: Up to 60 characters. If the name exceeds this limit, it will be automatically truncated.</p>
                     * 
                     */
                    void SetSnapshotName(const std::string& _snapshotName);

                    /**
                     * 判断参数 SnapshotName 是否已赋值
                     * @return SnapshotName 是否已赋值
                     * 
                     */
                    bool SnapshotNameHasBeenSet() const;

                    /**
                     * 获取<p>Number of days to retain the snapshot. This parameter is valid only when CreateSnapshot is true.</p>
                     * @return SaveDays <p>Number of days to retain the snapshot. This parameter is valid only when CreateSnapshot is true.</p>
                     * 
                     */
                    int64_t GetSaveDays() const;

                    /**
                     * 设置<p>Number of days to retain the snapshot. This parameter is valid only when CreateSnapshot is true.</p>
                     * @param _saveDays <p>Number of days to retain the snapshot. This parameter is valid only when CreateSnapshot is true.</p>
                     * 
                     */
                    void SetSaveDays(const int64_t& _saveDays);

                    /**
                     * 判断参数 SaveDays 是否已赋值
                     * @return SaveDays 是否已赋值
                     * 
                     */
                    bool SaveDaysHasBeenSet() const;

                    /**
                     * 获取<p>ID of the instance for which no snapshot is created.</p>
                     * @return SkipSnapshotInstanceIds <p>ID of the instance for which no snapshot is created.</p>
                     * 
                     */
                    std::vector<std::string> GetSkipSnapshotInstanceIds() const;

                    /**
                     * 设置<p>ID of the instance for which no snapshot is created.</p>
                     * @param _skipSnapshotInstanceIds <p>ID of the instance for which no snapshot is created.</p>
                     * 
                     */
                    void SetSkipSnapshotInstanceIds(const std::vector<std::string>& _skipSnapshotInstanceIds);

                    /**
                     * 判断参数 SkipSnapshotInstanceIds 是否已赋值
                     * @return SkipSnapshotInstanceIds 是否已赋值
                     * 
                     */
                    bool SkipSnapshotInstanceIdsHasBeenSet() const;

                private:

                    /**
                     * <p>List of fix items. Each item specifies a vulnerability or KB patch and the hosts to fix.<br>Input parameter limit: Up to 100 items, with a total of no more than 5,000 instances.</p>
                     */
                    std::vector<VulFixItem> m_fixItems;
                    bool m_fixItemsHasBeenSet;

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Maximum fix time.<br>Unit: second.<br>Default value: 3600.</p>
                     */
                    int64_t m_timeout;
                    bool m_timeoutHasBeenSet;

                    /**
                     * <p>Whether to create a disk snapshot before the fix.<br>Default value: false.</p>
                     */
                    bool m_createSnapshot;
                    bool m_createSnapshotHasBeenSet;

                    /**
                     * <p>Snapshot name. This parameter is valid only when CreateSnapshot is true. Input parameter limit: Up to 60 characters. If the name exceeds this limit, it will be automatically truncated.</p>
                     */
                    std::string m_snapshotName;
                    bool m_snapshotNameHasBeenSet;

                    /**
                     * <p>Number of days to retain the snapshot. This parameter is valid only when CreateSnapshot is true.</p>
                     */
                    int64_t m_saveDays;
                    bool m_saveDaysHasBeenSet;

                    /**
                     * <p>ID of the instance for which no snapshot is created.</p>
                     */
                    std::vector<std::string> m_skipSnapshotInstanceIds;
                    bool m_skipSnapshotInstanceIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CREATEVULFIXTASKREQUEST_H_
