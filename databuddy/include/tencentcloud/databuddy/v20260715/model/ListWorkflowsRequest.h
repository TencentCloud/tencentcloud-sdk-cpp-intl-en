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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKFLOWSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKFLOWSREQUEST_H_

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
                * ListWorkflows request structure.
                */
                class ListWorkflowsRequest : public AbstractModel
                {
                public:
                    ListWorkflowsRequest();
                    ~ListWorkflowsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID, which can be obtained through ListWorkspaces. Required</p>
                     * @return WorkspaceId <p>Workspace ID, which can be obtained through ListWorkspaces. Required</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID, which can be obtained through ListWorkspaces. Required</p>
                     * @param _workspaceId <p>Workspace ID, which can be obtained through ListWorkspaces. Required</p>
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
                     * 获取<p>Page number, starting from 1. Optional. Default value: 1</p>
                     * @return PageNumber <p>Page number, starting from 1. Optional. Default value: 1</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1. Optional. Default value: 1</p>
                     * @param _pageNumber <p>Page number, starting from 1. Optional. Default value: 1</p>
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
                     * 获取<p>Number of items per page. Optional. Default value: 10. Value range: [10, 200]</p>
                     * @return PageSize <p>Number of items per page. Optional. Default value: 10. Value range: [10, 200]</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of items per page. Optional. Default value: 10. Value range: [10, 200]</p>
                     * @param _pageSize <p>Number of items per page. Optional. Default value: 10. Value range: [10, 200]</p>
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
                     * 获取<p>Keyword for workflow name, used for fuzzy match on WorkflowName. Optional. Single value</p>
                     * @return WorkflowNameKeyword <p>Keyword for workflow name, used for fuzzy match on WorkflowName. Optional. Single value</p>
                     * 
                     */
                    std::string GetWorkflowNameKeyword() const;

                    /**
                     * 设置<p>Keyword for workflow name, used for fuzzy match on WorkflowName. Optional. Single value</p>
                     * @param _workflowNameKeyword <p>Keyword for workflow name, used for fuzzy match on WorkflowName. Optional. Single value</p>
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
                     * 获取<p>Workflow name for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @return WorkflowNames <p>Workflow name for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * 
                     */
                    std::vector<std::string> GetWorkflowNames() const;

                    /**
                     * 设置<p>Workflow name for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @param _workflowNames <p>Workflow name for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * 
                     */
                    void SetWorkflowNames(const std::vector<std::string>& _workflowNames);

                    /**
                     * 判断参数 WorkflowNames 是否已赋值
                     * @return WorkflowNames 是否已赋值
                     * 
                     */
                    bool WorkflowNamesHasBeenSet() const;

                    /**
                     * 获取<p>Workflow ID for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p><p>For valid values, see <code>Data</code> in the response of <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a>.</p>
                     * @return WorkflowIds <p>Workflow ID for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p><p>For valid values, see <code>Data</code> in the response of <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a>.</p>
                     * 
                     */
                    std::vector<std::string> GetWorkflowIds() const;

                    /**
                     * 设置<p>Workflow ID for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p><p>For valid values, see <code>Data</code> in the response of <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a>.</p>
                     * @param _workflowIds <p>Workflow ID for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p><p>For valid values, see <code>Data</code> in the response of <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a>.</p>
                     * 
                     */
                    void SetWorkflowIds(const std::vector<std::string>& _workflowIds);

                    /**
                     * 判断参数 WorkflowIds 是否已赋值
                     * @return WorkflowIds 是否已赋值
                     * 
                     */
                    bool WorkflowIdsHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the workflow runner for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @return RunUserUins <p>UIN of the workflow runner for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * 
                     */
                    std::vector<std::string> GetRunUserUins() const;

                    /**
                     * 设置<p>UIN of the workflow runner for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @param _runUserUins <p>UIN of the workflow runner for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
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
                     * 获取<p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @return LabelKeyIds <p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * 
                     */
                    std::vector<std::string> GetLabelKeyIds() const;

                    /**
                     * 设置<p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @param _labelKeyIds <p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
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
                     * 获取<p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @return LabelValueIds <p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * 
                     */
                    std::vector<std::string> GetLabelValueIds() const;

                    /**
                     * 设置<p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     * @param _labelValueIds <p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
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
                     * 获取<p>Quick filter type. Optional. Single value. Currently, only MY_FAVORITE (my favorites) is supported.</p>
                     * @return QuickSelectionType <p>Quick filter type. Optional. Single value. Currently, only MY_FAVORITE (my favorites) is supported.</p>
                     * 
                     */
                    std::string GetQuickSelectionType() const;

                    /**
                     * 设置<p>Quick filter type. Optional. Single value. Currently, only MY_FAVORITE (my favorites) is supported.</p>
                     * @param _quickSelectionType <p>Quick filter type. Optional. Single value. Currently, only MY_FAVORITE (my favorites) is supported.</p>
                     * 
                     */
                    void SetQuickSelectionType(const std::string& _quickSelectionType);

                    /**
                     * 判断参数 QuickSelectionType 是否已赋值
                     * @return QuickSelectionType 是否已赋值
                     * 
                     */
                    bool QuickSelectionTypeHasBeenSet() const;

                    /**
                     * 获取<p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Allowlist of sortable fields: CreateTime</p>
                     * @return OrderBys <p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Allowlist of sortable fields: CreateTime</p>
                     * 
                     */
                    std::vector<OrderBy> GetOrderBys() const;

                    /**
                     * 设置<p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Allowlist of sortable fields: CreateTime</p>
                     * @param _orderBys <p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Allowlist of sortable fields: CreateTime</p>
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
                     * <p>Workspace ID, which can be obtained through ListWorkspaces. Required</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Page number, starting from 1. Optional. Default value: 1</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of items per page. Optional. Default value: 10. Value range: [10, 200]</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Keyword for workflow name, used for fuzzy match on WorkflowName. Optional. Single value</p>
                     */
                    std::string m_workflowNameKeyword;
                    bool m_workflowNameKeywordHasBeenSet;

                    /**
                     * <p>Workflow name for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     */
                    std::vector<std::string> m_workflowNames;
                    bool m_workflowNamesHasBeenSet;

                    /**
                     * <p>Workflow ID for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p><p>For valid values, see <code>Data</code> in the response of <a href="https://www.tencentcloud.com/document/api/1835/138002?from_cn_redirect=1">ListWorkflows</a>.</p>
                     */
                    std::vector<std::string> m_workflowIds;
                    bool m_workflowIdsHasBeenSet;

                    /**
                     * <p>UIN of the workflow runner for exact match. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     */
                    std::vector<std::string> m_runUserUins;
                    bool m_runUserUinsHasBeenSet;

                    /**
                     * <p>Tag name ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     */
                    std::vector<std::string> m_labelKeyIds;
                    bool m_labelKeyIdsHasBeenSet;

                    /**
                     * <p>Tag value ID for exact match, which can be obtained through tag-related APIs. Optional. Multiple values are supported, and the relationship between them is OR.</p>
                     */
                    std::vector<std::string> m_labelValueIds;
                    bool m_labelValueIdsHasBeenSet;

                    /**
                     * <p>Quick filter type. Optional. Single value. Currently, only MY_FAVORITE (my favorites) is supported.</p>
                     */
                    std::string m_quickSelectionType;
                    bool m_quickSelectionTypeHasBeenSet;

                    /**
                     * <p>Sort conditions. The priority of multiple conditions follows the array order. Optional. Allowlist of sortable fields: CreateTime</p>
                     */
                    std::vector<OrderBy> m_orderBys;
                    bool m_orderBysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKFLOWSREQUEST_H_
