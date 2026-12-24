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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLIMPORTTASKRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLIMPORTTASKRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwMCPToolImportResult.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Progress of the MCP Tools import task.
                */
                class CNAPIGwMCPToolImportTaskResult : public AbstractModel
                {
                public:
                    CNAPIGwMCPToolImportTaskResult();
                    ~CNAPIGwMCPToolImportTaskResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of failed imports.</p>
                     * @return FailedCount <p>Number of failed imports.</p>
                     * 
                     */
                    uint64_t GetFailedCount() const;

                    /**
                     * 设置<p>Number of failed imports.</p>
                     * @param _failedCount <p>Number of failed imports.</p>
                     * 
                     */
                    void SetFailedCount(const uint64_t& _failedCount);

                    /**
                     * 判断参数 FailedCount 是否已赋值
                     * @return FailedCount 是否已赋值
                     * 
                     */
                    bool FailedCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of processed imported tools.</p>
                     * @return ProcessedCount <p>Total number of processed imported tools.</p>
                     * 
                     */
                    uint64_t GetProcessedCount() const;

                    /**
                     * 设置<p>Total number of processed imported tools.</p>
                     * @param _processedCount <p>Total number of processed imported tools.</p>
                     * 
                     */
                    void SetProcessedCount(const uint64_t& _processedCount);

                    /**
                     * 判断参数 ProcessedCount 是否已赋值
                     * @return ProcessedCount 是否已赋值
                     * 
                     */
                    bool ProcessedCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of successfully imported tools.</p>
                     * @return SuccessCount <p>Number of successfully imported tools.</p>
                     * 
                     */
                    uint64_t GetSuccessCount() const;

                    /**
                     * 设置<p>Number of successfully imported tools.</p>
                     * @param _successCount <p>Number of successfully imported tools.</p>
                     * 
                     */
                    void SetSuccessCount(const uint64_t& _successCount);

                    /**
                     * 判断参数 SuccessCount 是否已赋值
                     * @return SuccessCount 是否已赋值
                     * 
                     */
                    bool SuccessCountHasBeenSet() const;

                    /**
                     * 获取<p>Task end time.</p>
                     * @return TaskEndTime <p>Task end time.</p>
                     * 
                     */
                    std::string GetTaskEndTime() const;

                    /**
                     * 设置<p>Task end time.</p>
                     * @param _taskEndTime <p>Task end time.</p>
                     * 
                     */
                    void SetTaskEndTime(const std::string& _taskEndTime);

                    /**
                     * 判断参数 TaskEndTime 是否已赋值
                     * @return TaskEndTime 是否已赋值
                     * 
                     */
                    bool TaskEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Task ID</p>
                     * @return TaskId <p>Task ID</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>Task ID</p>
                     * @param _taskId <p>Task ID</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Task start time.</p>
                     * @return TaskStartTime <p>Task start time.</p>
                     * 
                     */
                    std::string GetTaskStartTime() const;

                    /**
                     * 设置<p>Task start time.</p>
                     * @param _taskStartTime <p>Task start time.</p>
                     * 
                     */
                    void SetTaskStartTime(const std::string& _taskStartTime);

                    /**
                     * 判断参数 TaskStartTime 是否已赋值
                     * @return TaskStartTime 是否已赋值
                     * 
                     */
                    bool TaskStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Task status.</p><p>Enumeration values:</p><ul><li>Running: Running</li><li>End: Ended</li></ul>
                     * @return TaskStatus <p>Task status.</p><p>Enumeration values:</p><ul><li>Running: Running</li><li>End: Ended</li></ul>
                     * 
                     */
                    std::string GetTaskStatus() const;

                    /**
                     * 设置<p>Task status.</p><p>Enumeration values:</p><ul><li>Running: Running</li><li>End: Ended</li></ul>
                     * @param _taskStatus <p>Task status.</p><p>Enumeration values:</p><ul><li>Running: Running</li><li>End: Ended</li></ul>
                     * 
                     */
                    void SetTaskStatus(const std::string& _taskStatus);

                    /**
                     * 判断参数 TaskStatus 是否已赋值
                     * @return TaskStatus 是否已赋值
                     * 
                     */
                    bool TaskStatusHasBeenSet() const;

                    /**
                     * 获取<p>Import result details.</p>
                     * @return ToolsImportResult <p>Import result details.</p>
                     * 
                     */
                    std::vector<CNAPIGwMCPToolImportResult> GetToolsImportResult() const;

                    /**
                     * 设置<p>Import result details.</p>
                     * @param _toolsImportResult <p>Import result details.</p>
                     * 
                     */
                    void SetToolsImportResult(const std::vector<CNAPIGwMCPToolImportResult>& _toolsImportResult);

                    /**
                     * 判断参数 ToolsImportResult 是否已赋值
                     * @return ToolsImportResult 是否已赋值
                     * 
                     */
                    bool ToolsImportResultHasBeenSet() const;

                    /**
                     * 获取<p>Total number of Tools to be imported.</p>
                     * @return TotalCount <p>Total number of Tools to be imported.</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total number of Tools to be imported.</p>
                     * @param _totalCount <p>Total number of Tools to be imported.</p>
                     * 
                     */
                    void SetTotalCount(const uint64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>Number of failed imports.</p>
                     */
                    uint64_t m_failedCount;
                    bool m_failedCountHasBeenSet;

                    /**
                     * <p>Total number of processed imported tools.</p>
                     */
                    uint64_t m_processedCount;
                    bool m_processedCountHasBeenSet;

                    /**
                     * <p>Number of successfully imported tools.</p>
                     */
                    uint64_t m_successCount;
                    bool m_successCountHasBeenSet;

                    /**
                     * <p>Task end time.</p>
                     */
                    std::string m_taskEndTime;
                    bool m_taskEndTimeHasBeenSet;

                    /**
                     * <p>Task ID</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>Task start time.</p>
                     */
                    std::string m_taskStartTime;
                    bool m_taskStartTimeHasBeenSet;

                    /**
                     * <p>Task status.</p><p>Enumeration values:</p><ul><li>Running: Running</li><li>End: Ended</li></ul>
                     */
                    std::string m_taskStatus;
                    bool m_taskStatusHasBeenSet;

                    /**
                     * <p>Import result details.</p>
                     */
                    std::vector<CNAPIGwMCPToolImportResult> m_toolsImportResult;
                    bool m_toolsImportResultHasBeenSet;

                    /**
                     * <p>Total number of Tools to be imported.</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWMCPTOOLIMPORTTASKRESULT_H_
