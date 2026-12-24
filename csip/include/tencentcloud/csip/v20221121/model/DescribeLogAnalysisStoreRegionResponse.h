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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISSTOREREGIONRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISSTOREREGIONRESPONSE_H_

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
                * DescribeLogAnalysisStoreRegion response structure.
                */
                class DescribeLogAnalysisStoreRegionResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisStoreRegionResponse();
                    ~DescribeLogAnalysisStoreRegionResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Storage region.</p>
                     * @return StoreRegion <p>Storage region.</p>
                     * 
                     */
                    std::string GetStoreRegion() const;

                    /**
                     * 判断参数 StoreRegion 是否已赋值
                     * @return StoreRegion 是否已赋值
                     * 
                     */
                    bool StoreRegionHasBeenSet() const;

                    /**
                     * 获取<p>Whether changes are allowed.</p>
                     * @return AllowedChangeRegion <p>Whether changes are allowed.</p>
                     * 
                     */
                    bool GetAllowedChangeRegion() const;

                    /**
                     * 判断参数 AllowedChangeRegion 是否已赋值
                     * @return AllowedChangeRegion 是否已赋值
                     * 
                     */
                    bool AllowedChangeRegionHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is being changed.</p>
                     * @return ChangePending <p>Whether it is being changed.</p>
                     * 
                     */
                    bool GetChangePending() const;

                    /**
                     * 判断参数 ChangePending 是否已赋值
                     * @return ChangePending 是否已赋值
                     * 
                     */
                    bool ChangePendingHasBeenSet() const;

                    /**
                     * 获取<p>Next time when changes are allowed.</p>
                     * @return NextChangeTime <p>Next time when changes are allowed.</p>
                     * 
                     */
                    std::string GetNextChangeTime() const;

                    /**
                     * 判断参数 NextChangeTime 是否已赋值
                     * @return NextChangeTime 是否已赋值
                     * 
                     */
                    bool NextChangeTimeHasBeenSet() const;

                    /**
                     * 获取<p>Backup expiration time.</p>
                     * @return BackupExpireTime <p>Backup expiration time.</p>
                     * 
                     */
                    std::string GetBackupExpireTime() const;

                    /**
                     * 判断参数 BackupExpireTime 是否已赋值
                     * @return BackupExpireTime 是否已赋值
                     * 
                     */
                    bool BackupExpireTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Storage region.</p>
                     */
                    std::string m_storeRegion;
                    bool m_storeRegionHasBeenSet;

                    /**
                     * <p>Whether changes are allowed.</p>
                     */
                    bool m_allowedChangeRegion;
                    bool m_allowedChangeRegionHasBeenSet;

                    /**
                     * <p>Whether it is being changed.</p>
                     */
                    bool m_changePending;
                    bool m_changePendingHasBeenSet;

                    /**
                     * <p>Next time when changes are allowed.</p>
                     */
                    std::string m_nextChangeTime;
                    bool m_nextChangeTimeHasBeenSet;

                    /**
                     * <p>Backup expiration time.</p>
                     */
                    std::string m_backupExpireTime;
                    bool m_backupExpireTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISSTOREREGIONRESPONSE_H_
