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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_TASKINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_TASKINFO_H_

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
                * Detection task information
                */
                class TaskInfo : public AbstractModel
                {
                public:
                    TaskInfo();
                    ~TaskInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Detection time</p>
                     * @return ScanTime <p>Detection time</p>
                     * 
                     */
                    std::string GetScanTime() const;

                    /**
                     * 设置<p>Detection time</p>
                     * @param _scanTime <p>Detection time</p>
                     * 
                     */
                    void SetScanTime(const std::string& _scanTime);

                    /**
                     * 判断参数 ScanTime 是否已赋值
                     * @return ScanTime 是否已赋值
                     * 
                     */
                    bool ScanTimeHasBeenSet() const;

                    /**
                     * 获取<p>Task ID</p>
                     * @return TaskID <p>Task ID</p>
                     * 
                     */
                    std::string GetTaskID() const;

                    /**
                     * 设置<p>Task ID</p>
                     * @param _taskID <p>Task ID</p>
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
                     * 获取<p>Task status.</p><p>Valid values:</p><ul><li>completed: Task completed</li><li>failed: Task failed</li><li>running: Task in progress</li></ul>
                     * @return Status <p>Task status.</p><p>Valid values:</p><ul><li>completed: Task completed</li><li>failed: Task failed</li><li>running: Task in progress</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Task status.</p><p>Valid values:</p><ul><li>completed: Task completed</li><li>failed: Task failed</li><li>running: Task in progress</li></ul>
                     * @param _status <p>Task status.</p><p>Valid values:</p><ul><li>completed: Task completed</li><li>failed: Task failed</li><li>running: Task in progress</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Task progress</p>
                     * @return Progress <p>Task progress</p>
                     * 
                     */
                    uint64_t GetProgress() const;

                    /**
                     * 设置<p>Task progress</p>
                     * @param _progress <p>Task progress</p>
                     * 
                     */
                    void SetProgress(const uint64_t& _progress);

                    /**
                     * 判断参数 Progress 是否已赋值
                     * @return Progress 是否已赋值
                     * 
                     */
                    bool ProgressHasBeenSet() const;

                    /**
                     * 获取<p>Total number of subtasks</p>
                     * @return SubTaskTotal <p>Total number of subtasks</p>
                     * 
                     */
                    uint64_t GetSubTaskTotal() const;

                    /**
                     * 设置<p>Total number of subtasks</p>
                     * @param _subTaskTotal <p>Total number of subtasks</p>
                     * 
                     */
                    void SetSubTaskTotal(const uint64_t& _subTaskTotal);

                    /**
                     * 判断参数 SubTaskTotal 是否已赋值
                     * @return SubTaskTotal 是否已赋值
                     * 
                     */
                    bool SubTaskTotalHasBeenSet() const;

                    /**
                     * 获取<p>Number of completed subtasks</p>
                     * @return SubTaskFinished <p>Number of completed subtasks</p>
                     * 
                     */
                    uint64_t GetSubTaskFinished() const;

                    /**
                     * 设置<p>Number of completed subtasks</p>
                     * @param _subTaskFinished <p>Number of completed subtasks</p>
                     * 
                     */
                    void SetSubTaskFinished(const uint64_t& _subTaskFinished);

                    /**
                     * 判断参数 SubTaskFinished 是否已赋值
                     * @return SubTaskFinished 是否已赋值
                     * 
                     */
                    bool SubTaskFinishedHasBeenSet() const;

                private:

                    /**
                     * <p>Detection time</p>
                     */
                    std::string m_scanTime;
                    bool m_scanTimeHasBeenSet;

                    /**
                     * <p>Task ID</p>
                     */
                    std::string m_taskID;
                    bool m_taskIDHasBeenSet;

                    /**
                     * <p>Task status.</p><p>Valid values:</p><ul><li>completed: Task completed</li><li>failed: Task failed</li><li>running: Task in progress</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Task progress</p>
                     */
                    uint64_t m_progress;
                    bool m_progressHasBeenSet;

                    /**
                     * <p>Total number of subtasks</p>
                     */
                    uint64_t m_subTaskTotal;
                    bool m_subTaskTotalHasBeenSet;

                    /**
                     * <p>Number of completed subtasks</p>
                     */
                    uint64_t m_subTaskFinished;
                    bool m_subTaskFinishedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_TASKINFO_H_
