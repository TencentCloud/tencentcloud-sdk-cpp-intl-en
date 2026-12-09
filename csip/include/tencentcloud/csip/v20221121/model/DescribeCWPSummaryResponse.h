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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPSUMMARYRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPSUMMARYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CloudMachineInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeCWPSummary response structure.
                */
                class DescribeCWPSummaryResponse : public AbstractModel
                {
                public:
                    DescribeCWPSummaryResponse();
                    ~DescribeCWPSummaryResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Number of exposed machines.</p>
                     * @return ExposedMachineCount <p>Number of exposed machines.</p>
                     * 
                     */
                    int64_t GetExposedMachineCount() const;

                    /**
                     * 判断参数 ExposedMachineCount 是否已赋值
                     * @return ExposedMachineCount 是否已赋值
                     * 
                     */
                    bool ExposedMachineCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of machines without the host security Agent installed.</p>
                     * @return UninstalledAgentCount <p>Number of machines without the host security Agent installed.</p>
                     * 
                     */
                    int64_t GetUninstalledAgentCount() const;

                    /**
                     * 判断参数 UninstalledAgentCount 是否已赋值
                     * @return UninstalledAgentCount 是否已赋值
                     * 
                     */
                    bool UninstalledAgentCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of machines with Agent offline.</p>
                     * @return OfflineAgentCount <p>Number of machines with Agent offline.</p>
                     * 
                     */
                    int64_t GetOfflineAgentCount() const;

                    /**
                     * 判断参数 OfflineAgentCount 是否已赋值
                     * @return OfflineAgentCount 是否已赋值
                     * 
                     */
                    bool OfflineAgentCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of machines for the Basic edition.</p>
                     * @return UnauthorizedAgentCount <p>Number of machines for the Basic edition.</p>
                     * 
                     */
                    int64_t GetUnauthorizedAgentCount() const;

                    /**
                     * 判断参数 UnauthorizedAgentCount 是否已赋值
                     * @return UnauthorizedAgentCount 是否已赋值
                     * 
                     */
                    bool UnauthorizedAgentCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of new machines (in the last 15 days).</p>
                     * @return NewMachineCount <p>Number of new machines (in the last 15 days).</p>
                     * 
                     */
                    int64_t GetNewMachineCount() const;

                    /**
                     * 判断参数 NewMachineCount 是否已赋值
                     * @return NewMachineCount 是否已赋值
                     * 
                     */
                    bool NewMachineCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of unprotected machines.</p>
                     * @return NotProtectedCount <p>Number of unprotected machines.</p>
                     * 
                     */
                    int64_t GetNotProtectedCount() const;

                    /**
                     * 判断参数 NotProtectedCount 是否已赋值
                     * @return NotProtectedCount 是否已赋值
                     * 
                     */
                    bool NotProtectedCountHasBeenSet() const;

                    /**
                     * 获取<p>Multi-cloud host statistics.</p>
                     * @return CloudMachineInfo <p>Multi-cloud host statistics.</p>
                     * 
                     */
                    std::vector<CloudMachineInfo> GetCloudMachineInfo() const;

                    /**
                     * 判断参数 CloudMachineInfo 是否已赋值
                     * @return CloudMachineInfo 是否已赋值
                     * 
                     */
                    bool CloudMachineInfoHasBeenSet() const;

                    /**
                     * 获取<p>Remaining quota.</p>
                     * @return LeftQuota <p>Remaining quota.</p>
                     * 
                     */
                    uint64_t GetLeftQuota() const;

                    /**
                     * 判断参数 LeftQuota 是否已赋值
                     * @return LeftQuota 是否已赋值
                     * 
                     */
                    bool LeftQuotaHasBeenSet() const;

                private:

                    /**
                     * <p>Number of exposed machines.</p>
                     */
                    int64_t m_exposedMachineCount;
                    bool m_exposedMachineCountHasBeenSet;

                    /**
                     * <p>Number of machines without the host security Agent installed.</p>
                     */
                    int64_t m_uninstalledAgentCount;
                    bool m_uninstalledAgentCountHasBeenSet;

                    /**
                     * <p>Number of machines with Agent offline.</p>
                     */
                    int64_t m_offlineAgentCount;
                    bool m_offlineAgentCountHasBeenSet;

                    /**
                     * <p>Number of machines for the Basic edition.</p>
                     */
                    int64_t m_unauthorizedAgentCount;
                    bool m_unauthorizedAgentCountHasBeenSet;

                    /**
                     * <p>Number of new machines (in the last 15 days).</p>
                     */
                    int64_t m_newMachineCount;
                    bool m_newMachineCountHasBeenSet;

                    /**
                     * <p>Number of unprotected machines.</p>
                     */
                    int64_t m_notProtectedCount;
                    bool m_notProtectedCountHasBeenSet;

                    /**
                     * <p>Multi-cloud host statistics.</p>
                     */
                    std::vector<CloudMachineInfo> m_cloudMachineInfo;
                    bool m_cloudMachineInfoHasBeenSet;

                    /**
                     * <p>Remaining quota.</p>
                     */
                    uint64_t m_leftQuota;
                    bool m_leftQuotaHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPSUMMARYRESPONSE_H_
