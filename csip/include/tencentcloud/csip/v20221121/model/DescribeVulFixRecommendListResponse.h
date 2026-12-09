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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXRECOMMENDLISTRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXRECOMMENDLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/VulFixRecommendItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeVulFixRecommendList response structure.
                */
                class DescribeVulFixRecommendListResponse : public AbstractModel
                {
                public:
                    DescribeVulFixRecommendListResponse();
                    ~DescribeVulFixRecommendListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Vulnerability list. The first item is always the current vulnerability (IsCurrent=true), and the rest are vulnerabilities recommended for consolidated fixing</p>
                     * @return Data <p>Vulnerability list. The first item is always the current vulnerability (IsCurrent=true), and the rest are vulnerabilities recommended for consolidated fixing</p>
                     * 
                     */
                    std::vector<VulFixRecommendItem> GetData() const;

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取<p>Total number, including the current vulnerability</p>
                     * @return TotalCount <p>Total number, including the current vulnerability</p>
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
                     * 获取<p>Number of recommended vulnerabilities, excluding the current vulnerability</p>
                     * @return RecommendCount <p>Number of recommended vulnerabilities, excluding the current vulnerability</p>
                     * 
                     */
                    int64_t GetRecommendCount() const;

                    /**
                     * 判断参数 RecommendCount 是否已赋值
                     * @return RecommendCount 是否已赋值
                     * 
                     */
                    bool RecommendCountHasBeenSet() const;

                    /**
                     * 获取<p>List of component names hit by the current vulnerability on the selected asset, used for displaying the "same asset + same component" prompt on the frontend</p>
                     * @return BaseComponents <p>List of component names hit by the current vulnerability on the selected asset, used for displaying the "same asset + same component" prompt on the frontend</p>
                     * 
                     */
                    std::vector<std::string> GetBaseComponents() const;

                    /**
                     * 判断参数 BaseComponents 是否已赋值
                     * @return BaseComponents 是否已赋值
                     * 
                     */
                    bool BaseComponentsHasBeenSet() const;

                    /**
                     * 获取<p>List of all vulnerability IDs (including the current vulnerability). It is used to submit a fix task after selecting all across pages on the frontend, avoiding missing selections caused by pagination</p>
                     * @return AllVulIds <p>List of all vulnerability IDs (including the current vulnerability). It is used to submit a fix task after selecting all across pages on the frontend, avoiding missing selections caused by pagination</p>
                     * 
                     */
                    std::vector<int64_t> GetAllVulIds() const;

                    /**
                     * 判断参数 AllVulIds 是否已赋值
                     * @return AllVulIds 是否已赋值
                     * 
                     */
                    bool AllVulIdsHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the recommendation result is truncated.<br>true indicates that the number of selected assets exceeds 500, or the number of recommended vulnerabilities exceeds 50, and a complete recommendation is not returned this time</p>
                     * @return Truncated <p>Indicates whether the recommendation result is truncated.<br>true indicates that the number of selected assets exceeds 500, or the number of recommended vulnerabilities exceeds 50, and a complete recommendation is not returned this time</p>
                     * 
                     */
                    bool GetTruncated() const;

                    /**
                     * 判断参数 Truncated 是否已赋值
                     * @return Truncated 是否已赋值
                     * 
                     */
                    bool TruncatedHasBeenSet() const;

                private:

                    /**
                     * <p>Vulnerability list. The first item is always the current vulnerability (IsCurrent=true), and the rest are vulnerabilities recommended for consolidated fixing</p>
                     */
                    std::vector<VulFixRecommendItem> m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * <p>Total number, including the current vulnerability</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Number of recommended vulnerabilities, excluding the current vulnerability</p>
                     */
                    int64_t m_recommendCount;
                    bool m_recommendCountHasBeenSet;

                    /**
                     * <p>List of component names hit by the current vulnerability on the selected asset, used for displaying the "same asset + same component" prompt on the frontend</p>
                     */
                    std::vector<std::string> m_baseComponents;
                    bool m_baseComponentsHasBeenSet;

                    /**
                     * <p>List of all vulnerability IDs (including the current vulnerability). It is used to submit a fix task after selecting all across pages on the frontend, avoiding missing selections caused by pagination</p>
                     */
                    std::vector<int64_t> m_allVulIds;
                    bool m_allVulIdsHasBeenSet;

                    /**
                     * <p>Indicates whether the recommendation result is truncated.<br>true indicates that the number of selected assets exceeds 500, or the number of recommended vulnerabilities exceeds 50, and a complete recommendation is not returned this time</p>
                     */
                    bool m_truncated;
                    bool m_truncatedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXRECOMMENDLISTRESPONSE_H_
