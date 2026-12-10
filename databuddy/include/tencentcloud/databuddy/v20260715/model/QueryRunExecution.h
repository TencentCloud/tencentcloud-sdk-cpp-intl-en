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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUNEXECUTION_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUNEXECUTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * SQL script subquery execution record
                */
                class QueryRunExecution : public AbstractModel
                {
                public:
                    QueryRunExecution();
                    ~QueryRunExecution() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Subquery execution content
                     * @return Content Subquery execution content
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置Subquery execution content
                     * @param _content Subquery execution content
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取End execution time (seconds)
                     * @return EndTime End execution time (seconds)
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置End execution time (seconds)
                     * @param _endTime End execution time (seconds)
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取Error message for execution failure
                     * @return ErrorMessage Error message for execution failure
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置Error message for execution failure
                     * @param _errorMessage Error message for execution failure
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取Subquery execution ID
                     * @return ExecutionId Subquery execution ID
                     * 
                     */
                    std::string GetExecutionId() const;

                    /**
                     * 设置Subquery execution ID
                     * @param _executionId Subquery execution ID
                     * 
                     */
                    void SetExecutionId(const std::string& _executionId);

                    /**
                     * 判断参数 ExecutionId 是否已赋值
                     * @return ExecutionId 是否已赋值
                     * 
                     */
                    bool ExecutionIdHasBeenSet() const;

                    /**
                     * 获取Subquery name
                     * @return ExecutionName Subquery name
                     * 
                     */
                    std::string GetExecutionName() const;

                    /**
                     * 设置Subquery name
                     * @param _executionName Subquery name
                     * 
                     */
                    void SetExecutionName(const std::string& _executionName);

                    /**
                     * 判断参数 ExecutionName 是否已赋值
                     * @return ExecutionName 是否已赋值
                     * 
                     */
                    bool ExecutionNameHasBeenSet() const;

                    /**
                     * 获取Start execution time (seconds)
                     * @return StartTime Start execution time (seconds)
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置Start execution time (seconds)
                     * @param _startTime Start execution time (seconds)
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
                     * 获取Subquery status. For valid values, see common.exec_job.ExecJobStatus.
                     * @return Status Subquery status. For valid values, see common.exec_job.ExecJobStatus.
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置Subquery status. For valid values, see common.exec_job.ExecJobStatus.
                     * @param _status Subquery status. For valid values, see common.exec_job.ExecJobStatus.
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
                     * 获取Execution duration
                     * @return TimeCost Execution duration
                     * 
                     */
                    std::string GetTimeCost() const;

                    /**
                     * 设置Execution duration
                     * @param _timeCost Execution duration
                     * 
                     */
                    void SetTimeCost(const std::string& _timeCost);

                    /**
                     * 判断参数 TimeCost 是否已赋值
                     * @return TimeCost 是否已赋值
                     * 
                     */
                    bool TimeCostHasBeenSet() const;

                private:

                    /**
                     * Subquery execution content
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * End execution time (seconds)
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * Error message for execution failure
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * Subquery execution ID
                     */
                    std::string m_executionId;
                    bool m_executionIdHasBeenSet;

                    /**
                     * Subquery name
                     */
                    std::string m_executionName;
                    bool m_executionNameHasBeenSet;

                    /**
                     * Start execution time (seconds)
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * Subquery status. For valid values, see common.exec_job.ExecJobStatus.
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * Execution duration
                     */
                    std::string m_timeCost;
                    bool m_timeCostHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUNEXECUTION_H_
