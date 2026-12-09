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

#ifndef TENCENTCLOUD_WEDATA_V20210820_MODEL_INSTANCELIFEDETAILDTO_H_
#define TENCENTCLOUD_WEDATA_V20210820_MODEL_INSTANCELIFEDETAILDTO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Wedata
    {
        namespace V20210820
        {
            namespace Model
            {
                /**
                * Instance Lifecycle Detail
                */
                class InstanceLifeDetailDto : public AbstractModel
                {
                public:
                    InstanceLifeDetailDto();
                    ~InstanceLifeDetailDto() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取**Instance status**
- [0] indicates waiting for an event
- [12] indicates waiting for upstream
- [6, 7, 9, 10, 18] indicates waiting to run
- [1, 19, 22] indicates running
- [21] indicates skipped
- [3] indicates failed retry
- [8, 4, 5, 13] indicates failed
- [2] indicates success
                     * @return State **Instance status**
- [0] indicates waiting for an event
- [12] indicates waiting for upstream
- [6, 7, 9, 10, 18] indicates waiting to run
- [1, 19, 22] indicates running
- [21] indicates skipped
- [3] indicates failed retry
- [8, 4, 5, 13] indicates failed
- [2] indicates success
                     * 
                     */
                    std::string GetState() const;

                    /**
                     * 设置**Instance status**
- [0] indicates waiting for an event
- [12] indicates waiting for upstream
- [6, 7, 9, 10, 18] indicates waiting to run
- [1, 19, 22] indicates running
- [21] indicates skipped
- [3] indicates failed retry
- [8, 4, 5, 13] indicates failed
- [2] indicates success
                     * @param _state **Instance status**
- [0] indicates waiting for an event
- [12] indicates waiting for upstream
- [6, 7, 9, 10, 18] indicates waiting to run
- [1, 19, 22] indicates running
- [21] indicates skipped
- [3] indicates failed retry
- [8, 4, 5, 13] indicates failed
- [2] indicates success
                     * 
                     */
                    void SetState(const std::string& _state);

                    /**
                     * 判断参数 State 是否已赋值
                     * @return State 是否已赋值
                     * 
                     */
                    bool StateHasBeenSet() const;

                    /**
                     * 获取Time when the status started
                     * @return StartTime Time when the status started
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置Time when the status started
                     * @param _startTime Time when the status started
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
                     * 获取**Instance lifecycle stage status**

- WAIT_UPSTREAM indicates waiting for event/upstream status
- WAIT_RUN indicates waiting for running status
- RUNNING indicates running status
- COMPLETE indicates final state - completed
- FAILED indicates final state - failed retry
- EXPIRED indicates final state - failed
- SKIP_RUNNING indicates final state - branch skipped by upstream branch node
- HISTORY indicates compatibility with historical instances before 2024-03-30. Instances after that date do not need to pay attention to this enum type.
                     * @return DetailState **Instance lifecycle stage status**

- WAIT_UPSTREAM indicates waiting for event/upstream status
- WAIT_RUN indicates waiting for running status
- RUNNING indicates running status
- COMPLETE indicates final state - completed
- FAILED indicates final state - failed retry
- EXPIRED indicates final state - failed
- SKIP_RUNNING indicates final state - branch skipped by upstream branch node
- HISTORY indicates compatibility with historical instances before 2024-03-30. Instances after that date do not need to pay attention to this enum type.
                     * 
                     */
                    std::string GetDetailState() const;

                    /**
                     * 设置**Instance lifecycle stage status**

- WAIT_UPSTREAM indicates waiting for event/upstream status
- WAIT_RUN indicates waiting for running status
- RUNNING indicates running status
- COMPLETE indicates final state - completed
- FAILED indicates final state - failed retry
- EXPIRED indicates final state - failed
- SKIP_RUNNING indicates final state - branch skipped by upstream branch node
- HISTORY indicates compatibility with historical instances before 2024-03-30. Instances after that date do not need to pay attention to this enum type.
                     * @param _detailState **Instance lifecycle stage status**

- WAIT_UPSTREAM indicates waiting for event/upstream status
- WAIT_RUN indicates waiting for running status
- RUNNING indicates running status
- COMPLETE indicates final state - completed
- FAILED indicates final state - failed retry
- EXPIRED indicates final state - failed
- SKIP_RUNNING indicates final state - branch skipped by upstream branch node
- HISTORY indicates compatibility with historical instances before 2024-03-30. Instances after that date do not need to pay attention to this enum type.
                     * 
                     */
                    void SetDetailState(const std::string& _detailState);

                    /**
                     * 判断参数 DetailState 是否已赋值
                     * @return DetailState 是否已赋值
                     * 
                     */
                    bool DetailStateHasBeenSet() const;

                    /**
                     * 获取Time when the status ended
                     * @return EndTime Time when the status ended
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置Time when the status ended
                     * @param _endTime Time when the status ended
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
                     * **Instance status**
- [0] indicates waiting for an event
- [12] indicates waiting for upstream
- [6, 7, 9, 10, 18] indicates waiting to run
- [1, 19, 22] indicates running
- [21] indicates skipped
- [3] indicates failed retry
- [8, 4, 5, 13] indicates failed
- [2] indicates success
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * Time when the status started
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * **Instance lifecycle stage status**

- WAIT_UPSTREAM indicates waiting for event/upstream status
- WAIT_RUN indicates waiting for running status
- RUNNING indicates running status
- COMPLETE indicates final state - completed
- FAILED indicates final state - failed retry
- EXPIRED indicates final state - failed
- SKIP_RUNNING indicates final state - branch skipped by upstream branch node
- HISTORY indicates compatibility with historical instances before 2024-03-30. Instances after that date do not need to pay attention to this enum type.
                     */
                    std::string m_detailState;
                    bool m_detailStateHasBeenSet;

                    /**
                     * Time when the status ended
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WEDATA_V20210820_MODEL_INSTANCELIFEDETAILDTO_H_
