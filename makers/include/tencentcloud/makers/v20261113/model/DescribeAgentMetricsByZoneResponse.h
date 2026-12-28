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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONERESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/AgentOverviewItem.h>
#include <tencentcloud/makers/v20261113/model/AgentMetricChart.h>
#include <tencentcloud/makers/v20261113/model/AgentZoneProjectMetric.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeAgentMetricsByZone response structure.
                */
                class DescribeAgentMetricsByZoneResponse : public AbstractModel
                {
                public:
                    DescribeAgentMetricsByZoneResponse();
                    ~DescribeAgentMetricsByZoneResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Overview KPI metric list</p>
                     * @return Overview <p>Overview KPI metric list</p>
                     * 
                     */
                    std::vector<AgentOverviewItem> GetOverview() const;

                    /**
                     * 判断参数 Overview 是否已赋值
                     * @return Overview 是否已赋值
                     * 
                     */
                    bool OverviewHasBeenSet() const;

                    /**
                     * 获取<p>Time series chart list</p>
                     * @return Charts <p>Time series chart list</p>
                     * 
                     */
                    std::vector<AgentMetricChart> GetCharts() const;

                    /**
                     * 判断参数 Charts 是否已赋值
                     * @return Charts 是否已赋值
                     * 
                     */
                    bool ChartsHasBeenSet() const;

                    /**
                     * 获取<p>Total number of Agent projects under the site</p>
                     * @return Total <p>Total number of Agent projects under the site</p>
                     * 
                     */
                    int64_t GetTotal() const;

                    /**
                     * 判断参数 Total 是否已赋值
                     * @return Total 是否已赋值
                     * 
                     */
                    bool TotalHasBeenSet() const;

                    /**
                     * 获取<p>Detailed list of the current page grouped by project</p>
                     * @return Projects <p>Detailed list of the current page grouped by project</p>
                     * 
                     */
                    std::vector<AgentZoneProjectMetric> GetProjects() const;

                    /**
                     * 判断参数 Projects 是否已赋值
                     * @return Projects 是否已赋值
                     * 
                     */
                    bool ProjectsHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the APM single-return limit is reached</p>
                     * @return HitLimit <p>Indicates whether the APM single-return limit is reached</p>
                     * 
                     */
                    bool GetHitLimit() const;

                    /**
                     * 判断参数 HitLimit 是否已赋值
                     * @return HitLimit 是否已赋值
                     * 
                     */
                    bool HitLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Overview KPI metric list</p>
                     */
                    std::vector<AgentOverviewItem> m_overview;
                    bool m_overviewHasBeenSet;

                    /**
                     * <p>Time series chart list</p>
                     */
                    std::vector<AgentMetricChart> m_charts;
                    bool m_chartsHasBeenSet;

                    /**
                     * <p>Total number of Agent projects under the site</p>
                     */
                    int64_t m_total;
                    bool m_totalHasBeenSet;

                    /**
                     * <p>Detailed list of the current page grouped by project</p>
                     */
                    std::vector<AgentZoneProjectMetric> m_projects;
                    bool m_projectsHasBeenSet;

                    /**
                     * <p>Indicates whether the APM single-return limit is reached</p>
                     */
                    bool m_hitLimit;
                    bool m_hitLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONERESPONSE_H_
