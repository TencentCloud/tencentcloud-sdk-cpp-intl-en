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

#ifndef TENCENTCLOUD_SQLSERVER_V20180328_MODEL_STARTDBINSTANCEREQUEST_H_
#define TENCENTCLOUD_SQLSERVER_V20180328_MODEL_STARTDBINSTANCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Sqlserver
    {
        namespace V20180328
        {
            namespace Model
            {
                /**
                * StartDBInstance request structure.
                */
                class StartDBInstanceRequest : public AbstractModel
                {
                public:
                    StartDBInstanceRequest();
                    ~StartDBInstanceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Instance ID.</p>
                     * @return InstanceId <p>Instance ID.</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _instanceId <p>Instance ID.</p>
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
                     * 获取<p>Pause setting. 0: pause immediately; 1: pause within the maintenance time window. Default value: 0.</p><p>Valid values:</p><ul><li>Pause immediately: 0</li><li>Pause within the maintenance time window: 1</li></ul>
                     * @return WaitSwitch <p>Pause setting. 0: pause immediately; 1: pause within the maintenance time window. Default value: 0.</p><p>Valid values:</p><ul><li>Pause immediately: 0</li><li>Pause within the maintenance time window: 1</li></ul>
                     * 
                     */
                    int64_t GetWaitSwitch() const;

                    /**
                     * 设置<p>Pause setting. 0: pause immediately; 1: pause within the maintenance time window. Default value: 0.</p><p>Valid values:</p><ul><li>Pause immediately: 0</li><li>Pause within the maintenance time window: 1</li></ul>
                     * @param _waitSwitch <p>Pause setting. 0: pause immediately; 1: pause within the maintenance time window. Default value: 0.</p><p>Valid values:</p><ul><li>Pause immediately: 0</li><li>Pause within the maintenance time window: 1</li></ul>
                     * 
                     */
                    void SetWaitSwitch(const int64_t& _waitSwitch);

                    /**
                     * 判断参数 WaitSwitch 是否已赋值
                     * @return WaitSwitch 是否已赋值
                     * 
                     */
                    bool WaitSwitchHasBeenSet() const;

                private:

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Pause setting. 0: pause immediately; 1: pause within the maintenance time window. Default value: 0.</p><p>Valid values:</p><ul><li>Pause immediately: 0</li><li>Pause within the maintenance time window: 1</li></ul>
                     */
                    int64_t m_waitSwitch;
                    bool m_waitSwitchHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SQLSERVER_V20180328_MODEL_STARTDBINSTANCEREQUEST_H_
