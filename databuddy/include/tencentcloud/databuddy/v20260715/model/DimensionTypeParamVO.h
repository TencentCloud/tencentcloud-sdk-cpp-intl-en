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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONTYPEPARAMVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONTYPEPARAMVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DictItemVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Dimension type parameter
                */
                class DimensionTypeParamVO : public AbstractModel
                {
                public:
                    DimensionTypeParamVO();
                    ~DimensionTypeParamVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
                     * @return WindowUnit Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
                     * 
                     */
                    int64_t GetWindowUnit() const;

                    /**
                     * 设置Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
                     * @param _windowUnit Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
                     * 
                     */
                    void SetWindowUnit(const int64_t& _windowUnit);

                    /**
                     * 判断参数 WindowUnit 是否已赋值
                     * @return WindowUnit 是否已赋值
                     * 
                     */
                    bool WindowUnitHasBeenSet() const;

                    /**
                     * 获取Time format
                     * @return TimeFormat Time format
                     * 
                     */
                    std::string GetTimeFormat() const;

                    /**
                     * 设置Time format
                     * @param _timeFormat Time format
                     * 
                     */
                    void SetTimeFormat(const std::string& _timeFormat);

                    /**
                     * 判断参数 TimeFormat 是否已赋值
                     * @return TimeFormat 是否已赋值
                     * 
                     */
                    bool TimeFormatHasBeenSet() const;

                    /**
                     * 获取Time precision: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
                     * @return TimePrecision Time precision: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
                     * 
                     */
                    int64_t GetTimePrecision() const;

                    /**
                     * 设置Time precision: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
                     * @param _timePrecision Time precision: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
                     * 
                     */
                    void SetTimePrecision(const int64_t& _timePrecision);

                    /**
                     * 判断参数 TimePrecision 是否已赋值
                     * @return TimePrecision 是否已赋值
                     * 
                     */
                    bool TimePrecisionHasBeenSet() const;

                    /**
                     * 获取Dictionary ID
                     * @return DictCodeId Dictionary ID
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置Dictionary ID
                     * @param _dictCodeId Dictionary ID
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取Whether it is the start time
                     * @return IsStart Whether it is the start time
                     * 
                     */
                    bool GetIsStart() const;

                    /**
                     * 设置Whether it is the start time
                     * @param _isStart Whether it is the start time
                     * 
                     */
                    void SetIsStart(const bool& _isStart);

                    /**
                     * 判断参数 IsStart 是否已赋值
                     * @return IsStart 是否已赋值
                     * 
                     */
                    bool IsStartHasBeenSet() const;

                    /**
                     * 获取Whether it is the end time
                     * @return IsEnd Whether it is the end time
                     * 
                     */
                    bool GetIsEnd() const;

                    /**
                     * 设置Whether it is the end time
                     * @param _isEnd Whether it is the end time
                     * 
                     */
                    void SetIsEnd(const bool& _isEnd);

                    /**
                     * 判断参数 IsEnd 是否已赋值
                     * @return IsEnd 是否已赋值
                     * 
                     */
                    bool IsEndHasBeenSet() const;

                    /**
                     * 获取List of dictionary entries
                     * @return DictItems List of dictionary entries
                     * 
                     */
                    std::vector<DictItemVO> GetDictItems() const;

                    /**
                     * 设置List of dictionary entries
                     * @param _dictItems List of dictionary entries
                     * 
                     */
                    void SetDictItems(const std::vector<DictItemVO>& _dictItems);

                    /**
                     * 判断参数 DictItems 是否已赋值
                     * @return DictItems 是否已赋值
                     * 
                     */
                    bool DictItemsHasBeenSet() const;

                private:

                    /**
                     * Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
                     */
                    int64_t m_windowUnit;
                    bool m_windowUnitHasBeenSet;

                    /**
                     * Time format
                     */
                    std::string m_timeFormat;
                    bool m_timeFormatHasBeenSet;

                    /**
                     * Time precision: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
                     */
                    int64_t m_timePrecision;
                    bool m_timePrecisionHasBeenSet;

                    /**
                     * Dictionary ID
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * Whether it is the start time
                     */
                    bool m_isStart;
                    bool m_isStartHasBeenSet;

                    /**
                     * Whether it is the end time
                     */
                    bool m_isEnd;
                    bool m_isEndHasBeenSet;

                    /**
                     * List of dictionary entries
                     */
                    std::vector<DictItemVO> m_dictItems;
                    bool m_dictItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONTYPEPARAMVO_H_
