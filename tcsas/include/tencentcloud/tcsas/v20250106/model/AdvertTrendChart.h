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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_ADVERTTRENDCHART_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_ADVERTTRENDCHART_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcsas/v20250106/model/AnalysisDataData.h>


namespace TencentCloud
{
    namespace Tcsas
    {
        namespace V20250106
        {
            namespace Model
            {
                /**
                * Response containing time-series data of ad metrics.
                */
                class AdvertTrendChart : public AbstractModel
                {
                public:
                    AdvertTrendChart();
                    ~AdvertTrendChart() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of ad clicks.</p>
                     * @return ClicksNumber <p>Number of ad clicks.</p>
                     * 
                     */
                    std::vector<AnalysisDataData> GetClicksNumber() const;

                    /**
                     * 设置<p>Number of ad clicks.</p>
                     * @param _clicksNumber <p>Number of ad clicks.</p>
                     * 
                     */
                    void SetClicksNumber(const std::vector<AnalysisDataData>& _clicksNumber);

                    /**
                     * 判断参数 ClicksNumber 是否已赋值
                     * @return ClicksNumber 是否已赋值
                     * 
                     */
                    bool ClicksNumberHasBeenSet() const;

                    /**
                     * 获取<p>Effective cost per mille (eCPM), which is the estimated earnings per 1,000 ad impressions.</p>
                     * @return ECPM <p>Effective cost per mille (eCPM), which is the estimated earnings per 1,000 ad impressions.</p>
                     * 
                     */
                    std::vector<AnalysisDataData> GetECPM() const;

                    /**
                     * 设置<p>Effective cost per mille (eCPM), which is the estimated earnings per 1,000 ad impressions.</p>
                     * @param _eCPM <p>Effective cost per mille (eCPM), which is the estimated earnings per 1,000 ad impressions.</p>
                     * 
                     */
                    void SetECPM(const std::vector<AnalysisDataData>& _eCPM);

                    /**
                     * 判断参数 ECPM 是否已赋值
                     * @return ECPM 是否已赋值
                     * 
                     */
                    bool ECPMHasBeenSet() const;

                    /**
                     * 获取<p>Estimated earnings.</p>
                     * @return EstimatedEarnings <p>Estimated earnings.</p>
                     * 
                     */
                    std::vector<AnalysisDataData> GetEstimatedEarnings() const;

                    /**
                     * 设置<p>Estimated earnings.</p>
                     * @param _estimatedEarnings <p>Estimated earnings.</p>
                     * 
                     */
                    void SetEstimatedEarnings(const std::vector<AnalysisDataData>& _estimatedEarnings);

                    /**
                     * 判断参数 EstimatedEarnings 是否已赋值
                     * @return EstimatedEarnings 是否已赋值
                     * 
                     */
                    bool EstimatedEarningsHasBeenSet() const;

                    /**
                     * 获取<p>Number of ad impressions.</p>
                     * @return Impressions <p>Number of ad impressions.</p>
                     * 
                     */
                    std::vector<AnalysisDataData> GetImpressions() const;

                    /**
                     * 设置<p>Number of ad impressions.</p>
                     * @param _impressions <p>Number of ad impressions.</p>
                     * 
                     */
                    void SetImpressions(const std::vector<AnalysisDataData>& _impressions);

                    /**
                     * 判断参数 Impressions 是否已赋值
                     * @return Impressions 是否已赋值
                     * 
                     */
                    bool ImpressionsHasBeenSet() const;

                    /**
                     * 获取<p>Number of ad requests.</p>
                     * @return RequestsNumber <p>Number of ad requests.</p>
                     * 
                     */
                    std::vector<AnalysisDataData> GetRequestsNumber() const;

                    /**
                     * 设置<p>Number of ad requests.</p>
                     * @param _requestsNumber <p>Number of ad requests.</p>
                     * 
                     */
                    void SetRequestsNumber(const std::vector<AnalysisDataData>& _requestsNumber);

                    /**
                     * 判断参数 RequestsNumber 是否已赋值
                     * @return RequestsNumber 是否已赋值
                     * 
                     */
                    bool RequestsNumberHasBeenSet() const;

                private:

                    /**
                     * <p>Number of ad clicks.</p>
                     */
                    std::vector<AnalysisDataData> m_clicksNumber;
                    bool m_clicksNumberHasBeenSet;

                    /**
                     * <p>Effective cost per mille (eCPM), which is the estimated earnings per 1,000 ad impressions.</p>
                     */
                    std::vector<AnalysisDataData> m_eCPM;
                    bool m_eCPMHasBeenSet;

                    /**
                     * <p>Estimated earnings.</p>
                     */
                    std::vector<AnalysisDataData> m_estimatedEarnings;
                    bool m_estimatedEarningsHasBeenSet;

                    /**
                     * <p>Number of ad impressions.</p>
                     */
                    std::vector<AnalysisDataData> m_impressions;
                    bool m_impressionsHasBeenSet;

                    /**
                     * <p>Number of ad requests.</p>
                     */
                    std::vector<AnalysisDataData> m_requestsNumber;
                    bool m_requestsNumberHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_ADVERTTRENDCHART_H_
