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

#ifndef TENCENTCLOUD_CKAFKA_V20190819_MODEL_CREATESYSTEMMAINTENANCETIMEREQUEST_H_
#define TENCENTCLOUD_CKAFKA_V20190819_MODEL_CREATESYSTEMMAINTENANCETIMEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ckafka
    {
        namespace V20190819
        {
            namespace Model
            {
                /**
                * CreateSystemMaintenanceTime request structure.
                */
                class CreateSystemMaintenanceTimeRequest : public AbstractModel
                {
                public:
                    CreateSystemMaintenanceTimeRequest();
                    ~CreateSystemMaintenanceTimeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Id of the ckafka cluster instance</p>
                     * @return InstanceId <p>Id of the ckafka cluster instance</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>Id of the ckafka cluster instance</p>
                     * @param _instanceId <p>Id of the ckafka cluster instance</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>Continuous maintenance duration, 1-24 hours</p>
                     * @return Duration <p>Continuous maintenance duration, 1-24 hours</p>
                     * 
                     */
                    int64_t GetDuration() const;

                    /**
                     * 设置<p>Continuous maintenance duration, 1-24 hours</p>
                     * @param _duration <p>Continuous maintenance duration, 1-24 hours</p>
                     * 
                     */
                    void SetDuration(const int64_t& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取<p>Maintenance duration. The first digit represents Monday. 0 indicates no maintenance, and 1 indicates maintenance.</p>
                     * @return Week <p>Maintenance duration. The first digit represents Monday. 0 indicates no maintenance, and 1 indicates maintenance.</p>
                     * 
                     */
                    std::vector<int64_t> GetWeek() const;

                    /**
                     * 设置<p>Maintenance duration. The first digit represents Monday. 0 indicates no maintenance, and 1 indicates maintenance.</p>
                     * @param _week <p>Maintenance duration. The first digit represents Monday. 0 indicates no maintenance, and 1 indicates maintenance.</p>
                     * 
                     */
                    void SetWeek(const std::vector<int64_t>& _week);

                    /**
                     * 判断参数 Week 是否已赋值
                     * @return Week 是否已赋值
                     * 
                     */
                    bool WeekHasBeenSet() const;

                    /**
                     * 获取<p>Daily maintenance window start time</p>
                     * @return StartTime <p>Daily maintenance window start time</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Daily maintenance window start time</p>
                     * @param _startTime <p>Daily maintenance window start time</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Id of the ckafka cluster instance</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Continuous maintenance duration, 1-24 hours</p>
                     */
                    int64_t m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * <p>Maintenance duration. The first digit represents Monday. 0 indicates no maintenance, and 1 indicates maintenance.</p>
                     */
                    std::vector<int64_t> m_week;
                    bool m_weekHasBeenSet;

                    /**
                     * <p>Daily maintenance window start time</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CKAFKA_V20190819_MODEL_CREATESYSTEMMAINTENANCETIMEREQUEST_H_
