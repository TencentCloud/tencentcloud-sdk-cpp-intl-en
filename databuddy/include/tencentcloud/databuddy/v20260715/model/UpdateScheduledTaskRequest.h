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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ScheduledTaskFile.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateScheduledTask request structure.
                */
                class UpdateScheduledTaskRequest : public AbstractModel
                {
                public:
                    UpdateScheduledTaskRequest();
                    ~UpdateScheduledTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID</p>
                     * @return WorkspaceId <p>Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID</p>
                     * @param _workspaceId <p>Workspace ID</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Unique ID of the scheduled task</p>
                     * @return ScheduledTaskId <p>Unique ID of the scheduled task</p>
                     * 
                     */
                    std::string GetScheduledTaskId() const;

                    /**
                     * 设置<p>Unique ID of the scheduled task</p>
                     * @param _scheduledTaskId <p>Unique ID of the scheduled task</p>
                     * 
                     */
                    void SetScheduledTaskId(const std::string& _scheduledTaskId);

                    /**
                     * 判断参数 ScheduledTaskId 是否已赋值
                     * @return ScheduledTaskId 是否已赋值
                     * 
                     */
                    bool ScheduledTaskIdHasBeenSet() const;

                    /**
                     * 获取<p>List of newly uploaded files in this edit, referenced in the Prompt through the placeholder [file:FileId/Name]. Only the newly added files need to be specified; Historical files are already in the sandbox and do not need to be re-uploaded.</p>
                     * @return Files <p>List of newly uploaded files in this edit, referenced in the Prompt through the placeholder [file:FileId/Name]. Only the newly added files need to be specified; Historical files are already in the sandbox and do not need to be re-uploaded.</p>
                     * 
                     */
                    std::vector<ScheduledTaskFile> GetFiles() const;

                    /**
                     * 设置<p>List of newly uploaded files in this edit, referenced in the Prompt through the placeholder [file:FileId/Name]. Only the newly added files need to be specified; Historical files are already in the sandbox and do not need to be re-uploaded.</p>
                     * @param _files <p>List of newly uploaded files in this edit, referenced in the Prompt through the placeholder [file:FileId/Name]. Only the newly added files need to be specified; Historical files are already in the sandbox and do not need to be re-uploaded.</p>
                     * 
                     */
                    void SetFiles(const std::vector<ScheduledTaskFile>& _files);

                    /**
                     * 判断参数 Files 是否已赋值
                     * @return Files 是否已赋值
                     * 
                     */
                    bool FilesHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Unique ID of the scheduled task</p>
                     */
                    std::string m_scheduledTaskId;
                    bool m_scheduledTaskIdHasBeenSet;

                    /**
                     * <p>List of newly uploaded files in this edit, referenced in the Prompt through the placeholder [file:FileId/Name]. Only the newly added files need to be specified; Historical files are already in the sandbox and do not need to be re-uploaded.</p>
                     */
                    std::vector<ScheduledTaskFile> m_files;
                    bool m_filesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKREQUEST_H_
