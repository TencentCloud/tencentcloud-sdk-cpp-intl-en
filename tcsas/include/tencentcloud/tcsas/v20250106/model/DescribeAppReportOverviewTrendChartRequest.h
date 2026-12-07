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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTOVERVIEWTRENDCHARTREQUEST_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTOVERVIEWTRENDCHARTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcsas
    {
        namespace V20250106
        {
            namespace Model
            {
                /**
                * DescribeAppReportOverviewTrendChart request structure.
                */
                class DescribeAppReportOverviewTrendChartRequest : public AbstractModel
                {
                public:
                    DescribeAppReportOverviewTrendChartRequest();
                    ~DescribeAppReportOverviewTrendChartRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Report ID.</p><p>Valid value: mnp_data_analysis.</p>
                     * @return ReportId <p>Report ID.</p><p>Valid value: mnp_data_analysis.</p>
                     * 
                     */
                    std::string GetReportId() const;

                    /**
                     * 设置<p>Report ID.</p><p>Valid value: mnp_data_analysis.</p>
                     * @param _reportId <p>Report ID.</p><p>Valid value: mnp_data_analysis.</p>
                     * 
                     */
                    void SetReportId(const std::string& _reportId);

                    /**
                     * 判断参数 ReportId 是否已赋值
                     * @return ReportId 是否已赋值
                     * 
                     */
                    bool ReportIdHasBeenSet() const;

                    /**
                     * 获取<p>IDs of the metrics to query.</p><p>Valid values:</p><ul><li>app_overview_mau: Number of monthly active users (MAU)</li><li>app_overview_mnp_num: Number of created mini programs and mini games</li><li>app_overview_online_mnp_num: Number of released mini programs and mini games</li></ul><p>You can specify only one value per request.</p>
                     * @return IndexIds <p>IDs of the metrics to query.</p><p>Valid values:</p><ul><li>app_overview_mau: Number of monthly active users (MAU)</li><li>app_overview_mnp_num: Number of created mini programs and mini games</li><li>app_overview_online_mnp_num: Number of released mini programs and mini games</li></ul><p>You can specify only one value per request.</p>
                     * 
                     */
                    std::vector<std::string> GetIndexIds() const;

                    /**
                     * 设置<p>IDs of the metrics to query.</p><p>Valid values:</p><ul><li>app_overview_mau: Number of monthly active users (MAU)</li><li>app_overview_mnp_num: Number of created mini programs and mini games</li><li>app_overview_online_mnp_num: Number of released mini programs and mini games</li></ul><p>You can specify only one value per request.</p>
                     * @param _indexIds <p>IDs of the metrics to query.</p><p>Valid values:</p><ul><li>app_overview_mau: Number of monthly active users (MAU)</li><li>app_overview_mnp_num: Number of created mini programs and mini games</li><li>app_overview_online_mnp_num: Number of released mini programs and mini games</li></ul><p>You can specify only one value per request.</p>
                     * 
                     */
                    void SetIndexIds(const std::vector<std::string>& _indexIds);

                    /**
                     * 判断参数 IndexIds 是否已赋值
                     * @return IndexIds 是否已赋值
                     * 
                     */
                    bool IndexIdsHasBeenSet() const;

                    /**
                     * 获取<p>Data query parameters. You must Base64-encode this parameter before passing it.</p><p>Example before Base64 encoding: {&quot;MNPEngineType&quot;:100,&quot;DataType&quot;:1}</p>
                     * @return QueryData <p>Data query parameters. You must Base64-encode this parameter before passing it.</p><p>Example before Base64 encoding: {&quot;MNPEngineType&quot;:100,&quot;DataType&quot;:1}</p>
                     * 
                     */
                    std::string GetQueryData() const;

                    /**
                     * 设置<p>Data query parameters. You must Base64-encode this parameter before passing it.</p><p>Example before Base64 encoding: {&quot;MNPEngineType&quot;:100,&quot;DataType&quot;:1}</p>
                     * @param _queryData <p>Data query parameters. You must Base64-encode this parameter before passing it.</p><p>Example before Base64 encoding: {&quot;MNPEngineType&quot;:100,&quot;DataType&quot;:1}</p>
                     * 
                     */
                    void SetQueryData(const std::string& _queryData);

                    /**
                     * 判断参数 QueryData 是否已赋值
                     * @return QueryData 是否已赋值
                     * 
                     */
                    bool QueryDataHasBeenSet() const;

                    /**
                     * 获取<p>Superapp ID.</p><p>You can specify only one superapp ID per request.</p>
                     * @return ApplicationIds <p>Superapp ID.</p><p>You can specify only one superapp ID per request.</p>
                     * 
                     */
                    std::vector<std::string> GetApplicationIds() const;

                    /**
                     * 设置<p>Superapp ID.</p><p>You can specify only one superapp ID per request.</p>
                     * @param _applicationIds <p>Superapp ID.</p><p>You can specify only one superapp ID per request.</p>
                     * 
                     */
                    void SetApplicationIds(const std::vector<std::string>& _applicationIds);

                    /**
                     * 判断参数 ApplicationIds 是否已赋值
                     * @return ApplicationIds 是否已赋值
                     * 
                     */
                    bool ApplicationIdsHasBeenSet() const;

                    /**
                     * 获取<p>Platform ID.</p>
                     * @return PlatformId <p>Platform ID.</p>
                     * 
                     */
                    std::string GetPlatformId() const;

                    /**
                     * 设置<p>Platform ID.</p>
                     * @param _platformId <p>Platform ID.</p>
                     * 
                     */
                    void SetPlatformId(const std::string& _platformId);

                    /**
                     * 判断参数 PlatformId 是否已赋值
                     * @return PlatformId 是否已赋值
                     * 
                     */
                    bool PlatformIdHasBeenSet() const;

                private:

                    /**
                     * <p>Report ID.</p><p>Valid value: mnp_data_analysis.</p>
                     */
                    std::string m_reportId;
                    bool m_reportIdHasBeenSet;

                    /**
                     * <p>IDs of the metrics to query.</p><p>Valid values:</p><ul><li>app_overview_mau: Number of monthly active users (MAU)</li><li>app_overview_mnp_num: Number of created mini programs and mini games</li><li>app_overview_online_mnp_num: Number of released mini programs and mini games</li></ul><p>You can specify only one value per request.</p>
                     */
                    std::vector<std::string> m_indexIds;
                    bool m_indexIdsHasBeenSet;

                    /**
                     * <p>Data query parameters. You must Base64-encode this parameter before passing it.</p><p>Example before Base64 encoding: {&quot;MNPEngineType&quot;:100,&quot;DataType&quot;:1}</p>
                     */
                    std::string m_queryData;
                    bool m_queryDataHasBeenSet;

                    /**
                     * <p>Superapp ID.</p><p>You can specify only one superapp ID per request.</p>
                     */
                    std::vector<std::string> m_applicationIds;
                    bool m_applicationIdsHasBeenSet;

                    /**
                     * <p>Platform ID.</p>
                     */
                    std::string m_platformId;
                    bool m_platformIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTOVERVIEWTRENDCHARTREQUEST_H_
