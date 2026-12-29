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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGELASTSYNCTIMERESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGELASTSYNCTIMERESPONSE_H_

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
                * DescribeLocalImageLastSyncTime response structure.
                */
                class DescribeLocalImageLastSyncTimeResponse : public AbstractModel
                {
                public:
                    DescribeLocalImageLastSyncTimeResponse();
                    ~DescribeLocalImageLastSyncTimeResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Last sync time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return LastSyncTime <p>Last sync time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetLastSyncTime() const;

                    /**
                     * 判断参数 LastSyncTime 是否已赋值
                     * @return LastSyncTime 是否已赋值
                     * 
                     */
                    bool LastSyncTimeHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is syncing.</p>
                     * @return IsSyncing <p>Whether it is syncing.</p>
                     * 
                     */
                    bool GetIsSyncing() const;

                    /**
                     * 判断参数 IsSyncing 是否已赋值
                     * @return IsSyncing 是否已赋值
                     * 
                     */
                    bool IsSyncingHasBeenSet() const;

                private:

                    /**
                     * <p>Last sync time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_lastSyncTime;
                    bool m_lastSyncTimeHasBeenSet;

                    /**
                     * <p>Whether it is syncing.</p>
                     */
                    bool m_isSyncing;
                    bool m_isSyncingHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGELASTSYNCTIMERESPONSE_H_
