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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXSNAPSHOTPRECHECKRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXSNAPSHOTPRECHECKRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/VulFixSnapshotPreCheckItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeVulFixSnapshotPreCheck response structure.
                */
                class DescribeVulFixSnapshotPreCheckResponse : public AbstractModel
                {
                public:
                    DescribeVulFixSnapshotPreCheckResponse();
                    ~DescribeVulFixSnapshotPreCheckResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Total number of selected hosts, deduplicated by instance ID</p>
                     * @return TotalCount <p>Total number of selected hosts, deduplicated by instance ID</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of selected LH hosts</p>
                     * @return LighthouseCount <p>Number of selected LH hosts</p>
                     * 
                     */
                    int64_t GetLighthouseCount() const;

                    /**
                     * 判断参数 LighthouseCount 是否已赋值
                     * @return LighthouseCount 是否已赋值
                     * 
                     */
                    bool LighthouseCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of LH hosts that hit recently reusable snapshots</p>
                     * @return ReusableSnapshotCount <p>Number of LH hosts that hit recently reusable snapshots</p>
                     * 
                     */
                    int64_t GetReusableSnapshotCount() const;

                    /**
                     * 判断参数 ReusableSnapshotCount 是否已赋值
                     * @return ReusableSnapshotCount 是否已赋值
                     * 
                     */
                    bool ReusableSnapshotCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of LH hosts for which snapshots cannot be created or snapshot availability cannot be confirmed</p>
                     * @return SnapshotUnavailableCount <p>Number of LH hosts for which snapshots cannot be created or snapshot availability cannot be confirmed</p>
                     * 
                     */
                    int64_t GetSnapshotUnavailableCount() const;

                    /**
                     * 判断参数 SnapshotUnavailableCount 是否已赋值
                     * @return SnapshotUnavailableCount 是否已赋值
                     * 
                     */
                    bool SnapshotUnavailableCountHasBeenSet() const;

                    /**
                     * 获取<p>Details of hosts with snapshot exceptions. An empty array is returned when there is no exception.</p>
                     * @return Data <p>Details of hosts with snapshot exceptions. An empty array is returned when there is no exception.</p>
                     * 
                     */
                    std::vector<VulFixSnapshotPreCheckItem> GetData() const;

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                private:

                    /**
                     * <p>Total number of selected hosts, deduplicated by instance ID</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Number of selected LH hosts</p>
                     */
                    int64_t m_lighthouseCount;
                    bool m_lighthouseCountHasBeenSet;

                    /**
                     * <p>Number of LH hosts that hit recently reusable snapshots</p>
                     */
                    int64_t m_reusableSnapshotCount;
                    bool m_reusableSnapshotCountHasBeenSet;

                    /**
                     * <p>Number of LH hosts for which snapshots cannot be created or snapshot availability cannot be confirmed</p>
                     */
                    int64_t m_snapshotUnavailableCount;
                    bool m_snapshotUnavailableCountHasBeenSet;

                    /**
                     * <p>Details of hosts with snapshot exceptions. An empty array is returned when there is no exception.</p>
                     */
                    std::vector<VulFixSnapshotPreCheckItem> m_data;
                    bool m_dataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXSNAPSHOTPRECHECKRESPONSE_H_
