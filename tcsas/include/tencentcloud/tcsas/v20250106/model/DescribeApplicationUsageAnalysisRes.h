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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPLICATIONUSAGEANALYSISRES_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPLICATIONUSAGEANALYSISRES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Response of the superapp usage analytics query.
                */
                class DescribeApplicationUsageAnalysisRes : public AbstractModel
                {
                public:
                    DescribeApplicationUsageAnalysisRes();
                    ~DescribeApplicationUsageAnalysisRes() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of active users.</p>
                     * @return ActiveUsers <p>Number of active users.</p>
                     * 
                     */
                    int64_t GetActiveUsers() const;

                    /**
                     * 设置<p>Number of active users.</p>
                     * @param _activeUsers <p>Number of active users.</p>
                     * 
                     */
                    void SetActiveUsers(const int64_t& _activeUsers);

                    /**
                     * 判断参数 ActiveUsers 是否已赋值
                     * @return ActiveUsers 是否已赋值
                     * 
                     */
                    bool ActiveUsersHasBeenSet() const;

                    /**
                     * 获取<p>Number of new devices.</p>
                     * @return NewUsers <p>Number of new devices.</p>
                     * 
                     */
                    int64_t GetNewUsers() const;

                    /**
                     * 设置<p>Number of new devices.</p>
                     * @param _newUsers <p>Number of new devices.</p>
                     * 
                     */
                    void SetNewUsers(const int64_t& _newUsers);

                    /**
                     * 判断参数 NewUsers 是否已赋值
                     * @return NewUsers 是否已赋值
                     * 
                     */
                    bool NewUsersHasBeenSet() const;

                    /**
                     * 获取<p>Number of mini program launches.</p>
                     * @return StartsNums <p>Number of mini program launches.</p>
                     * 
                     */
                    int64_t GetStartsNums() const;

                    /**
                     * 设置<p>Number of mini program launches.</p>
                     * @param _startsNums <p>Number of mini program launches.</p>
                     * 
                     */
                    void SetStartsNums(const int64_t& _startsNums);

                    /**
                     * 判断参数 StartsNums 是否已赋值
                     * @return StartsNums 是否已赋值
                     * 
                     */
                    bool StartsNumsHasBeenSet() const;

                    /**
                     * 获取<p>Average usage duration per user.</p>
                     * @return AvgUsageDuration <p>Average usage duration per user.</p>
                     * 
                     */
                    std::string GetAvgUsageDuration() const;

                    /**
                     * 设置<p>Average usage duration per user.</p>
                     * @param _avgUsageDuration <p>Average usage duration per user.</p>
                     * 
                     */
                    void SetAvgUsageDuration(const std::string& _avgUsageDuration);

                    /**
                     * 判断参数 AvgUsageDuration 是否已赋值
                     * @return AvgUsageDuration 是否已赋值
                     * 
                     */
                    bool AvgUsageDurationHasBeenSet() const;

                    /**
                     * 获取<p>Number of valid ad impressions.</p>
                     * @return AdvertImpressions <p>Number of valid ad impressions.</p>
                     * 
                     */
                    int64_t GetAdvertImpressions() const;

                    /**
                     * 设置<p>Number of valid ad impressions.</p>
                     * @param _advertImpressions <p>Number of valid ad impressions.</p>
                     * 
                     */
                    void SetAdvertImpressions(const int64_t& _advertImpressions);

                    /**
                     * 判断参数 AdvertImpressions 是否已赋值
                     * @return AdvertImpressions 是否已赋值
                     * 
                     */
                    bool AdvertImpressionsHasBeenSet() const;

                    /**
                     * 获取<p>Estimated ad earnings.</p>
                     * @return AdvertEstimatedEarnings <p>Estimated ad earnings.</p>
                     * 
                     */
                    std::string GetAdvertEstimatedEarnings() const;

                    /**
                     * 设置<p>Estimated ad earnings.</p>
                     * @param _advertEstimatedEarnings <p>Estimated ad earnings.</p>
                     * 
                     */
                    void SetAdvertEstimatedEarnings(const std::string& _advertEstimatedEarnings);

                    /**
                     * 判断参数 AdvertEstimatedEarnings 是否已赋值
                     * @return AdvertEstimatedEarnings 是否已赋值
                     * 
                     */
                    bool AdvertEstimatedEarningsHasBeenSet() const;

                private:

                    /**
                     * <p>Number of active users.</p>
                     */
                    int64_t m_activeUsers;
                    bool m_activeUsersHasBeenSet;

                    /**
                     * <p>Number of new devices.</p>
                     */
                    int64_t m_newUsers;
                    bool m_newUsersHasBeenSet;

                    /**
                     * <p>Number of mini program launches.</p>
                     */
                    int64_t m_startsNums;
                    bool m_startsNumsHasBeenSet;

                    /**
                     * <p>Average usage duration per user.</p>
                     */
                    std::string m_avgUsageDuration;
                    bool m_avgUsageDurationHasBeenSet;

                    /**
                     * <p>Number of valid ad impressions.</p>
                     */
                    int64_t m_advertImpressions;
                    bool m_advertImpressionsHasBeenSet;

                    /**
                     * <p>Estimated ad earnings.</p>
                     */
                    std::string m_advertEstimatedEarnings;
                    bool m_advertEstimatedEarningsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPLICATIONUSAGEANALYSISRES_H_
