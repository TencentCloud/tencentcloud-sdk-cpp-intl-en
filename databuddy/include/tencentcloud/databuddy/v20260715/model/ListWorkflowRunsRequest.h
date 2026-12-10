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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKFLOWRUNSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKFLOWRUNSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/OrderBy.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListWorkflowRuns request structure.
                */
                class ListWorkflowRunsRequest : public AbstractModel
                {
                public:
                    ListWorkflowRunsRequest();
                    ~ListWorkflowRunsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID, which can be obtained through ListWorkspaces. Required.</p>
                     * @return WorkspaceId <p>Workspace ID, which can be obtained through ListWorkspaces. Required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID, which can be obtained through ListWorkspaces. Required.</p>
                     * @param _workspaceId <p>Workspace ID, which can be obtained through ListWorkspaces. Required.</p>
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
                     * 获取<p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * @return PageNumber <p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * @param _pageNumber <p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>Number of items per page. Optional. Default value: 10. Value range: [10, 200].</p>
                     * @return PageSize <p>Number of items per page. Optional. Default value: 10. Value range: [10, 200].</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of items per page. Optional. Default value: 10. Value range: [10, 200].</p>
                     * @param _pageSize <p>Number of items per page. Optional. Default value: 10. Value range: [10, 200].</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Workflow ID for exact match. Optional. Single value.</p><p>Value reference: <code>Data</code> returned by <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a></p>
                     * @return WorkflowId <p>Workflow ID for exact match. Optional. Single value.</p><p>Value reference: <code>Data</code> returned by <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a></p>
                     * 
                     */
                    std::string GetWorkflowId() const;

                    /**
                     * 设置<p>Workflow ID for exact match. Optional. Single value.</p><p>Value reference: <code>Data</code> returned by <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a></p>
                     * @param _workflowId <p>Workflow ID for exact match. Optional. Single value.</p><p>Value reference: <code>Data</code> returned by <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a></p>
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
                     * 获取<p>Workflow name keyword for fuzzy match on WorkflowName. Optional. Single value.</p>
                     * @return WorkflowNameKeyword <p>Workflow name keyword for fuzzy match on WorkflowName. Optional. Single value.</p>
                     * 
                     */
                    std::string GetWorkflowNameKeyword() const;

                    /**
                     * 设置<p>Workflow name keyword for fuzzy match on WorkflowName. Optional. Single value.</p>
                     * @param _workflowNameKeyword <p>Workflow name keyword for fuzzy match on WorkflowName. Optional. Single value.</p>
                     * 
                     */
                    void SetWorkflowNameKeyword(const std::string& _workflowNameKeyword);

                    /**
                     * 判断参数 WorkflowNameKeyword 是否已赋值
                     * @return WorkflowNameKeyword 是否已赋值
                     * 
                     */
                    bool WorkflowNameKeywordHasBeenSet() const;

                    /**
                     * 获取<p>Lower bound of the run creation time for range match (CreateTime &gt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * @return CreateStartTime <p>Lower bound of the run creation time for range match (CreateTime &gt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * 
                     */
                    std::string GetCreateStartTime() const;

                    /**
                     * 设置<p>Lower bound of the run creation time for range match (CreateTime &gt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * @param _createStartTime <p>Lower bound of the run creation time for range match (CreateTime &gt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * 
                     */
                    void SetCreateStartTime(const std::string& _createStartTime);

                    /**
                     * 判断参数 CreateStartTime 是否已赋值
                     * @return CreateStartTime 是否已赋值
                     * 
                     */
                    bool CreateStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Upper bound of the run creation time for range match (CreateTime &lt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * @return CreateEndTime <p>Upper bound of the run creation time for range match (CreateTime &lt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * 
                     */
                    std::string GetCreateEndTime() const;

                    /**
                     * 设置<p>Upper bound of the run creation time for range match (CreateTime &lt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * @param _createEndTime <p>Upper bound of the run creation time for range match (CreateTime &lt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     * 
                     */
                    void SetCreateEndTime(const std::string& _createEndTime);

                    /**
                     * 判断参数 CreateEndTime 是否已赋值
                     * @return CreateEndTime 是否已赋值
                     * 
                     */
                    bool CreateEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Run status for exact match. Optional. Multiple values (OR relationship between values). Run status. CREATE("Initializing"), QUEUED("Waiting"), PENDING("Preparing"), RUNNING("Running"), SKIPPED("Skipped"), SUCCESS("Succeeded"), FAILED("Failed"), TERMINATING("Terminating"), TERMINATED("Terminated"), CANCELLED("Manually canceled"), etc.</p>
                     * @return RunStates <p>Run status for exact match. Optional. Multiple values (OR relationship between values). Run status. CREATE("Initializing"), QUEUED("Waiting"), PENDING("Preparing"), RUNNING("Running"), SKIPPED("Skipped"), SUCCESS("Succeeded"), FAILED("Failed"), TERMINATING("Terminating"), TERMINATED("Terminated"), CANCELLED("Manually canceled"), etc.</p>
                     * 
                     */
                    std::vector<std::string> GetRunStates() const;

                    /**
                     * 设置<p>Run status for exact match. Optional. Multiple values (OR relationship between values). Run status. CREATE("Initializing"), QUEUED("Waiting"), PENDING("Preparing"), RUNNING("Running"), SKIPPED("Skipped"), SUCCESS("Succeeded"), FAILED("Failed"), TERMINATING("Terminating"), TERMINATED("Terminated"), CANCELLED("Manually canceled"), etc.</p>
                     * @param _runStates <p>Run status for exact match. Optional. Multiple values (OR relationship between values). Run status. CREATE("Initializing"), QUEUED("Waiting"), PENDING("Preparing"), RUNNING("Running"), SKIPPED("Skipped"), SUCCESS("Succeeded"), FAILED("Failed"), TERMINATING("Terminating"), TERMINATED("Terminated"), CANCELLED("Manually canceled"), etc.</p>
                     * 
                     */
                    void SetRunStates(const std::vector<std::string>& _runStates);

                    /**
                     * 判断参数 RunStates 是否已赋值
                     * @return RunStates 是否已赋值
                     * 
                     */
                    bool RunStatesHasBeenSet() const;

                    /**
                     * 获取<p>Error code for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * @return ErrorCodeStrings <p>Error code for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    std::vector<std::string> GetErrorCodeStrings() const;

                    /**
                     * 设置<p>Error code for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * @param _errorCodeStrings <p>Error code for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    void SetErrorCodeStrings(const std::vector<std::string>& _errorCodeStrings);

                    /**
                     * 判断参数 ErrorCodeStrings 是否已赋值
                     * @return ErrorCodeStrings 是否已赋值
                     * 
                     */
                    bool ErrorCodeStringsHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the run creator for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * @return RunUserUins <p>UIN of the run creator for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    std::vector<std::string> GetRunUserUins() const;

                    /**
                     * 设置<p>UIN of the run creator for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * @param _runUserUins <p>UIN of the run creator for exact match. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    void SetRunUserUins(const std::vector<std::string>& _runUserUins);

                    /**
                     * 判断参数 RunUserUins 是否已赋值
                     * @return RunUserUins 是否已赋值
                     * 
                     */
                    bool RunUserUinsHasBeenSet() const;

                    /**
                     * 获取<p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * @return LabelKeyIds <p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    std::vector<std::string> GetLabelKeyIds() const;

                    /**
                     * 设置<p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * @param _labelKeyIds <p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    void SetLabelKeyIds(const std::vector<std::string>& _labelKeyIds);

                    /**
                     * 判断参数 LabelKeyIds 是否已赋值
                     * @return LabelKeyIds 是否已赋值
                     * 
                     */
                    bool LabelKeyIdsHasBeenSet() const;

                    /**
                     * 获取<p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * @return LabelValueIds <p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    std::vector<std::string> GetLabelValueIds() const;

                    /**
                     * 设置<p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * @param _labelValueIds <p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     * 
                     */
                    void SetLabelValueIds(const std::vector<std::string>& _labelValueIds);

                    /**
                     * 判断参数 LabelValueIds 是否已赋值
                     * @return LabelValueIds 是否已赋值
                     * 
                     */
                    bool LabelValueIdsHasBeenSet() const;

                    /**
                     * 获取<p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Default: CreateTime Desc.<br>Allowlist of sortable fields: CreateTime, EndTime, RunCostTime.</p>
                     * @return OrderBys <p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Default: CreateTime Desc.<br>Allowlist of sortable fields: CreateTime, EndTime, RunCostTime.</p>
                     * 
                     */
                    std::vector<OrderBy> GetOrderBys() const;

                    /**
                     * 设置<p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Default: CreateTime Desc.<br>Allowlist of sortable fields: CreateTime, EndTime, RunCostTime.</p>
                     * @param _orderBys <p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Default: CreateTime Desc.<br>Allowlist of sortable fields: CreateTime, EndTime, RunCostTime.</p>
                     * 
                     */
                    void SetOrderBys(const std::vector<OrderBy>& _orderBys);

                    /**
                     * 判断参数 OrderBys 是否已赋值
                     * @return OrderBys 是否已赋值
                     * 
                     */
                    bool OrderBysHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID, which can be obtained through ListWorkspaces. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Page number, starting from 1. Optional. Default value: 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of items per page. Optional. Default value: 10. Value range: [10, 200].</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Workflow ID for exact match. Optional. Single value.</p><p>Value reference: <code>Data</code> returned by <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a></p>
                     */
                    std::string m_workflowId;
                    bool m_workflowIdHasBeenSet;

                    /**
                     * <p>Workflow name keyword for fuzzy match on WorkflowName. Optional. Single value.</p>
                     */
                    std::string m_workflowNameKeyword;
                    bool m_workflowNameKeywordHasBeenSet;

                    /**
                     * <p>Lower bound of the run creation time for range match (CreateTime &gt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     */
                    std::string m_createStartTime;
                    bool m_createStartTimeHasBeenSet;

                    /**
                     * <p>Upper bound of the run creation time for range match (CreateTime &lt;= this value), in milliseconds timestamp.<br>Optional. Single value. Corresponds to the output parameter WorkflowRun.CreateTime.</p>
                     */
                    std::string m_createEndTime;
                    bool m_createEndTimeHasBeenSet;

                    /**
                     * <p>Run status for exact match. Optional. Multiple values (OR relationship between values). Run status. CREATE("Initializing"), QUEUED("Waiting"), PENDING("Preparing"), RUNNING("Running"), SKIPPED("Skipped"), SUCCESS("Succeeded"), FAILED("Failed"), TERMINATING("Terminating"), TERMINATED("Terminated"), CANCELLED("Manually canceled"), etc.</p>
                     */
                    std::vector<std::string> m_runStates;
                    bool m_runStatesHasBeenSet;

                    /**
                     * <p>Error code for exact match. Optional. Multiple values (OR relationship between values).</p>
                     */
                    std::vector<std::string> m_errorCodeStrings;
                    bool m_errorCodeStringsHasBeenSet;

                    /**
                     * <p>UIN of the run creator for exact match. Optional. Multiple values (OR relationship between values).</p>
                     */
                    std::vector<std::string> m_runUserUins;
                    bool m_runUserUinsHasBeenSet;

                    /**
                     * <p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     */
                    std::vector<std::string> m_labelKeyIds;
                    bool m_labelKeyIdsHasBeenSet;

                    /**
                     * <p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values (OR relationship between values).</p>
                     */
                    std::vector<std::string> m_labelValueIds;
                    bool m_labelValueIdsHasBeenSet;

                    /**
                     * <p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Default: CreateTime Desc.<br>Allowlist of sortable fields: CreateTime, EndTime, RunCostTime.</p>
                     */
                    std::vector<OrderBy> m_orderBys;
                    bool m_orderBysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKFLOWRUNSREQUEST_H_
