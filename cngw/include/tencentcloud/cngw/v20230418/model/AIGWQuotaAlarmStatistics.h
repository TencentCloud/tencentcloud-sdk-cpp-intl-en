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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTAALARMSTATISTICS_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTAALARMSTATISTICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Number of consumer quota rules in warning state under the gateway.
                */
                class AIGWQuotaAlarmStatistics : public AbstractModel
                {
                public:
                    AIGWQuotaAlarmStatistics();
                    ~AIGWQuotaAlarmStatistics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of overages.</p>
                     * @return ExceededCount <p>Number of overages.</p>
                     * 
                     */
                    int64_t GetExceededCount() const;

                    /**
                     * 设置<p>Number of overages.</p>
                     * @param _exceededCount <p>Number of overages.</p>
                     * 
                     */
                    void SetExceededCount(const int64_t& _exceededCount);

                    /**
                     * 判断参数 ExceededCount 是否已赋值
                     * @return ExceededCount 是否已赋值
                     * 
                     */
                    bool ExceededCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of near-limit items.</p>
                     * @return NearLimitCount <p>Number of near-limit items.</p>
                     * 
                     */
                    int64_t GetNearLimitCount() const;

                    /**
                     * 设置<p>Number of near-limit items.</p>
                     * @param _nearLimitCount <p>Number of near-limit items.</p>
                     * 
                     */
                    void SetNearLimitCount(const int64_t& _nearLimitCount);

                    /**
                     * 判断参数 NearLimitCount 是否已赋值
                     * @return NearLimitCount 是否已赋值
                     * 
                     */
                    bool NearLimitCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of warnings.</p>
                     * @return WarningCount <p>Number of warnings.</p>
                     * 
                     */
                    int64_t GetWarningCount() const;

                    /**
                     * 设置<p>Number of warnings.</p>
                     * @param _warningCount <p>Number of warnings.</p>
                     * 
                     */
                    void SetWarningCount(const int64_t& _warningCount);

                    /**
                     * 判断参数 WarningCount 是否已赋值
                     * @return WarningCount 是否已赋值
                     * 
                     */
                    bool WarningCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of warnings.</p>
                     * @return TotalAlarmCount <p>Total number of warnings.</p>
                     * 
                     */
                    int64_t GetTotalAlarmCount() const;

                    /**
                     * 设置<p>Total number of warnings.</p>
                     * @param _totalAlarmCount <p>Total number of warnings.</p>
                     * 
                     */
                    void SetTotalAlarmCount(const int64_t& _totalAlarmCount);

                    /**
                     * 判断参数 TotalAlarmCount 是否已赋值
                     * @return TotalAlarmCount 是否已赋值
                     * 
                     */
                    bool TotalAlarmCountHasBeenSet() const;

                private:

                    /**
                     * <p>Number of overages.</p>
                     */
                    int64_t m_exceededCount;
                    bool m_exceededCountHasBeenSet;

                    /**
                     * <p>Number of near-limit items.</p>
                     */
                    int64_t m_nearLimitCount;
                    bool m_nearLimitCountHasBeenSet;

                    /**
                     * <p>Number of warnings.</p>
                     */
                    int64_t m_warningCount;
                    bool m_warningCountHasBeenSet;

                    /**
                     * <p>Total number of warnings.</p>
                     */
                    int64_t m_totalAlarmCount;
                    bool m_totalAlarmCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTAALARMSTATISTICS_H_
