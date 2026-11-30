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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_STOPMIGRATIONTASKRESPONSE_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_STOPMIGRATIONTASKRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * StopMigrationTask response structure.
                */
                class StopMigrationTaskResponse : public AbstractModel
                {
                public:
                    StopMigrationTaskResponse();
                    ~StopMigrationTaskResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Migration Task Id
                     * @return TaskId Migration Task Id
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.
                     * @return Status Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * Migration Task Id
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_STOPMIGRATIONTASKRESPONSE_H_
