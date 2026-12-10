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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * GetQueryRun request structure.
                */
                class GetQueryRunRequest : public AbstractModel
                {
                public:
                    GetQueryRunRequest();
                    ~GetQueryRunRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Subquery execution ID (corresponding to the underlying JobExecutionId), required</p>
                     * @return ExecutionId <p>Subquery execution ID (corresponding to the underlying JobExecutionId), required</p>
                     * 
                     */
                    std::string GetExecutionId() const;

                    /**
                     * 设置<p>Subquery execution ID (corresponding to the underlying JobExecutionId), required</p>
                     * @param _executionId <p>Subquery execution ID (corresponding to the underlying JobExecutionId), required</p>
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
                     * 获取<p>Run record ID (corresponding to the underlying JobId), required</p>
                     * @return RunId <p>Run record ID (corresponding to the underlying JobId), required</p>
                     * 
                     */
                    std::string GetRunId() const;

                    /**
                     * 设置<p>Run record ID (corresponding to the underlying JobId), required</p>
                     * @param _runId <p>Run record ID (corresponding to the underlying JobId), required</p>
                     * 
                     */
                    void SetRunId(const std::string& _runId);

                    /**
                     * 判断参数 RunId 是否已赋值
                     * @return RunId 是否已赋值
                     * 
                     */
                    bool RunIdHasBeenSet() const;

                    /**
                     * 获取<p>Workspace ID, required</p>
                     * @return WorkspaceId <p>Workspace ID, required</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID, required</p>
                     * @param _workspaceId <p>Workspace ID, required</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Subquery execution ID (corresponding to the underlying JobExecutionId), required</p>
                     */
                    std::string m_executionId;
                    bool m_executionIdHasBeenSet;

                    /**
                     * <p>Run record ID (corresponding to the underlying JobId), required</p>
                     */
                    std::string m_runId;
                    bool m_runIdHasBeenSet;

                    /**
                     * <p>Workspace ID, required</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNREQUEST_H_
