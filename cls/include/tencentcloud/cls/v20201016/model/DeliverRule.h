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

#ifndef TENCENTCLOUD_CLS_V20201016_MODEL_DELIVERRULE_H_
#define TENCENTCLOUD_CLS_V20201016_MODEL_DELIVERRULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            namespace Model
            {
                /**
                * Shipping Rule
                */
                class DeliverRule : public AbstractModel
                {
                public:
                    DeliverRule();
                    ~DeliverRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Data delivery range.</p><p>Enumeration values:</p><ul><li>1: History + newly added data</li><li>2: Custom time range</li><li>3: New additions only</li></ul><p>This time, only 3 newly added data is supported. Subsequent support: 2 custom time range and 1 history + newly added data</p>
                     * @return DataScope <p>Data delivery range.</p><p>Enumeration values:</p><ul><li>1: History + newly added data</li><li>2: Custom time range</li><li>3: New additions only</li></ul><p>This time, only 3 newly added data is supported. Subsequent support: 2 custom time range and 1 history + newly added data</p>
                     * 
                     */
                    uint64_t GetDataScope() const;

                    /**
                     * 设置<p>Data delivery range.</p><p>Enumeration values:</p><ul><li>1: History + newly added data</li><li>2: Custom time range</li><li>3: New additions only</li></ul><p>This time, only 3 newly added data is supported. Subsequent support: 2 custom time range and 1 history + newly added data</p>
                     * @param _dataScope <p>Data delivery range.</p><p>Enumeration values:</p><ul><li>1: History + newly added data</li><li>2: Custom time range</li><li>3: New additions only</li></ul><p>This time, only 3 newly added data is supported. Subsequent support: 2 custom time range and 1 history + newly added data</p>
                     * 
                     */
                    void SetDataScope(const uint64_t& _dataScope);

                    /**
                     * 判断参数 DataScope 是否已赋值
                     * @return DataScope 是否已赋值
                     * 
                     */
                    bool DataScopeHasBeenSet() const;

                    /**
                     * 获取<p>Start time</p><p>Measurement unit: unix second-level timestamp</p><p>Required when DataScope=2</p>
                     * @return StartTime <p>Start time</p><p>Measurement unit: unix second-level timestamp</p><p>Required when DataScope=2</p>
                     * 
                     */
                    uint64_t GetStartTime() const;

                    /**
                     * 设置<p>Start time</p><p>Measurement unit: unix second-level timestamp</p><p>Required when DataScope=2</p>
                     * @param _startTime <p>Start time</p><p>Measurement unit: unix second-level timestamp</p><p>Required when DataScope=2</p>
                     * 
                     */
                    void SetStartTime(const uint64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>End time. If not specified, continuous delivery applies.</p><p>Unit: unix second-level timestamp</p>
                     * @return EndTime <p>End time. If not specified, continuous delivery applies.</p><p>Unit: unix second-level timestamp</p>
                     * 
                     */
                    uint64_t GetEndTime() const;

                    /**
                     * 设置<p>End time. If not specified, continuous delivery applies.</p><p>Unit: unix second-level timestamp</p>
                     * @param _endTime <p>End time. If not specified, continuous delivery applies.</p><p>Unit: unix second-level timestamp</p>
                     * 
                     */
                    void SetEndTime(const uint64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Data delivery range.</p><p>Enumeration values:</p><ul><li>1: History + newly added data</li><li>2: Custom time range</li><li>3: New additions only</li></ul><p>This time, only 3 newly added data is supported. Subsequent support: 2 custom time range and 1 history + newly added data</p>
                     */
                    uint64_t m_dataScope;
                    bool m_dataScopeHasBeenSet;

                    /**
                     * <p>Start time</p><p>Measurement unit: unix second-level timestamp</p><p>Required when DataScope=2</p>
                     */
                    uint64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time. If not specified, continuous delivery applies.</p><p>Unit: unix second-level timestamp</p>
                     */
                    uint64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_MODEL_DELIVERRULE_H_
