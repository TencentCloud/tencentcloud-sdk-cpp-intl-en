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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATESCHEDULEDTASKREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATESCHEDULEDTASKREQUEST_H_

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
                * CreateScheduledTask request structure.
                */
                class CreateScheduledTaskRequest : public AbstractModel
                {
                public:
                    CreateScheduledTaskRequest();
                    ~CreateScheduledTaskRequest() = default;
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
                     * 获取<p>Task name, up to 256 characters</p>
                     * @return Name <p>Task name, up to 256 characters</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Task name, up to 256 characters</p>
                     * @param _name <p>Task name, up to 256 characters</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Task prompt</p>
                     * @return Prompt <p>Task prompt</p>
                     * 
                     */
                    std::string GetPrompt() const;

                    /**
                     * 设置<p>Task prompt</p>
                     * @param _prompt <p>Task prompt</p>
                     * 
                     */
                    void SetPrompt(const std::string& _prompt);

                    /**
                     * 判断参数 Prompt 是否已赋值
                     * @return Prompt 是否已赋值
                     * 
                     */
                    bool PromptHasBeenSet() const;

                    /**
                     * 获取<p>Six-field cron expression</p>
                     * @return Schedule <p>Six-field cron expression</p>
                     * 
                     */
                    std::string GetSchedule() const;

                    /**
                     * 设置<p>Six-field cron expression</p>
                     * @param _schedule <p>Six-field cron expression</p>
                     * 
                     */
                    void SetSchedule(const std::string& _schedule);

                    /**
                     * 判断参数 Schedule 是否已赋值
                     * @return Schedule 是否已赋值
                     * 
                     */
                    bool ScheduleHasBeenSet() const;

                    /**
                     * 获取<p>Session type: 1=data analysis, 2=data engineering</p>
                     * @return SessionType <p>Session type: 1=data analysis, 2=data engineering</p>
                     * 
                     */
                    int64_t GetSessionType() const;

                    /**
                     * 设置<p>Session type: 1=data analysis, 2=data engineering</p>
                     * @param _sessionType <p>Session type: 1=data analysis, 2=data engineering</p>
                     * 
                     */
                    void SetSessionType(const int64_t& _sessionType);

                    /**
                     * 判断参数 SessionType 是否已赋值
                     * @return SessionType 是否已赋值
                     * 
                     */
                    bool SessionTypeHasBeenSet() const;

                    /**
                     * 获取<p>Scheduling type: 1=daily, 2=interval, 3=once</p>
                     * @return ScheduleType <p>Scheduling type: 1=daily, 2=interval, 3=once</p>
                     * 
                     */
                    int64_t GetScheduleType() const;

                    /**
                     * 设置<p>Scheduling type: 1=daily, 2=interval, 3=once</p>
                     * @param _scheduleType <p>Scheduling type: 1=daily, 2=interval, 3=once</p>
                     * 
                     */
                    void SetScheduleType(const int64_t& _scheduleType);

                    /**
                     * 判断参数 ScheduleType 是否已赋值
                     * @return ScheduleType 是否已赋值
                     * 
                     */
                    bool ScheduleTypeHasBeenSet() const;

                    /**
                     * 获取<p>Analysis space ID associated with the data analysis task</p>
                     * @return AnalysisSpaceId <p>Analysis space ID associated with the data analysis task</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>Analysis space ID associated with the data analysis task</p>
                     * @param _analysisSpaceId <p>Analysis space ID associated with the data analysis task</p>
                     * 
                     */
                    void SetAnalysisSpaceId(const std::string& _analysisSpaceId);

                    /**
                     * 判断参数 AnalysisSpaceId 是否已赋值
                     * @return AnalysisSpaceId 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>List of skill IDs</p>
                     * @return SkillIds <p>List of skill IDs</p>
                     * 
                     */
                    std::string GetSkillIds() const;

                    /**
                     * 设置<p>List of skill IDs</p>
                     * @param _skillIds <p>List of skill IDs</p>
                     * 
                     */
                    void SetSkillIds(const std::string& _skillIds);

                    /**
                     * 判断参数 SkillIds 是否已赋值
                     * @return SkillIds 是否已赋值
                     * 
                     */
                    bool SkillIdsHasBeenSet() const;

                    /**
                     * 获取<p>Model ID</p>
                     * @return ModelId <p>Model ID</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>Model ID</p>
                     * @param _modelId <p>Model ID</p>
                     * 
                     */
                    void SetModelId(const std::string& _modelId);

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     * @return StartTime <p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     * @param _startTime <p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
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
                     * 获取<p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     * @return EndTime <p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     * @param _endTime <p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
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
                     * 获取<p>List of MCP IDs (mcpconnectionid)</p>
                     * @return MCPIds <p>List of MCP IDs (mcpconnectionid)</p>
                     * 
                     */
                    std::string GetMCPIds() const;

                    /**
                     * 设置<p>List of MCP IDs (mcpconnectionid)</p>
                     * @param _mCPIds <p>List of MCP IDs (mcpconnectionid)</p>
                     * 
                     */
                    void SetMCPIds(const std::string& _mCPIds);

                    /**
                     * 判断参数 MCPIds 是否已赋值
                     * @return MCPIds 是否已赋值
                     * 
                     */
                    bool MCPIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of files newly uploaded this time, referenced in the Prompt through the placeholder [file:FileId/Name]; Written once to the task sandbox /root/uploads/{FileId}/{Name} upon creation, and not stored in the database.</p>
                     * @return Files <p>List of files newly uploaded this time, referenced in the Prompt through the placeholder [file:FileId/Name]; Written once to the task sandbox /root/uploads/{FileId}/{Name} upon creation, and not stored in the database.</p>
                     * 
                     */
                    std::vector<ScheduledTaskFile> GetFiles() const;

                    /**
                     * 设置<p>List of files newly uploaded this time, referenced in the Prompt through the placeholder [file:FileId/Name]; Written once to the task sandbox /root/uploads/{FileId}/{Name} upon creation, and not stored in the database.</p>
                     * @param _files <p>List of files newly uploaded this time, referenced in the Prompt through the placeholder [file:FileId/Name]; Written once to the task sandbox /root/uploads/{FileId}/{Name} upon creation, and not stored in the database.</p>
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
                     * <p>Task name, up to 256 characters</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Task prompt</p>
                     */
                    std::string m_prompt;
                    bool m_promptHasBeenSet;

                    /**
                     * <p>Six-field cron expression</p>
                     */
                    std::string m_schedule;
                    bool m_scheduleHasBeenSet;

                    /**
                     * <p>Session type: 1=data analysis, 2=data engineering</p>
                     */
                    int64_t m_sessionType;
                    bool m_sessionTypeHasBeenSet;

                    /**
                     * <p>Scheduling type: 1=daily, 2=interval, 3=once</p>
                     */
                    int64_t m_scheduleType;
                    bool m_scheduleTypeHasBeenSet;

                    /**
                     * <p>Analysis space ID associated with the data analysis task</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>List of skill IDs</p>
                     */
                    std::string m_skillIds;
                    bool m_skillIdsHasBeenSet;

                    /**
                     * <p>Model ID</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Millisecond timestamp string of local midnight in the Shanghai time zone; 0 means not passed</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>List of MCP IDs (mcpconnectionid)</p>
                     */
                    std::string m_mCPIds;
                    bool m_mCPIdsHasBeenSet;

                    /**
                     * <p>List of files newly uploaded this time, referenced in the Prompt through the placeholder [file:FileId/Name]; Written once to the task sandbox /root/uploads/{FileId}/{Name} upon creation, and not stored in the database.</p>
                     */
                    std::vector<ScheduledTaskFile> m_files;
                    bool m_filesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATESCHEDULEDTASKREQUEST_H_
