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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_WORKFLOWRUN_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_WORKFLOWRUN_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ResourceGroupInfo.h>
#include <tencentcloud/databuddy/v20260715/model/LabelBrief.h>
#include <tencentcloud/databuddy/v20260715/model/AdvancedParameter.h>
#include <tencentcloud/databuddy/v20260715/model/FileArrivalConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Workflow run information
                */
                class WorkflowRun : public AbstractModel
                {
                public:
                    WorkflowRun();
                    ~WorkflowRun() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Main account ID</p>
                     * @return AppId <p>Main account ID</p>
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 设置<p>Main account ID</p>
                     * @param _appId <p>Main account ID</p>
                     * 
                     */
                    void SetAppId(const std::string& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>Workflow name</p>
                     * @return WorkflowName <p>Workflow name</p>
                     * 
                     */
                    std::string GetWorkflowName() const;

                    /**
                     * 设置<p>Workflow name</p>
                     * @param _workflowName <p>Workflow name</p>
                     * 
                     */
                    void SetWorkflowName(const std::string& _workflowName);

                    /**
                     * 判断参数 WorkflowName 是否已赋值
                     * @return WorkflowName 是否已赋值
                     * 
                     */
                    bool WorkflowNameHasBeenSet() const;

                    /**
                     * 获取<p>Workflow ID</p>
                     * @return WorkflowId <p>Workflow ID</p>
                     * 
                     */
                    std::string GetWorkflowId() const;

                    /**
                     * 设置<p>Workflow ID</p>
                     * @param _workflowId <p>Workflow ID</p>
                     * 
                     */
                    void SetWorkflowId(const std::string& _workflowId);

                    /**
                     * 判断参数 WorkflowId 是否已赋值
                     * @return WorkflowId 是否已赋值
                     * 
                     */
                    bool WorkflowIdHasBeenSet() const;

                    /**
                     * 获取<p>Workflow run ID</p>
                     * @return WorkflowRunId <p>Workflow run ID</p>
                     * 
                     */
                    std::string GetWorkflowRunId() const;

                    /**
                     * 设置<p>Workflow run ID</p>
                     * @param _workflowRunId <p>Workflow run ID</p>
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
                     * 获取<p>Trigger mode. Valid values: Scheduler, ManualTrigger, and Event (see SchedulerTriggerType).</p>
                     * @return TriggerType <p>Trigger mode. Valid values: Scheduler, ManualTrigger, and Event (see SchedulerTriggerType).</p>
                     * 
                     */
                    std::string GetTriggerType() const;

                    /**
                     * 设置<p>Trigger mode. Valid values: Scheduler, ManualTrigger, and Event (see SchedulerTriggerType).</p>
                     * @param _triggerType <p>Trigger mode. Valid values: Scheduler, ManualTrigger, and Event (see SchedulerTriggerType).</p>
                     * 
                     */
                    void SetTriggerType(const std::string& _triggerType);

                    /**
                     * 判断参数 TriggerType 是否已赋值
                     * @return TriggerType 是否已赋值
                     * 
                     */
                    bool TriggerTypeHasBeenSet() const;

                    /**
                     * 获取<p>Run start time, in milliseconds timestamp.</p>
                     * @return RunStartTime <p>Run start time, in milliseconds timestamp.</p>
                     * 
                     */
                    std::string GetRunStartTime() const;

                    /**
                     * 设置<p>Run start time, in milliseconds timestamp.</p>
                     * @param _runStartTime <p>Run start time, in milliseconds timestamp.</p>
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
                     * 获取<p>Start time of the pending state, in milliseconds timestamp.</p>
                     * @return PendingStartTime <p>Start time of the pending state, in milliseconds timestamp.</p>
                     * 
                     */
                    std::string GetPendingStartTime() const;

                    /**
                     * 设置<p>Start time of the pending state, in milliseconds timestamp.</p>
                     * @param _pendingStartTime <p>Start time of the pending state, in milliseconds timestamp.</p>
                     * 
                     */
                    void SetPendingStartTime(const std::string& _pendingStartTime);

                    /**
                     * 判断参数 PendingStartTime 是否已赋值
                     * @return PendingStartTime 是否已赋值
                     * 
                     */
                    bool PendingStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Start time of the queue state, in milliseconds timestamp.</p>
                     * @return QueueStartTime <p>Start time of the queue state, in milliseconds timestamp.</p>
                     * 
                     */
                    std::string GetQueueStartTime() const;

                    /**
                     * 设置<p>Start time of the queue state, in milliseconds timestamp.</p>
                     * @param _queueStartTime <p>Start time of the queue state, in milliseconds timestamp.</p>
                     * 
                     */
                    void SetQueueStartTime(const std::string& _queueStartTime);

                    /**
                     * 判断参数 QueueStartTime 是否已赋值
                     * @return QueueStartTime 是否已赋值
                     * 
                     */
                    bool QueueStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Run end time, in milliseconds timestamp.</p>
                     * @return RunEndTime <p>Run end time, in milliseconds timestamp.</p>
                     * 
                     */
                    std::string GetRunEndTime() const;

                    /**
                     * 设置<p>Run end time, in milliseconds timestamp.</p>
                     * @param _runEndTime <p>Run end time, in milliseconds timestamp.</p>
                     * 
                     */
                    void SetRunEndTime(const std::string& _runEndTime);

                    /**
                     * 判断参数 RunEndTime 是否已赋值
                     * @return RunEndTime 是否已赋值
                     * 
                     */
                    bool RunEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Time when the run enters the final state, in milliseconds timestamp.</p>
                     * @return EndTime <p>Time when the run enters the final state, in milliseconds timestamp.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>Time when the run enters the final state, in milliseconds timestamp.</p>
                     * @param _endTime <p>Time when the run enters the final state, in milliseconds timestamp.</p>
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
                     * 获取<p>Run duration, in seconds.</p>
                     * @return RunCostTime <p>Run duration, in seconds.</p>
                     * 
                     */
                    std::string GetRunCostTime() const;

                    /**
                     * 设置<p>Run duration, in seconds.</p>
                     * @param _runCostTime <p>Run duration, in seconds.</p>
                     * 
                     */
                    void SetRunCostTime(const std::string& _runCostTime);

                    /**
                     * 判断参数 RunCostTime 是否已赋值
                     * @return RunCostTime 是否已赋值
                     * 
                     */
                    bool RunCostTimeHasBeenSet() const;

                    /**
                     * 获取<p>Time spent in concurrent queue, in seconds.</p>
                     * @return QueueCostTime <p>Time spent in concurrent queue, in seconds.</p>
                     * 
                     */
                    std::string GetQueueCostTime() const;

                    /**
                     * 设置<p>Time spent in concurrent queue, in seconds.</p>
                     * @param _queueCostTime <p>Time spent in concurrent queue, in seconds.</p>
                     * 
                     */
                    void SetQueueCostTime(const std::string& _queueCostTime);

                    /**
                     * 判断参数 QueueCostTime 是否已赋值
                     * @return QueueCostTime 是否已赋值
                     * 
                     */
                    bool QueueCostTimeHasBeenSet() const;

                    /**
                     * 获取<p>Time spent waiting for resources, in seconds.</p>
                     * @return PendingCostTime <p>Time spent waiting for resources, in seconds.</p>
                     * 
                     */
                    std::string GetPendingCostTime() const;

                    /**
                     * 设置<p>Time spent waiting for resources, in seconds.</p>
                     * @param _pendingCostTime <p>Time spent waiting for resources, in seconds.</p>
                     * 
                     */
                    void SetPendingCostTime(const std::string& _pendingCostTime);

                    /**
                     * 判断参数 PendingCostTime 是否已赋值
                     * @return PendingCostTime 是否已赋值
                     * 
                     */
                    bool PendingCostTimeHasBeenSet() const;

                    /**
                     * 获取<p>Run status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Queued&quot;), PENDING (&quot;Pending&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), and CANCELLED (&quot;Manually canceled&quot;).</p>
                     * @return RunState <p>Run status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Queued&quot;), PENDING (&quot;Pending&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), and CANCELLED (&quot;Manually canceled&quot;).</p>
                     * 
                     */
                    std::string GetRunState() const;

                    /**
                     * 设置<p>Run status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Queued&quot;), PENDING (&quot;Pending&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), and CANCELLED (&quot;Manually canceled&quot;).</p>
                     * @param _runState <p>Run status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Queued&quot;), PENDING (&quot;Pending&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), and CANCELLED (&quot;Manually canceled&quot;).</p>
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
                     * 获取<p>Compute resources (set of resource group IDs for the task).</p>
                     * @return ResourceGroupIds <p>Compute resources (set of resource group IDs for the task).</p>
                     * 
                     */
                    std::vector<std::string> GetResourceGroupIds() const;

                    /**
                     * 设置<p>Compute resources (set of resource group IDs for the task).</p>
                     * @param _resourceGroupIds <p>Compute resources (set of resource group IDs for the task).</p>
                     * 
                     */
                    void SetResourceGroupIds(const std::vector<std::string>& _resourceGroupIds);

                    /**
                     * 判断参数 ResourceGroupIds 是否已赋值
                     * @return ResourceGroupIds 是否已赋值
                     * 
                     */
                    bool ResourceGroupIdsHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the user who runs the task.</p>
                     * @return RunUserUin <p>UIN of the user who runs the task.</p>
                     * 
                     */
                    std::string GetRunUserUin() const;

                    /**
                     * 设置<p>UIN of the user who runs the task.</p>
                     * @param _runUserUin <p>UIN of the user who runs the task.</p>
                     * 
                     */
                    void SetRunUserUin(const std::string& _runUserUin);

                    /**
                     * 判断参数 RunUserUin 是否已赋值
                     * @return RunUserUin 是否已赋值
                     * 
                     */
                    bool RunUserUinHasBeenSet() const;

                    /**
                     * 获取<p>Name of the user who runs the task.</p>
                     * @return RunUserName <p>Name of the user who runs the task.</p>
                     * 
                     */
                    std::string GetRunUserName() const;

                    /**
                     * 设置<p>Name of the user who runs the task.</p>
                     * @param _runUserName <p>Name of the user who runs the task.</p>
                     * 
                     */
                    void SetRunUserName(const std::string& _runUserName);

                    /**
                     * 判断参数 RunUserName 是否已赋值
                     * @return RunUserName 是否已赋值
                     * 
                     */
                    bool RunUserNameHasBeenSet() const;

                    /**
                     * 获取<p>Error code.</p>
                     * @return ErrorCodeString <p>Error code.</p>
                     * 
                     */
                    std::string GetErrorCodeString() const;

                    /**
                     * 设置<p>Error code.</p>
                     * @param _errorCodeString <p>Error code.</p>
                     * 
                     */
                    void SetErrorCodeString(const std::string& _errorCodeString);

                    /**
                     * 判断参数 ErrorCodeString 是否已赋值
                     * @return ErrorCodeString 是否已赋值
                     * 
                     */
                    bool ErrorCodeStringHasBeenSet() const;

                    /**
                     * 获取<p>Run parameters.</p>
                     * @return WorkflowParams <p>Run parameters.</p>
                     * 
                     */
                    std::string GetWorkflowParams() const;

                    /**
                     * 设置<p>Run parameters.</p>
                     * @param _workflowParams <p>Run parameters.</p>
                     * 
                     */
                    void SetWorkflowParams(const std::string& _workflowParams);

                    /**
                     * 判断参数 WorkflowParams 是否已赋值
                     * @return WorkflowParams 是否已赋值
                     * 
                     */
                    bool WorkflowParamsHasBeenSet() const;

                    /**
                     * 获取<p>Workflow version ID.</p>
                     * @return WorkflowVersionId <p>Workflow version ID.</p>
                     * 
                     */
                    std::string GetWorkflowVersionId() const;

                    /**
                     * 设置<p>Workflow version ID.</p>
                     * @param _workflowVersionId <p>Workflow version ID.</p>
                     * 
                     */
                    void SetWorkflowVersionId(const std::string& _workflowVersionId);

                    /**
                     * 判断参数 WorkflowVersionId 是否已赋值
                     * @return WorkflowVersionId 是否已赋值
                     * 
                     */
                    bool WorkflowVersionIdHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the current workflow supports rerun.</p>
                     * @return SupportRerun <p>Indicates whether the current workflow supports rerun.</p>
                     * 
                     */
                    bool GetSupportRerun() const;

                    /**
                     * 设置<p>Indicates whether the current workflow supports rerun.</p>
                     * @param _supportRerun <p>Indicates whether the current workflow supports rerun.</p>
                     * 
                     */
                    void SetSupportRerun(const bool& _supportRerun);

                    /**
                     * 判断参数 SupportRerun 是否已赋值
                     * @return SupportRerun 是否已赋值
                     * 
                     */
                    bool SupportRerunHasBeenSet() const;

                    /**
                     * 获取<p>Creation time of the workflow run, in milliseconds timestamp.</p>
                     * @return CreateTime <p>Creation time of the workflow run, in milliseconds timestamp.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time of the workflow run, in milliseconds timestamp.</p>
                     * @param _createTime <p>Creation time of the workflow run, in milliseconds timestamp.</p>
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
                     * 获取<p>Number of reruns.</p>
                     * @return RerunTimes <p>Number of reruns.</p>
                     * 
                     */
                    int64_t GetRerunTimes() const;

                    /**
                     * 设置<p>Number of reruns.</p>
                     * @param _rerunTimes <p>Number of reruns.</p>
                     * 
                     */
                    void SetRerunTimes(const int64_t& _rerunTimes);

                    /**
                     * 判断参数 RerunTimes 是否已赋值
                     * @return RerunTimes 是否已赋值
                     * 
                     */
                    bool RerunTimesHasBeenSet() const;

                    /**
                     * 获取<p>Task scope of the run, which is a list of task IDs.</p>
                     * @return SelectedTaskIds <p>Task scope of the run, which is a list of task IDs.</p>
                     * 
                     */
                    std::vector<std::string> GetSelectedTaskIds() const;

                    /**
                     * 设置<p>Task scope of the run, which is a list of task IDs.</p>
                     * @param _selectedTaskIds <p>Task scope of the run, which is a list of task IDs.</p>
                     * 
                     */
                    void SetSelectedTaskIds(const std::vector<std::string>& _selectedTaskIds);

                    /**
                     * 判断参数 SelectedTaskIds 是否已赋值
                     * @return SelectedTaskIds 是否已赋值
                     * 
                     */
                    bool SelectedTaskIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of resource group information.</p>
                     * @return ResourceGroupInfoList <p>List of resource group information.</p>
                     * 
                     */
                    std::vector<ResourceGroupInfo> GetResourceGroupInfoList() const;

                    /**
                     * 设置<p>List of resource group information.</p>
                     * @param _resourceGroupInfoList <p>List of resource group information.</p>
                     * 
                     */
                    void SetResourceGroupInfoList(const std::vector<ResourceGroupInfo>& _resourceGroupInfoList);

                    /**
                     * 判断参数 ResourceGroupInfoList 是否已赋值
                     * @return ResourceGroupInfoList 是否已赋值
                     * 
                     */
                    bool ResourceGroupInfoListHasBeenSet() const;

                    /**
                     * 获取<p>Tag list.</p>
                     * @return LabelList <p>Tag list.</p>
                     * 
                     */
                    std::vector<LabelBrief> GetLabelList() const;

                    /**
                     * 设置<p>Tag list.</p>
                     * @param _labelList <p>Tag list.</p>
                     * 
                     */
                    void SetLabelList(const std::vector<LabelBrief>& _labelList);

                    /**
                     * 判断参数 LabelList 是否已赋值
                     * @return LabelList 是否已赋值
                     * 
                     */
                    bool LabelListHasBeenSet() const;

                    /**
                     * 获取<p>Parent workflow run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * @return ParentWorkflowRunId <p>Parent workflow run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * 
                     */
                    std::string GetParentWorkflowRunId() const;

                    /**
                     * 设置<p>Parent workflow run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * @param _parentWorkflowRunId <p>Parent workflow run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * 
                     */
                    void SetParentWorkflowRunId(const std::string& _parentWorkflowRunId);

                    /**
                     * 判断参数 ParentWorkflowRunId 是否已赋值
                     * @return ParentWorkflowRunId 是否已赋值
                     * 
                     */
                    bool ParentWorkflowRunIdHasBeenSet() const;

                    /**
                     * 获取<p>Parent workflow task run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * @return ParentWorkflowTaskRunId <p>Parent workflow task run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * 
                     */
                    std::string GetParentWorkflowTaskRunId() const;

                    /**
                     * 设置<p>Parent workflow task run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * @param _parentWorkflowTaskRunId <p>Parent workflow task run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     * 
                     */
                    void SetParentWorkflowTaskRunId(const std::string& _parentWorkflowTaskRunId);

                    /**
                     * 判断参数 ParentWorkflowTaskRunId 是否已赋值
                     * @return ParentWorkflowTaskRunId 是否已赋值
                     * 
                     */
                    bool ParentWorkflowTaskRunIdHasBeenSet() const;

                    /**
                     * 获取<p>Parent workflow task run name. This parameter is unique to runs triggered by nested workflows.</p>
                     * @return ParentWorkflowTaskRunName <p>Parent workflow task run name. This parameter is unique to runs triggered by nested workflows.</p>
                     * 
                     */
                    std::string GetParentWorkflowTaskRunName() const;

                    /**
                     * 设置<p>Parent workflow task run name. This parameter is unique to runs triggered by nested workflows.</p>
                     * @param _parentWorkflowTaskRunName <p>Parent workflow task run name. This parameter is unique to runs triggered by nested workflows.</p>
                     * 
                     */
                    void SetParentWorkflowTaskRunName(const std::string& _parentWorkflowTaskRunName);

                    /**
                     * 判断参数 ParentWorkflowTaskRunName 是否已赋值
                     * @return ParentWorkflowTaskRunName 是否已赋值
                     * 
                     */
                    bool ParentWorkflowTaskRunNameHasBeenSet() const;

                    /**
                     * 获取<p>Authorization permission type.<br>PERMISSION_TYPE_UNSPECIFIED: Unspecified permission.<br>MANAGE: Management permission, which includes all operation permissions.<br>RUN: Run permission, which allows executing entities.<br>VIEW: View permission, which allows viewing entity content.</p>
                     * @return Permission <p>Authorization permission type.<br>PERMISSION_TYPE_UNSPECIFIED: Unspecified permission.<br>MANAGE: Management permission, which includes all operation permissions.<br>RUN: Run permission, which allows executing entities.<br>VIEW: View permission, which allows viewing entity content.</p>
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置<p>Authorization permission type.<br>PERMISSION_TYPE_UNSPECIFIED: Unspecified permission.<br>MANAGE: Management permission, which includes all operation permissions.<br>RUN: Run permission, which allows executing entities.<br>VIEW: View permission, which allows viewing entity content.</p>
                     * @param _permission <p>Authorization permission type.<br>PERMISSION_TYPE_UNSPECIFIED: Unspecified permission.<br>MANAGE: Management permission, which includes all operation permissions.<br>RUN: Run permission, which allows executing entities.<br>VIEW: View permission, which allows viewing entity content.</p>
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

                    /**
                     * 获取<p>Parameters entered by the user during advanced workflow runtime.</p>
                     * @return AdvancedParameters <p>Parameters entered by the user during advanced workflow runtime.</p>
                     * 
                     */
                    std::vector<AdvancedParameter> GetAdvancedParameters() const;

                    /**
                     * 设置<p>Parameters entered by the user during advanced workflow runtime.</p>
                     * @param _advancedParameters <p>Parameters entered by the user during advanced workflow runtime.</p>
                     * 
                     */
                    void SetAdvancedParameters(const std::vector<AdvancedParameter>& _advancedParameters);

                    /**
                     * 判断参数 AdvancedParameters 是否已赋值
                     * @return AdvancedParameters 是否已赋值
                     * 
                     */
                    bool AdvancedParametersHasBeenSet() const;

                    /**
                     * 获取<p>Scheduled time.</p><p>Parameter format: Millisecond timestamp (UTC).</p>
                     * @return ScheduledTime <p>Scheduled time.</p><p>Parameter format: Millisecond timestamp (UTC).</p>
                     * 
                     */
                    std::string GetScheduledTime() const;

                    /**
                     * 设置<p>Scheduled time.</p><p>Parameter format: Millisecond timestamp (UTC).</p>
                     * @param _scheduledTime <p>Scheduled time.</p><p>Parameter format: Millisecond timestamp (UTC).</p>
                     * 
                     */
                    void SetScheduledTime(const std::string& _scheduledTime);

                    /**
                     * 判断参数 ScheduledTime 是否已赋值
                     * @return ScheduledTime 是否已赋值
                     * 
                     */
                    bool ScheduledTimeHasBeenSet() const;

                    /**
                     * 获取<p>Configuration of the file arrival method for workflow scheduling.</p>
                     * @return FileArrivalConfig <p>Configuration of the file arrival method for workflow scheduling.</p>
                     * 
                     */
                    FileArrivalConfig GetFileArrivalConfig() const;

                    /**
                     * 设置<p>Configuration of the file arrival method for workflow scheduling.</p>
                     * @param _fileArrivalConfig <p>Configuration of the file arrival method for workflow scheduling.</p>
                     * 
                     */
                    void SetFileArrivalConfig(const FileArrivalConfig& _fileArrivalConfig);

                    /**
                     * 判断参数 FileArrivalConfig 是否已赋值
                     * @return FileArrivalConfig 是否已赋值
                     * 
                     */
                    bool FileArrivalConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Main account ID</p>
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>Workflow name</p>
                     */
                    std::string m_workflowName;
                    bool m_workflowNameHasBeenSet;

                    /**
                     * <p>Workflow ID</p>
                     */
                    std::string m_workflowId;
                    bool m_workflowIdHasBeenSet;

                    /**
                     * <p>Workflow run ID</p>
                     */
                    std::string m_workflowRunId;
                    bool m_workflowRunIdHasBeenSet;

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Trigger mode. Valid values: Scheduler, ManualTrigger, and Event (see SchedulerTriggerType).</p>
                     */
                    std::string m_triggerType;
                    bool m_triggerTypeHasBeenSet;

                    /**
                     * <p>Run start time, in milliseconds timestamp.</p>
                     */
                    std::string m_runStartTime;
                    bool m_runStartTimeHasBeenSet;

                    /**
                     * <p>Start time of the pending state, in milliseconds timestamp.</p>
                     */
                    std::string m_pendingStartTime;
                    bool m_pendingStartTimeHasBeenSet;

                    /**
                     * <p>Start time of the queue state, in milliseconds timestamp.</p>
                     */
                    std::string m_queueStartTime;
                    bool m_queueStartTimeHasBeenSet;

                    /**
                     * <p>Run end time, in milliseconds timestamp.</p>
                     */
                    std::string m_runEndTime;
                    bool m_runEndTimeHasBeenSet;

                    /**
                     * <p>Time when the run enters the final state, in milliseconds timestamp.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Run duration, in seconds.</p>
                     */
                    std::string m_runCostTime;
                    bool m_runCostTimeHasBeenSet;

                    /**
                     * <p>Time spent in concurrent queue, in seconds.</p>
                     */
                    std::string m_queueCostTime;
                    bool m_queueCostTimeHasBeenSet;

                    /**
                     * <p>Time spent waiting for resources, in seconds.</p>
                     */
                    std::string m_pendingCostTime;
                    bool m_pendingCostTimeHasBeenSet;

                    /**
                     * <p>Run status. Valid values: CREATE (&quot;Initializing&quot;), QUEUED (&quot;Queued&quot;), PENDING (&quot;Pending&quot;), RUNNING (&quot;Running&quot;), SKIPPED (&quot;Skipped&quot;), SUCCESS (&quot;Succeeded&quot;), FAILED (&quot;Failed&quot;), TERMINATING (&quot;Terminating&quot;), TERMINATED (&quot;Terminated&quot;), and CANCELLED (&quot;Manually canceled&quot;).</p>
                     */
                    std::string m_runState;
                    bool m_runStateHasBeenSet;

                    /**
                     * <p>Compute resources (set of resource group IDs for the task).</p>
                     */
                    std::vector<std::string> m_resourceGroupIds;
                    bool m_resourceGroupIdsHasBeenSet;

                    /**
                     * <p>UIN of the user who runs the task.</p>
                     */
                    std::string m_runUserUin;
                    bool m_runUserUinHasBeenSet;

                    /**
                     * <p>Name of the user who runs the task.</p>
                     */
                    std::string m_runUserName;
                    bool m_runUserNameHasBeenSet;

                    /**
                     * <p>Error code.</p>
                     */
                    std::string m_errorCodeString;
                    bool m_errorCodeStringHasBeenSet;

                    /**
                     * <p>Run parameters.</p>
                     */
                    std::string m_workflowParams;
                    bool m_workflowParamsHasBeenSet;

                    /**
                     * <p>Workflow version ID.</p>
                     */
                    std::string m_workflowVersionId;
                    bool m_workflowVersionIdHasBeenSet;

                    /**
                     * <p>Indicates whether the current workflow supports rerun.</p>
                     */
                    bool m_supportRerun;
                    bool m_supportRerunHasBeenSet;

                    /**
                     * <p>Creation time of the workflow run, in milliseconds timestamp.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Number of reruns.</p>
                     */
                    int64_t m_rerunTimes;
                    bool m_rerunTimesHasBeenSet;

                    /**
                     * <p>Task scope of the run, which is a list of task IDs.</p>
                     */
                    std::vector<std::string> m_selectedTaskIds;
                    bool m_selectedTaskIdsHasBeenSet;

                    /**
                     * <p>List of resource group information.</p>
                     */
                    std::vector<ResourceGroupInfo> m_resourceGroupInfoList;
                    bool m_resourceGroupInfoListHasBeenSet;

                    /**
                     * <p>Tag list.</p>
                     */
                    std::vector<LabelBrief> m_labelList;
                    bool m_labelListHasBeenSet;

                    /**
                     * <p>Parent workflow run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     */
                    std::string m_parentWorkflowRunId;
                    bool m_parentWorkflowRunIdHasBeenSet;

                    /**
                     * <p>Parent workflow task run ID. This parameter is unique to runs triggered by nested workflows.</p>
                     */
                    std::string m_parentWorkflowTaskRunId;
                    bool m_parentWorkflowTaskRunIdHasBeenSet;

                    /**
                     * <p>Parent workflow task run name. This parameter is unique to runs triggered by nested workflows.</p>
                     */
                    std::string m_parentWorkflowTaskRunName;
                    bool m_parentWorkflowTaskRunNameHasBeenSet;

                    /**
                     * <p>Authorization permission type.<br>PERMISSION_TYPE_UNSPECIFIED: Unspecified permission.<br>MANAGE: Management permission, which includes all operation permissions.<br>RUN: Run permission, which allows executing entities.<br>VIEW: View permission, which allows viewing entity content.</p>
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * <p>Parameters entered by the user during advanced workflow runtime.</p>
                     */
                    std::vector<AdvancedParameter> m_advancedParameters;
                    bool m_advancedParametersHasBeenSet;

                    /**
                     * <p>Scheduled time.</p><p>Parameter format: Millisecond timestamp (UTC).</p>
                     */
                    std::string m_scheduledTime;
                    bool m_scheduledTimeHasBeenSet;

                    /**
                     * <p>Configuration of the file arrival method for workflow scheduling.</p>
                     */
                    FileArrivalConfig m_fileArrivalConfig;
                    bool m_fileArrivalConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_WORKFLOWRUN_H_
