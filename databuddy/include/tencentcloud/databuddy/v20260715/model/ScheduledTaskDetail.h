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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKDETAIL_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKDETAIL_H_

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
                * Scheduled task details
                */
                class ScheduledTaskDetail : public AbstractModel
                {
                public:
                    ScheduledTaskDetail();
                    ~ScheduledTaskDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Unique identifier of the scheduled task.</p>
                     * @return ScheduledTaskId <p>Unique identifier of the scheduled task.</p>
                     * 
                     */
                    std::string GetScheduledTaskId() const;

                    /**
                     * 设置<p>Unique identifier of the scheduled task.</p>
                     * @param _scheduledTaskId <p>Unique identifier of the scheduled task.</p>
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
                     * 获取<p>Task name.</p>
                     * @return Name <p>Task name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Task name.</p>
                     * @param _name <p>Task name.</p>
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
                     * 获取<p>Task prompt.</p>
                     * @return Prompt <p>Task prompt.</p>
                     * 
                     */
                    std::string GetPrompt() const;

                    /**
                     * 设置<p>Task prompt.</p>
                     * @param _prompt <p>Task prompt.</p>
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
                     * 获取<p>Six-field cron expression.</p>
                     * @return Schedule <p>Six-field cron expression.</p>
                     * 
                     */
                    std::string GetSchedule() const;

                    /**
                     * 设置<p>Six-field cron expression.</p>
                     * @param _schedule <p>Six-field cron expression.</p>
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
                     * 获取<p>Task status: 1=ACTIVE, 2=PAUSED.</p>
                     * @return Status <p>Task status: 1=ACTIVE, 2=PAUSED.</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>Task status: 1=ACTIVE, 2=PAUSED.</p>
                     * @param _status <p>Task status: 1=ACTIVE, 2=PAUSED.</p>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Session type: 1=data analysis, 2=data engineering.</p>
                     * @return SessionType <p>Session type: 1=data analysis, 2=data engineering.</p>
                     * 
                     */
                    int64_t GetSessionType() const;

                    /**
                     * 设置<p>Session type: 1=data analysis, 2=data engineering.</p>
                     * @param _sessionType <p>Session type: 1=data analysis, 2=data engineering.</p>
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
                     * 获取<p>Analytic space ID.</p>
                     * @return AnalysisSpaceId <p>Analytic space ID.</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>Analytic space ID.</p>
                     * @param _analysisSpaceId <p>Analytic space ID.</p>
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
                     * 获取<p>Workspace ID.</p>
                     * @return WorkspaceId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _workspaceId <p>Workspace ID.</p>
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
                     * 获取<p>Creator UIN.</p>
                     * @return CreateUserUin <p>Creator UIN.</p>
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置<p>Creator UIN.</p>
                     * @param _createUserUin <p>Creator UIN.</p>
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>Creation time, a millisecond Unix timestamp string.</p>
                     * @return CreateTime <p>Creation time, a millisecond Unix timestamp string.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time, a millisecond Unix timestamp string.</p>
                     * @param _createTime <p>Creation time, a millisecond Unix timestamp string.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Last modification time, a millisecond Unix timestamp string.</p>
                     * @return ModifyTime <p>Last modification time, a millisecond Unix timestamp string.</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Last modification time, a millisecond Unix timestamp string.</p>
                     * @param _modifyTime <p>Last modification time, a millisecond Unix timestamp string.</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>Effective start time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     * @return StartTime <p>Effective start time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Effective start time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     * @param _startTime <p>Effective start time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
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
                     * 获取<p>Effective end time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     * @return EndTime <p>Effective end time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>Effective end time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     * @param _endTime <p>Effective end time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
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
                     * 获取<p>List of skill IDs.</p>
                     * @return SkillIds <p>List of skill IDs.</p>
                     * 
                     */
                    std::string GetSkillIds() const;

                    /**
                     * 设置<p>List of skill IDs.</p>
                     * @param _skillIds <p>List of skill IDs.</p>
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
                     * 获取<p>Model ID.</p>
                     * @return ModelId <p>Model ID.</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>Model ID.</p>
                     * @param _modelId <p>Model ID.</p>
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
                     * 获取<p>Scheduling type: 1=daily, 2=interval, 3=once.</p>
                     * @return ScheduleType <p>Scheduling type: 1=daily, 2=interval, 3=once.</p>
                     * 
                     */
                    int64_t GetScheduleType() const;

                    /**
                     * 设置<p>Scheduling type: 1=daily, 2=interval, 3=once.</p>
                     * @param _scheduleType <p>Scheduling type: 1=daily, 2=interval, 3=once.</p>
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
                     * 获取<p>Last modified by UIN.</p>
                     * @return UpdateUserUin <p>Last modified by UIN.</p>
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>Last modified by UIN.</p>
                     * @param _updateUserUin <p>Last modified by UIN.</p>
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>List of mcpIds (comma-separated).</p>
                     * @return MCPIds <p>List of mcpIds (comma-separated).</p>
                     * 
                     */
                    std::string GetMCPIds() const;

                    /**
                     * 设置<p>List of mcpIds (comma-separated).</p>
                     * @param _mCPIds <p>List of mcpIds (comma-separated).</p>
                     * 
                     */
                    void SetMCPIds(const std::string& _mCPIds);

                    /**
                     * 判断参数 MCPIds 是否已赋值
                     * @return MCPIds 是否已赋值
                     * 
                     */
                    bool MCPIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Unique identifier of the scheduled task.</p>
                     */
                    std::string m_scheduledTaskId;
                    bool m_scheduledTaskIdHasBeenSet;

                    /**
                     * <p>Task name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Task prompt.</p>
                     */
                    std::string m_prompt;
                    bool m_promptHasBeenSet;

                    /**
                     * <p>Six-field cron expression.</p>
                     */
                    std::string m_schedule;
                    bool m_scheduleHasBeenSet;

                    /**
                     * <p>Task status: 1=ACTIVE, 2=PAUSED.</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Session type: 1=data analysis, 2=data engineering.</p>
                     */
                    int64_t m_sessionType;
                    bool m_sessionTypeHasBeenSet;

                    /**
                     * <p>Analytic space ID.</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Creator UIN.</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>Creation time, a millisecond Unix timestamp string.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Last modification time, a millisecond Unix timestamp string.</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Effective start time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Effective end time, a millisecond timestamp string of local midnight in the Shanghai time zone; 0 indicates not passing this parameter.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>List of skill IDs.</p>
                     */
                    std::string m_skillIds;
                    bool m_skillIdsHasBeenSet;

                    /**
                     * <p>Model ID.</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>Scheduling type: 1=daily, 2=interval, 3=once.</p>
                     */
                    int64_t m_scheduleType;
                    bool m_scheduleTypeHasBeenSet;

                    /**
                     * <p>Last modified by UIN.</p>
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>List of mcpIds (comma-separated).</p>
                     */
                    std::string m_mCPIds;
                    bool m_mCPIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKDETAIL_H_
