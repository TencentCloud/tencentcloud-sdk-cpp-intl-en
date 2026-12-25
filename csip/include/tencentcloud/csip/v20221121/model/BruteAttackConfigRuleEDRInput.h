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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_BRUTEATTACKCONFIGRULEEDRINPUT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_BRUTEATTACKCONFIGRULEEDRINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Password cracking determining rule (input parameter)
                */
                class BruteAttackConfigRuleEDRInput : public AbstractModel
                {
                public:
                    BruteAttackConfigRuleEDRInput();
                    ~BruteAttackConfigRuleEDRInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Judgment duration, in minutes. Value: 1, 5, 10, 15, 20, 30, 60. The value must be unique for each option.</p>
                     * @return TimeRange <p>Judgment duration, in minutes. Value: 1, 5, 10, 15, 20, 30, 60. The value must be unique for each option.</p>
                     * 
                     */
                    uint64_t GetTimeRange() const;

                    /**
                     * 设置<p>Judgment duration, in minutes. Value: 1, 5, 10, 15, 20, 30, 60. The value must be unique for each option.</p>
                     * @param _timeRange <p>Judgment duration, in minutes. Value: 1, 5, 10, 15, 20, 30, 60. The value must be unique for each option.</p>
                     * 
                     */
                    void SetTimeRange(const uint64_t& _timeRange);

                    /**
                     * 判断参数 TimeRange 是否已赋值
                     * @return TimeRange 是否已赋值
                     * 
                     */
                    bool TimeRangeHasBeenSet() const;

                    /**
                     * 获取<p>Threshold, login failure (crack) count, above 0</p>
                     * @return LoginFailTimes <p>Threshold, login failure (crack) count, above 0</p>
                     * 
                     */
                    uint64_t GetLoginFailTimes() const;

                    /**
                     * 设置<p>Threshold, login failure (crack) count, above 0</p>
                     * @param _loginFailTimes <p>Threshold, login failure (crack) count, above 0</p>
                     * 
                     */
                    void SetLoginFailTimes(const uint64_t& _loginFailTimes);

                    /**
                     * 判断参数 LoginFailTimes 是否已赋值
                     * @return LoginFailTimes 是否已赋值
                     * 
                     */
                    bool LoginFailTimesHasBeenSet() const;

                private:

                    /**
                     * <p>Judgment duration, in minutes. Value: 1, 5, 10, 15, 20, 30, 60. The value must be unique for each option.</p>
                     */
                    uint64_t m_timeRange;
                    bool m_timeRangeHasBeenSet;

                    /**
                     * <p>Threshold, login failure (crack) count, above 0</p>
                     */
                    uint64_t m_loginFailTimes;
                    bool m_loginFailTimesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_BRUTEATTACKCONFIGRULEEDRINPUT_H_
