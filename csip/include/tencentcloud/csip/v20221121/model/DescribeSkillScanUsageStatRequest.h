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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANUSAGESTATREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANUSAGESTATREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeSkillScanUsageStat request structure.
                */
                class DescribeSkillScanUsageStatRequest : public AbstractModel
                {
                public:
                    DescribeSkillScanUsageStatRequest();
                    ~DescribeSkillScanUsageStatRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Start time. Statistics on tasks with an upload time not earlier than this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as EndTime. If not passed in, this month's data is used by default.
                     * @return StartTime Start time. Statistics on tasks with an upload time not earlier than this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as EndTime. If not passed in, this month's data is used by default.
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置Start time. Statistics on tasks with an upload time not earlier than this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as EndTime. If not passed in, this month's data is used by default.
                     * @param _startTime Start time. Statistics on tasks with an upload time not earlier than this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as EndTime. If not passed in, this month's data is used by default.
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取End time. Statistics on tasks with an upload time not after this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as StartTime. If not passed in, this month's data is used by default.
                     * @return EndTime End time. Statistics on tasks with an upload time not after this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as StartTime. If not passed in, this month's data is used by default.
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置End time. Statistics on tasks with an upload time not after this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as StartTime. If not passed in, this month's data is used by default.
                     * @param _endTime End time. Statistics on tasks with an upload time not after this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as StartTime. If not passed in, this month's data is used by default.
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                private:

                    /**
                     * Start time. Statistics on tasks with an upload time not earlier than this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as EndTime. If not passed in, this month's data is used by default.
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * End time. Statistics on tasks with an upload time not after this moment.
Parameter format: YYYY-MM-DD HH:mm:ss
Maximum length: 128 characters
Recommended to be passed in at the same time as StartTime. If not passed in, this month's data is used by default.
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANUSAGESTATREQUEST_H_
