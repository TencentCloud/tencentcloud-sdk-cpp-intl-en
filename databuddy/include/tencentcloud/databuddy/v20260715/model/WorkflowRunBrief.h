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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_WORKFLOWRUNBRIEF_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_WORKFLOWRUNBRIEF_H_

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
                * Running status of the workflow list item.
                */
                class WorkflowRunBrief : public AbstractModel
                {
                public:
                    WorkflowRunBrief();
                    ~WorkflowRunBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Workflow run ID.
                     * @return WorkflowRunId Workflow run ID.
                     * 
                     */
                    std::string GetWorkflowRunId() const;

                    /**
                     * 设置Workflow run ID.
                     * @param _workflowRunId Workflow run ID.
                     * 
                     */
                    void SetWorkflowRunId(const std::string& _workflowRunId);

                    /**
                     * 判断参数 WorkflowRunId 是否已赋值
                     * @return WorkflowRunId 是否已赋值
                     * 
                     */
                    bool WorkflowRunIdHasBeenSet() const;

                    /**
                     * 获取Run start time, in milliseconds timestamp.
                     * @return RunStartTime Run start time, in milliseconds timestamp.
                     * 
                     */
                    std::string GetRunStartTime() const;

                    /**
                     * 设置Run start time, in milliseconds timestamp.
                     * @param _runStartTime Run start time, in milliseconds timestamp.
                     * 
                     */
                    void SetRunStartTime(const std::string& _runStartTime);

                    /**
                     * 判断参数 RunStartTime 是否已赋值
                     * @return RunStartTime 是否已赋值
                     * 
                     */
                    bool RunStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Running status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Waiting&quot;), PENDING (&quot;Preparing&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), CANCELLED (&quot;Manually canceled&quot;), and so on.</p>
                     * @return RunState <p>Running status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Waiting&quot;), PENDING (&quot;Preparing&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), CANCELLED (&quot;Manually canceled&quot;), and so on.</p>
                     * 
                     */
                    std::string GetRunState() const;

                    /**
                     * 设置<p>Running status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Waiting&quot;), PENDING (&quot;Preparing&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), CANCELLED (&quot;Manually canceled&quot;), and so on.</p>
                     * @param _runState <p>Running status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Waiting&quot;), PENDING (&quot;Preparing&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), CANCELLED (&quot;Manually canceled&quot;), and so on.</p>
                     * 
                     */
                    void SetRunState(const std::string& _runState);

                    /**
                     * 判断参数 RunState 是否已赋值
                     * @return RunState 是否已赋值
                     * 
                     */
                    bool RunStateHasBeenSet() const;

                    /**
                     * 获取Run error code.
                     * @return ErrorCodeString Run error code.
                     * 
                     */
                    std::string GetErrorCodeString() const;

                    /**
                     * 设置Run error code.
                     * @param _errorCodeString Run error code.
                     * 
                     */
                    void SetErrorCodeString(const std::string& _errorCodeString);

                    /**
                     * 判断参数 ErrorCodeString 是否已赋值
                     * @return ErrorCodeString 是否已赋值
                     * 
                     */
                    bool ErrorCodeStringHasBeenSet() const;

                private:

                    /**
                     * Workflow run ID.
                     */
                    std::string m_workflowRunId;
                    bool m_workflowRunIdHasBeenSet;

                    /**
                     * Run start time, in milliseconds timestamp.
                     */
                    std::string m_runStartTime;
                    bool m_runStartTimeHasBeenSet;

                    /**
                     * <p>Running status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Waiting&quot;), PENDING (&quot;Preparing&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), CANCELLED (&quot;Manually canceled&quot;), and so on.</p>
                     */
                    std::string m_runState;
                    bool m_runStateHasBeenSet;

                    /**
                     * Run error code.
                     */
                    std::string m_errorCodeString;
                    bool m_errorCodeStringHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_WORKFLOWRUNBRIEF_H_
