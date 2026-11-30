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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSSNAPSHOTATTRIBUTEREQUEST_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSSNAPSHOTATTRIBUTEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * UpdateCfsSnapshotAttribute request structure.
                */
                class UpdateCfsSnapshotAttributeRequest : public AbstractModel
                {
                public:
                    UpdateCfsSnapshotAttributeRequest();
                    ~UpdateCfsSnapshotAttributeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Snapshot ID, which can be obtained through [DescribeCfsSnapshots](https://www.tencentcloud.com/document/api/582/80206?from_cn_redirect=1).
                     * @return SnapshotId Snapshot ID, which can be obtained through [DescribeCfsSnapshots](https://www.tencentcloud.com/document/api/582/80206?from_cn_redirect=1).
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置Snapshot ID, which can be obtained through [DescribeCfsSnapshots](https://www.tencentcloud.com/document/api/582/80206?from_cn_redirect=1).
                     * @param _snapshotId Snapshot ID, which can be obtained through [DescribeCfsSnapshots](https://www.tencentcloud.com/document/api/582/80206?from_cn_redirect=1).
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取File system snapshot name. Either this parameter or AliveDays must be specified. The snapshot name supports up to 64 characters and can include Chinese characters, digits, underscores (_), and hyphens (-).
                     * @return SnapshotName File system snapshot name. Either this parameter or AliveDays must be specified. The snapshot name supports up to 64 characters and can include Chinese characters, digits, underscores (_), and hyphens (-).
                     * 
                     */
                    std::string GetSnapshotName() const;

                    /**
                     * 设置File system snapshot name. Either this parameter or AliveDays must be specified. The snapshot name supports up to 64 characters and can include Chinese characters, digits, underscores (_), and hyphens (-).
                     * @param _snapshotName File system snapshot name. Either this parameter or AliveDays must be specified. The snapshot name supports up to 64 characters and can include Chinese characters, digits, underscores (_), and hyphens (-).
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
                     * 获取File system snapshot retention period in days. Either this parameter or SnapshotName must be specified. If the snapshot was originally set to permanent retention, changing it to a short-term retention period is not allowed.
                     * @return AliveDays File system snapshot retention period in days. Either this parameter or SnapshotName must be specified. If the snapshot was originally set to permanent retention, changing it to a short-term retention period is not allowed.
                     * 
                     */
                    uint64_t GetAliveDays() const;

                    /**
                     * 设置File system snapshot retention period in days. Either this parameter or SnapshotName must be specified. If the snapshot was originally set to permanent retention, changing it to a short-term retention period is not allowed.
                     * @param _aliveDays File system snapshot retention period in days. Either this parameter or SnapshotName must be specified. If the snapshot was originally set to permanent retention, changing it to a short-term retention period is not allowed.
                     * 
                     */
                    void SetAliveDays(const uint64_t& _aliveDays);

                    /**
                     * 判断参数 AliveDays 是否已赋值
                     * @return AliveDays 是否已赋值
                     * 
                     */
                    bool AliveDaysHasBeenSet() const;

                private:

                    /**
                     * Snapshot ID, which can be obtained through [DescribeCfsSnapshots](https://www.tencentcloud.com/document/api/582/80206?from_cn_redirect=1).
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * File system snapshot name. Either this parameter or AliveDays must be specified. The snapshot name supports up to 64 characters and can include Chinese characters, digits, underscores (_), and hyphens (-).
                     */
                    std::string m_snapshotName;
                    bool m_snapshotNameHasBeenSet;

                    /**
                     * File system snapshot retention period in days. Either this parameter or SnapshotName must be specified. If the snapshot was originally set to permanent retention, changing it to a short-term retention period is not allowed.
                     */
                    uint64_t m_aliveDays;
                    bool m_aliveDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSSNAPSHOTATTRIBUTEREQUEST_H_
