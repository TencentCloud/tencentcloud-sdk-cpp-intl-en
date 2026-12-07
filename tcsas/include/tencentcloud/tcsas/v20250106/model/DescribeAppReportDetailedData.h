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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTDETAILEDDATA_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTDETAILEDDATA_H_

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
                * Detailed data of a superapp report.
                */
                class DescribeAppReportDetailedData : public AbstractModel
                {
                public:
                    DescribeAppReportDetailedData();
                    ~DescribeAppReportDetailedData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of active devices.</p>
                     * @return ActiveDeviceNum <p>Number of active devices.</p>
                     * 
                     */
                    int64_t GetActiveDeviceNum() const;

                    /**
                     * 设置<p>Number of active devices.</p>
                     * @param _activeDeviceNum <p>Number of active devices.</p>
                     * 
                     */
                    void SetActiveDeviceNum(const int64_t& _activeDeviceNum);

                    /**
                     * 判断参数 ActiveDeviceNum 是否已赋值
                     * @return ActiveDeviceNum 是否已赋值
                     * 
                     */
                    bool ActiveDeviceNumHasBeenSet() const;

                    /**
                     * 获取<p>Number of valid ad impressions.</p>
                     * @return AdEffectiveShowNum <p>Number of valid ad impressions.</p>
                     * 
                     */
                    std::string GetAdEffectiveShowNum() const;

                    /**
                     * 设置<p>Number of valid ad impressions.</p>
                     * @param _adEffectiveShowNum <p>Number of valid ad impressions.</p>
                     * 
                     */
                    void SetAdEffectiveShowNum(const std::string& _adEffectiveShowNum);

                    /**
                     * 判断参数 AdEffectiveShowNum 是否已赋值
                     * @return AdEffectiveShowNum 是否已赋值
                     * 
                     */
                    bool AdEffectiveShowNumHasBeenSet() const;

                    /**
                     * 获取<p>Estimated ad earnings.</p>
                     * @return AdEstimatedIncome <p>Estimated ad earnings.</p>
                     * 
                     */
                    std::string GetAdEstimatedIncome() const;

                    /**
                     * 设置<p>Estimated ad earnings.</p>
                     * @param _adEstimatedIncome <p>Estimated ad earnings.</p>
                     * 
                     */
                    void SetAdEstimatedIncome(const std::string& _adEstimatedIncome);

                    /**
                     * 判断参数 AdEstimatedIncome 是否已赋值
                     * @return AdEstimatedIncome 是否已赋值
                     * 
                     */
                    bool AdEstimatedIncomeHasBeenSet() const;

                    /**
                     * 获取<p>Start date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * @return DataTime <p>Start date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * 
                     */
                    std::string GetDataTime() const;

                    /**
                     * 设置<p>Start date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * @param _dataTime <p>Start date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     * 
                     */
                    void SetDataTime(const std::string& _dataTime);

                    /**
                     * 判断参数 DataTime 是否已赋值
                     * @return DataTime 是否已赋值
                     * 
                     */
                    bool DataTimeHasBeenSet() const;

                    /**
                     * 获取<p>Average usage duration per user of mini games.</p>
                     * @return MNGAvgDuration <p>Average usage duration per user of mini games.</p>
                     * 
                     */
                    std::string GetMNGAvgDuration() const;

                    /**
                     * 设置<p>Average usage duration per user of mini games.</p>
                     * @param _mNGAvgDuration <p>Average usage duration per user of mini games.</p>
                     * 
                     */
                    void SetMNGAvgDuration(const std::string& _mNGAvgDuration);

                    /**
                     * 判断参数 MNGAvgDuration 是否已赋值
                     * @return MNGAvgDuration 是否已赋值
                     * 
                     */
                    bool MNGAvgDurationHasBeenSet() const;

                    /**
                     * 获取<p>Number of mini game launches.</p>
                     * @return MNGOpenNum <p>Number of mini game launches.</p>
                     * 
                     */
                    int64_t GetMNGOpenNum() const;

                    /**
                     * 设置<p>Number of mini game launches.</p>
                     * @param _mNGOpenNum <p>Number of mini game launches.</p>
                     * 
                     */
                    void SetMNGOpenNum(const int64_t& _mNGOpenNum);

                    /**
                     * 判断参数 MNGOpenNum 是否已赋值
                     * @return MNGOpenNum 是否已赋值
                     * 
                     */
                    bool MNGOpenNumHasBeenSet() const;

                    /**
                     * 获取<p>Average usage duration per user of mini programs.</p>
                     * @return MNPAvgDuration <p>Average usage duration per user of mini programs.</p>
                     * 
                     */
                    std::string GetMNPAvgDuration() const;

                    /**
                     * 设置<p>Average usage duration per user of mini programs.</p>
                     * @param _mNPAvgDuration <p>Average usage duration per user of mini programs.</p>
                     * 
                     */
                    void SetMNPAvgDuration(const std::string& _mNPAvgDuration);

                    /**
                     * 判断参数 MNPAvgDuration 是否已赋值
                     * @return MNPAvgDuration 是否已赋值
                     * 
                     */
                    bool MNPAvgDurationHasBeenSet() const;

                    /**
                     * 获取<p>Number of mini program launches.</p>
                     * @return MNPOpenNum <p>Number of mini program launches.</p>
                     * 
                     */
                    int64_t GetMNPOpenNum() const;

                    /**
                     * 设置<p>Number of mini program launches.</p>
                     * @param _mNPOpenNum <p>Number of mini program launches.</p>
                     * 
                     */
                    void SetMNPOpenNum(const int64_t& _mNPOpenNum);

                    /**
                     * 判断参数 MNPOpenNum 是否已赋值
                     * @return MNPOpenNum 是否已赋值
                     * 
                     */
                    bool MNPOpenNumHasBeenSet() const;

                    /**
                     * 获取<p>Number of new devices.</p>
                     * @return NewDeviceNum <p>Number of new devices.</p>
                     * 
                     */
                    int64_t GetNewDeviceNum() const;

                    /**
                     * 设置<p>Number of new devices.</p>
                     * @param _newDeviceNum <p>Number of new devices.</p>
                     * 
                     */
                    void SetNewDeviceNum(const int64_t& _newDeviceNum);

                    /**
                     * 判断参数 NewDeviceNum 是否已赋值
                     * @return NewDeviceNum 是否已赋值
                     * 
                     */
                    bool NewDeviceNumHasBeenSet() const;

                private:

                    /**
                     * <p>Number of active devices.</p>
                     */
                    int64_t m_activeDeviceNum;
                    bool m_activeDeviceNumHasBeenSet;

                    /**
                     * <p>Number of valid ad impressions.</p>
                     */
                    std::string m_adEffectiveShowNum;
                    bool m_adEffectiveShowNumHasBeenSet;

                    /**
                     * <p>Estimated ad earnings.</p>
                     */
                    std::string m_adEstimatedIncome;
                    bool m_adEstimatedIncomeHasBeenSet;

                    /**
                     * <p>Start date of the data to query.</p><p>Format: YYYYMMDD.</p>
                     */
                    std::string m_dataTime;
                    bool m_dataTimeHasBeenSet;

                    /**
                     * <p>Average usage duration per user of mini games.</p>
                     */
                    std::string m_mNGAvgDuration;
                    bool m_mNGAvgDurationHasBeenSet;

                    /**
                     * <p>Number of mini game launches.</p>
                     */
                    int64_t m_mNGOpenNum;
                    bool m_mNGOpenNumHasBeenSet;

                    /**
                     * <p>Average usage duration per user of mini programs.</p>
                     */
                    std::string m_mNPAvgDuration;
                    bool m_mNPAvgDurationHasBeenSet;

                    /**
                     * <p>Number of mini program launches.</p>
                     */
                    int64_t m_mNPOpenNum;
                    bool m_mNPOpenNumHasBeenSet;

                    /**
                     * <p>Number of new devices.</p>
                     */
                    int64_t m_newDeviceNum;
                    bool m_newDeviceNumHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_DESCRIBEAPPREPORTDETAILEDDATA_H_
