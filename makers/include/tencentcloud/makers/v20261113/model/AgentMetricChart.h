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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICCHART_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICCHART_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/AgentMetricPoint.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Agent time series chart
                */
                class AgentMetricChart : public AbstractModel
                {
                public:
                    AgentMetricChart();
                    ~AgentMetricChart() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Chart ID</p>
                     * @return Key <p>Chart ID</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Chart ID</p>
                     * @param _key <p>Chart ID</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Chart title</p>
                     * @return Title <p>Chart title</p>
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>Chart title</p>
                     * @param _title <p>Chart title</p>
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>Unit</p>
                     * @return Unit <p>Unit</p>
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置<p>Unit</p>
                     * @param _unit <p>Unit</p>
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取<p>Whether multiple curves are displayed</p>
                     * @return IsMultiLine <p>Whether multiple curves are displayed</p>
                     * 
                     */
                    bool GetIsMultiLine() const;

                    /**
                     * 设置<p>Whether multiple curves are displayed</p>
                     * @param _isMultiLine <p>Whether multiple curves are displayed</p>
                     * 
                     */
                    void SetIsMultiLine(const bool& _isMultiLine);

                    /**
                     * 判断参数 IsMultiLine 是否已赋值
                     * @return IsMultiLine 是否已赋值
                     * 
                     */
                    bool IsMultiLineHasBeenSet() const;

                    /**
                     * 获取<p>List of time series data points</p>
                     * @return Series <p>List of time series data points</p>
                     * 
                     */
                    std::vector<AgentMetricPoint> GetSeries() const;

                    /**
                     * 设置<p>List of time series data points</p>
                     * @param _series <p>List of time series data points</p>
                     * 
                     */
                    void SetSeries(const std::vector<AgentMetricPoint>& _series);

                    /**
                     * 判断参数 Series 是否已赋值
                     * @return Series 是否已赋值
                     * 
                     */
                    bool SeriesHasBeenSet() const;

                private:

                    /**
                     * <p>Chart ID</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Chart title</p>
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>Unit</p>
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * <p>Whether multiple curves are displayed</p>
                     */
                    bool m_isMultiLine;
                    bool m_isMultiLineHasBeenSet;

                    /**
                     * <p>List of time series data points</p>
                     */
                    std::vector<AgentMetricPoint> m_series;
                    bool m_seriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICCHART_H_
