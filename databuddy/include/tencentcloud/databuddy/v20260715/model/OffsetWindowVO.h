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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_OFFSETWINDOWVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_OFFSETWINDOWVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Offset window.
                */
                class OffsetWindowVO : public AbstractModel
                {
                public:
                    OffsetWindowVO();
                    ~OffsetWindowVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Offset window value.
                     * @return OffsetWindowValue Offset window value.
                     * 
                     */
                    std::string GetOffsetWindowValue() const;

                    /**
                     * 设置Offset window value.
                     * @param _offsetWindowValue Offset window value.
                     * 
                     */
                    void SetOffsetWindowValue(const std::string& _offsetWindowValue);

                    /**
                     * 判断参数 OffsetWindowValue 是否已赋值
                     * @return OffsetWindowValue 是否已赋值
                     * 
                     */
                    bool OffsetWindowValueHasBeenSet() const;

                    /**
                     * 获取Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW.
                     * @return OffsetWindowUnit Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW.
                     * 
                     */
                    int64_t GetOffsetWindowUnit() const;

                    /**
                     * 设置Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW.
                     * @param _offsetWindowUnit Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW.
                     * 
                     */
                    void SetOffsetWindowUnit(const int64_t& _offsetWindowUnit);

                    /**
                     * 判断参数 OffsetWindowUnit 是否已赋值
                     * @return OffsetWindowUnit 是否已赋值
                     * 
                     */
                    bool OffsetWindowUnitHasBeenSet() const;

                private:

                    /**
                     * Offset window value.
                     */
                    std::string m_offsetWindowValue;
                    bool m_offsetWindowValueHasBeenSet;

                    /**
                     * Time unit: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW.
                     */
                    int64_t m_offsetWindowUnit;
                    bool m_offsetWindowUnitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_OFFSETWINDOWVO_H_
