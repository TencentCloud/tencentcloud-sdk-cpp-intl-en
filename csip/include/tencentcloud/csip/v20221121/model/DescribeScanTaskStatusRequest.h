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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESCANTASKSTATUSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESCANTASKSTATUSREQUEST_H_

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
                * DescribeScanTaskStatus request structure.
                */
                class DescribeScanTaskStatusRequest : public AbstractModel
                {
                public:
                    DescribeScanTaskStatusRequest();
                    ~DescribeScanTaskStatusRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Task ID</p><p>Parameter format: csip-main-task-xxxx</p>
                     * @return TaskID <p>Task ID</p><p>Parameter format: csip-main-task-xxxx</p>
                     * 
                     */
                    std::string GetTaskID() const;

                    /**
                     * 设置<p>Task ID</p><p>Parameter format: csip-main-task-xxxx</p>
                     * @param _taskID <p>Task ID</p><p>Parameter format: csip-main-task-xxxx</p>
                     * 
                     */
                    void SetTaskID(const std::string& _taskID);

                    /**
                     * 判断参数 TaskID 是否已赋值
                     * @return TaskID 是否已赋值
                     * 
                     */
                    bool TaskIDHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the group account.</p>
                     * @return MemberId <p>Member id of the group account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the group account.</p>
                     * @param _memberId <p>Member id of the group account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                private:

                    /**
                     * <p>Task ID</p><p>Parameter format: csip-main-task-xxxx</p>
                     */
                    std::string m_taskID;
                    bool m_taskIDHasBeenSet;

                    /**
                     * <p>Member id of the group account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESCANTASKSTATUSREQUEST_H_
