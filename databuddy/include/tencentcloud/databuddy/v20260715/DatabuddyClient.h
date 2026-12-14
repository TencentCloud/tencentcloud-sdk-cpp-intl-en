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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_DATABUDDYCLIENT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_DATABUDDYCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/databuddy/v20260715/model/AddConsoleUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/AddConsoleUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/AddWorkspaceGroupsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/AddWorkspaceGroupsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/AddWorkspaceUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/AddWorkspaceUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/BatchAttachAssetTagRequest.h>
#include <tencentcloud/databuddy/v20260715/model/BatchAttachAssetTagResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateAnalysisSpaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateAnalysisSpaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateCatalogRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateCatalogResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateConsoleGroupRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateConsoleGroupResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateExperimentRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateExperimentResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateFileRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateFileResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateFolderRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateFolderResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateLocationRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateLocationResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateModelVersionRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateModelVersionResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateQueryRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateQueryResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateScheduledTaskRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateScheduledTaskResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateSchemaRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateSchemaResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateVolumeRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateVolumeResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateWorkflowRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateWorkflowResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateWorkspaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateWorkspaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/CreateWorkspaceRoleRequest.h>
#include <tencentcloud/databuddy/v20260715/model/CreateWorkspaceRoleResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteAnalysisSpaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteAnalysisSpaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteCatalogRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteCatalogResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteComputeRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteComputeResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteConsoleGroupsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteConsoleGroupsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteFileRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteFileResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteFolderRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteFolderResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteQueryRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteQueryResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteScheduledTaskRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteScheduledTaskResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteSchemaRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteSchemaResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteSemanticModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteSemanticModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteTableRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteTableResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteViewRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteViewResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteVolumeRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteVolumeResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteWorkflowRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteWorkflowResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteWorkspaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteWorkspaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteWorkspaceRoleRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DeleteWorkspaceRoleResponse.h>
#include <tencentcloud/databuddy/v20260715/model/DisableSemanticModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/DisableSemanticModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/EnableSemanticModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/EnableSemanticModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ExportSemanticModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ExportSemanticModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetAnalysisSpaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetAnalysisSpaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetAssetTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetAssetTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetCatalogRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetCatalogResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetFileRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetFileResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetFolderRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetFolderResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetModelVersionRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetModelVersionResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetQueryRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetQueryResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetQueryRunRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetQueryRunResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetSchemaRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetSchemaResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetSemanticModelRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetSemanticModelResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetTableRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetTableResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetTablesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetTablesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetViewRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetViewResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetVolumeRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetVolumeResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkflowRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkflowResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkflowRunRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkflowRunResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkflowTaskRunRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkflowTaskRunResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkspaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GetWorkspaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/GrantEntityPermissionRequest.h>
#include <tencentcloud/databuddy/v20260715/model/GrantEntityPermissionResponse.h>
#include <tencentcloud/databuddy/v20260715/model/KillWorkflowRunRequest.h>
#include <tencentcloud/databuddy/v20260715/model/KillWorkflowRunResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListAnalysisSpacesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListAnalysisSpacesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListCatalogNamesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListCatalogNamesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListCatalogsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListCatalogsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleGroupUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleGroupUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleGroupsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleGroupsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleRolesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleRolesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListConsoleUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListEntityPermissionScopesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListEntityPermissionScopesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListEntityPermissionsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListEntityPermissionsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListEntityTypeMetasRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListEntityTypeMetasResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListFeatureTablesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListFeatureTablesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListFilesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListFilesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListLocationsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListLocationsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListModelsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListModelsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListQueriesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListQueriesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListQueryRunsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListQueryRunsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListReleasedQueriesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListReleasedQueriesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListScheduledTaskLogsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListScheduledTaskLogsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListScheduledTasksRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListScheduledTasksResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListSchemaNamesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListSchemaNamesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListSchemasRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListSchemasResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListSemanticModelsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListSemanticModelsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListTableNamesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListTableNamesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListTablesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListTablesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListViewNamesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListViewNamesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListViewsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListViewsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListVolumesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListVolumesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkflowRunsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkflowRunsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkflowTaskRunsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkflowTaskRunsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkflowsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkflowsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceGroupUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceGroupUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceGroupsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceGroupsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceRolesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceRolesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspaceUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspacesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/ListWorkspacesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/PublishQueryRequest.h>
#include <tencentcloud/databuddy/v20260715/model/PublishQueryResponse.h>
#include <tencentcloud/databuddy/v20260715/model/RemoveConsoleUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/RemoveConsoleUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/RemoveWorkspaceGroupsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/RemoveWorkspaceGroupsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/RemoveWorkspaceUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/RemoveWorkspaceUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/RerunWorkflowRunRequest.h>
#include <tencentcloud/databuddy/v20260715/model/RerunWorkflowRunResponse.h>
#include <tencentcloud/databuddy/v20260715/model/RevokeEntityPermissionRequest.h>
#include <tencentcloud/databuddy/v20260715/model/RevokeEntityPermissionResponse.h>
#include <tencentcloud/databuddy/v20260715/model/RunWorkflowRequest.h>
#include <tencentcloud/databuddy/v20260715/model/RunWorkflowResponse.h>
#include <tencentcloud/databuddy/v20260715/model/SearchAssetRequest.h>
#include <tencentcloud/databuddy/v20260715/model/SearchAssetResponse.h>
#include <tencentcloud/databuddy/v20260715/model/StartComputeRequest.h>
#include <tencentcloud/databuddy/v20260715/model/StartComputeResponse.h>
#include <tencentcloud/databuddy/v20260715/model/StopComputeRequest.h>
#include <tencentcloud/databuddy/v20260715/model/StopComputeResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UnbindWorkflowBundleRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UnbindWorkflowBundleResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateAnalysisSpaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateAnalysisSpaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateCatalogRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateCatalogResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateConsoleGroupRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateConsoleGroupResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateConsoleUsersRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateConsoleUsersResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateEntityPermissionRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateEntityPermissionResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateFileRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateFileResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateFolderRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateFolderResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateLocationRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateLocationResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateModelVersionRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateModelVersionResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateQueryRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateQueryResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateScheduledTaskRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateScheduledTaskResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateSchemaRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateSchemaResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTableRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTableResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTableColumnRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTableColumnResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkflowRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkflowResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceGroupsRolesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceGroupsRolesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceGroupsTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceGroupsTagsResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceRoleRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceRoleResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceUsersRolesRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceUsersRolesResponse.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceUsersTagsRequest.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateWorkspaceUsersTagsResponse.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            class DatabuddyClient : public AbstractClient
            {
            public:
                DatabuddyClient(const Credential &credential, const std::string &region);
                DatabuddyClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddConsoleUsersResponse> AddConsoleUsersOutcome;
                typedef std::future<AddConsoleUsersOutcome> AddConsoleUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::AddConsoleUsersRequest&, AddConsoleUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddConsoleUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::AddWorkspaceGroupsResponse> AddWorkspaceGroupsOutcome;
                typedef std::future<AddWorkspaceGroupsOutcome> AddWorkspaceGroupsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::AddWorkspaceGroupsRequest&, AddWorkspaceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddWorkspaceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::AddWorkspaceUsersResponse> AddWorkspaceUsersOutcome;
                typedef std::future<AddWorkspaceUsersOutcome> AddWorkspaceUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::AddWorkspaceUsersRequest&, AddWorkspaceUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddWorkspaceUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::BatchAttachAssetTagResponse> BatchAttachAssetTagOutcome;
                typedef std::future<BatchAttachAssetTagOutcome> BatchAttachAssetTagOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::BatchAttachAssetTagRequest&, BatchAttachAssetTagOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BatchAttachAssetTagAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAnalysisSpaceResponse> CreateAnalysisSpaceOutcome;
                typedef std::future<CreateAnalysisSpaceOutcome> CreateAnalysisSpaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateAnalysisSpaceRequest&, CreateAnalysisSpaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAnalysisSpaceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCatalogResponse> CreateCatalogOutcome;
                typedef std::future<CreateCatalogOutcome> CreateCatalogOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateCatalogRequest&, CreateCatalogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCatalogAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConsoleGroupResponse> CreateConsoleGroupOutcome;
                typedef std::future<CreateConsoleGroupOutcome> CreateConsoleGroupOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateConsoleGroupRequest&, CreateConsoleGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConsoleGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateExperimentResponse> CreateExperimentOutcome;
                typedef std::future<CreateExperimentOutcome> CreateExperimentOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateExperimentRequest&, CreateExperimentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateExperimentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateFileResponse> CreateFileOutcome;
                typedef std::future<CreateFileOutcome> CreateFileOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateFileRequest&, CreateFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateFileAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateFolderResponse> CreateFolderOutcome;
                typedef std::future<CreateFolderOutcome> CreateFolderOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateFolderRequest&, CreateFolderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateFolderAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateLocationResponse> CreateLocationOutcome;
                typedef std::future<CreateLocationOutcome> CreateLocationOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateLocationRequest&, CreateLocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateLocationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateModelResponse> CreateModelOutcome;
                typedef std::future<CreateModelOutcome> CreateModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateModelRequest&, CreateModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateModelAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateModelVersionResponse> CreateModelVersionOutcome;
                typedef std::future<CreateModelVersionOutcome> CreateModelVersionOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateModelVersionRequest&, CreateModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateQueryResponse> CreateQueryOutcome;
                typedef std::future<CreateQueryOutcome> CreateQueryOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateQueryRequest&, CreateQueryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateQueryAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateScheduledTaskResponse> CreateScheduledTaskOutcome;
                typedef std::future<CreateScheduledTaskOutcome> CreateScheduledTaskOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateScheduledTaskRequest&, CreateScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSchemaResponse> CreateSchemaOutcome;
                typedef std::future<CreateSchemaOutcome> CreateSchemaOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateSchemaRequest&, CreateSchemaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSchemaAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTagsResponse> CreateTagsOutcome;
                typedef std::future<CreateTagsOutcome> CreateTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateTagsRequest&, CreateTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateVolumeResponse> CreateVolumeOutcome;
                typedef std::future<CreateVolumeOutcome> CreateVolumeOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateVolumeRequest&, CreateVolumeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateVolumeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWorkflowResponse> CreateWorkflowOutcome;
                typedef std::future<CreateWorkflowOutcome> CreateWorkflowOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateWorkflowRequest&, CreateWorkflowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWorkflowAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWorkspaceResponse> CreateWorkspaceOutcome;
                typedef std::future<CreateWorkspaceOutcome> CreateWorkspaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateWorkspaceRequest&, CreateWorkspaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWorkspaceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWorkspaceRoleResponse> CreateWorkspaceRoleOutcome;
                typedef std::future<CreateWorkspaceRoleOutcome> CreateWorkspaceRoleOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::CreateWorkspaceRoleRequest&, CreateWorkspaceRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWorkspaceRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAnalysisSpaceResponse> DeleteAnalysisSpaceOutcome;
                typedef std::future<DeleteAnalysisSpaceOutcome> DeleteAnalysisSpaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteAnalysisSpaceRequest&, DeleteAnalysisSpaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAnalysisSpaceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCatalogResponse> DeleteCatalogOutcome;
                typedef std::future<DeleteCatalogOutcome> DeleteCatalogOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteCatalogRequest&, DeleteCatalogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCatalogAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteComputeResponse> DeleteComputeOutcome;
                typedef std::future<DeleteComputeOutcome> DeleteComputeOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteComputeRequest&, DeleteComputeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteComputeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConsoleGroupsResponse> DeleteConsoleGroupsOutcome;
                typedef std::future<DeleteConsoleGroupsOutcome> DeleteConsoleGroupsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteConsoleGroupsRequest&, DeleteConsoleGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConsoleGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteFileResponse> DeleteFileOutcome;
                typedef std::future<DeleteFileOutcome> DeleteFileOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteFileRequest&, DeleteFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteFolderResponse> DeleteFolderOutcome;
                typedef std::future<DeleteFolderOutcome> DeleteFolderOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteFolderRequest&, DeleteFolderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteFolderAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteModelResponse> DeleteModelOutcome;
                typedef std::future<DeleteModelOutcome> DeleteModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteModelRequest&, DeleteModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteModelAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteQueryResponse> DeleteQueryOutcome;
                typedef std::future<DeleteQueryOutcome> DeleteQueryOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteQueryRequest&, DeleteQueryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteQueryAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteScheduledTaskResponse> DeleteScheduledTaskOutcome;
                typedef std::future<DeleteScheduledTaskOutcome> DeleteScheduledTaskOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteScheduledTaskRequest&, DeleteScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSchemaResponse> DeleteSchemaOutcome;
                typedef std::future<DeleteSchemaOutcome> DeleteSchemaOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteSchemaRequest&, DeleteSchemaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSchemaAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSemanticModelResponse> DeleteSemanticModelOutcome;
                typedef std::future<DeleteSemanticModelOutcome> DeleteSemanticModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteSemanticModelRequest&, DeleteSemanticModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSemanticModelAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTableResponse> DeleteTableOutcome;
                typedef std::future<DeleteTableOutcome> DeleteTableOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteTableRequest&, DeleteTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTableAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTagsResponse> DeleteTagsOutcome;
                typedef std::future<DeleteTagsOutcome> DeleteTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteTagsRequest&, DeleteTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteViewResponse> DeleteViewOutcome;
                typedef std::future<DeleteViewOutcome> DeleteViewOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteViewRequest&, DeleteViewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteViewAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteVolumeResponse> DeleteVolumeOutcome;
                typedef std::future<DeleteVolumeOutcome> DeleteVolumeOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteVolumeRequest&, DeleteVolumeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteVolumeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWorkflowResponse> DeleteWorkflowOutcome;
                typedef std::future<DeleteWorkflowOutcome> DeleteWorkflowOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteWorkflowRequest&, DeleteWorkflowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWorkflowAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWorkspaceResponse> DeleteWorkspaceOutcome;
                typedef std::future<DeleteWorkspaceOutcome> DeleteWorkspaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteWorkspaceRequest&, DeleteWorkspaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWorkspaceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWorkspaceRoleResponse> DeleteWorkspaceRoleOutcome;
                typedef std::future<DeleteWorkspaceRoleOutcome> DeleteWorkspaceRoleOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DeleteWorkspaceRoleRequest&, DeleteWorkspaceRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWorkspaceRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableSemanticModelResponse> DisableSemanticModelOutcome;
                typedef std::future<DisableSemanticModelOutcome> DisableSemanticModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::DisableSemanticModelRequest&, DisableSemanticModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableSemanticModelAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableSemanticModelResponse> EnableSemanticModelOutcome;
                typedef std::future<EnableSemanticModelOutcome> EnableSemanticModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::EnableSemanticModelRequest&, EnableSemanticModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableSemanticModelAsyncHandler;
                typedef Outcome<Core::Error, Model::ExportSemanticModelResponse> ExportSemanticModelOutcome;
                typedef std::future<ExportSemanticModelOutcome> ExportSemanticModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ExportSemanticModelRequest&, ExportSemanticModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExportSemanticModelAsyncHandler;
                typedef Outcome<Core::Error, Model::GetAnalysisSpaceResponse> GetAnalysisSpaceOutcome;
                typedef std::future<GetAnalysisSpaceOutcome> GetAnalysisSpaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetAnalysisSpaceRequest&, GetAnalysisSpaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetAnalysisSpaceAsyncHandler;
                typedef Outcome<Core::Error, Model::GetAssetTagsResponse> GetAssetTagsOutcome;
                typedef std::future<GetAssetTagsOutcome> GetAssetTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetAssetTagsRequest&, GetAssetTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetAssetTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetCatalogResponse> GetCatalogOutcome;
                typedef std::future<GetCatalogOutcome> GetCatalogOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetCatalogRequest&, GetCatalogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetCatalogAsyncHandler;
                typedef Outcome<Core::Error, Model::GetFileResponse> GetFileOutcome;
                typedef std::future<GetFileOutcome> GetFileOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetFileRequest&, GetFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetFileAsyncHandler;
                typedef Outcome<Core::Error, Model::GetFolderResponse> GetFolderOutcome;
                typedef std::future<GetFolderOutcome> GetFolderOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetFolderRequest&, GetFolderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetFolderAsyncHandler;
                typedef Outcome<Core::Error, Model::GetModelResponse> GetModelOutcome;
                typedef std::future<GetModelOutcome> GetModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetModelRequest&, GetModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetModelAsyncHandler;
                typedef Outcome<Core::Error, Model::GetModelVersionResponse> GetModelVersionOutcome;
                typedef std::future<GetModelVersionOutcome> GetModelVersionOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetModelVersionRequest&, GetModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::GetQueryResponse> GetQueryOutcome;
                typedef std::future<GetQueryOutcome> GetQueryOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetQueryRequest&, GetQueryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetQueryAsyncHandler;
                typedef Outcome<Core::Error, Model::GetQueryRunResponse> GetQueryRunOutcome;
                typedef std::future<GetQueryRunOutcome> GetQueryRunOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetQueryRunRequest&, GetQueryRunOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetQueryRunAsyncHandler;
                typedef Outcome<Core::Error, Model::GetSchemaResponse> GetSchemaOutcome;
                typedef std::future<GetSchemaOutcome> GetSchemaOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetSchemaRequest&, GetSchemaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetSchemaAsyncHandler;
                typedef Outcome<Core::Error, Model::GetSemanticModelResponse> GetSemanticModelOutcome;
                typedef std::future<GetSemanticModelOutcome> GetSemanticModelOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetSemanticModelRequest&, GetSemanticModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetSemanticModelAsyncHandler;
                typedef Outcome<Core::Error, Model::GetTableResponse> GetTableOutcome;
                typedef std::future<GetTableOutcome> GetTableOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetTableRequest&, GetTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetTableAsyncHandler;
                typedef Outcome<Core::Error, Model::GetTablesResponse> GetTablesOutcome;
                typedef std::future<GetTablesOutcome> GetTablesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetTablesRequest&, GetTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::GetTagsResponse> GetTagsOutcome;
                typedef std::future<GetTagsOutcome> GetTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetTagsRequest&, GetTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetViewResponse> GetViewOutcome;
                typedef std::future<GetViewOutcome> GetViewOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetViewRequest&, GetViewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetViewAsyncHandler;
                typedef Outcome<Core::Error, Model::GetVolumeResponse> GetVolumeOutcome;
                typedef std::future<GetVolumeOutcome> GetVolumeOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetVolumeRequest&, GetVolumeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetVolumeAsyncHandler;
                typedef Outcome<Core::Error, Model::GetWorkflowResponse> GetWorkflowOutcome;
                typedef std::future<GetWorkflowOutcome> GetWorkflowOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetWorkflowRequest&, GetWorkflowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetWorkflowAsyncHandler;
                typedef Outcome<Core::Error, Model::GetWorkflowRunResponse> GetWorkflowRunOutcome;
                typedef std::future<GetWorkflowRunOutcome> GetWorkflowRunOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetWorkflowRunRequest&, GetWorkflowRunOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetWorkflowRunAsyncHandler;
                typedef Outcome<Core::Error, Model::GetWorkflowTaskRunResponse> GetWorkflowTaskRunOutcome;
                typedef std::future<GetWorkflowTaskRunOutcome> GetWorkflowTaskRunOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetWorkflowTaskRunRequest&, GetWorkflowTaskRunOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetWorkflowTaskRunAsyncHandler;
                typedef Outcome<Core::Error, Model::GetWorkspaceResponse> GetWorkspaceOutcome;
                typedef std::future<GetWorkspaceOutcome> GetWorkspaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GetWorkspaceRequest&, GetWorkspaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetWorkspaceAsyncHandler;
                typedef Outcome<Core::Error, Model::GrantEntityPermissionResponse> GrantEntityPermissionOutcome;
                typedef std::future<GrantEntityPermissionOutcome> GrantEntityPermissionOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::GrantEntityPermissionRequest&, GrantEntityPermissionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GrantEntityPermissionAsyncHandler;
                typedef Outcome<Core::Error, Model::KillWorkflowRunResponse> KillWorkflowRunOutcome;
                typedef std::future<KillWorkflowRunOutcome> KillWorkflowRunOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::KillWorkflowRunRequest&, KillWorkflowRunOutcome, const std::shared_ptr<const AsyncCallerContext>&)> KillWorkflowRunAsyncHandler;
                typedef Outcome<Core::Error, Model::ListAnalysisSpacesResponse> ListAnalysisSpacesOutcome;
                typedef std::future<ListAnalysisSpacesOutcome> ListAnalysisSpacesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListAnalysisSpacesRequest&, ListAnalysisSpacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListAnalysisSpacesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListCatalogNamesResponse> ListCatalogNamesOutcome;
                typedef std::future<ListCatalogNamesOutcome> ListCatalogNamesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListCatalogNamesRequest&, ListCatalogNamesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListCatalogNamesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListCatalogsResponse> ListCatalogsOutcome;
                typedef std::future<ListCatalogsOutcome> ListCatalogsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListCatalogsRequest&, ListCatalogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListCatalogsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListConsoleGroupUsersResponse> ListConsoleGroupUsersOutcome;
                typedef std::future<ListConsoleGroupUsersOutcome> ListConsoleGroupUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListConsoleGroupUsersRequest&, ListConsoleGroupUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListConsoleGroupUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListConsoleGroupsResponse> ListConsoleGroupsOutcome;
                typedef std::future<ListConsoleGroupsOutcome> ListConsoleGroupsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListConsoleGroupsRequest&, ListConsoleGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListConsoleGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListConsoleRolesResponse> ListConsoleRolesOutcome;
                typedef std::future<ListConsoleRolesOutcome> ListConsoleRolesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListConsoleRolesRequest&, ListConsoleRolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListConsoleRolesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListConsoleUsersResponse> ListConsoleUsersOutcome;
                typedef std::future<ListConsoleUsersOutcome> ListConsoleUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListConsoleUsersRequest&, ListConsoleUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListConsoleUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListEntityPermissionScopesResponse> ListEntityPermissionScopesOutcome;
                typedef std::future<ListEntityPermissionScopesOutcome> ListEntityPermissionScopesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListEntityPermissionScopesRequest&, ListEntityPermissionScopesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListEntityPermissionScopesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListEntityPermissionsResponse> ListEntityPermissionsOutcome;
                typedef std::future<ListEntityPermissionsOutcome> ListEntityPermissionsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListEntityPermissionsRequest&, ListEntityPermissionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListEntityPermissionsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListEntityTypeMetasResponse> ListEntityTypeMetasOutcome;
                typedef std::future<ListEntityTypeMetasOutcome> ListEntityTypeMetasOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListEntityTypeMetasRequest&, ListEntityTypeMetasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListEntityTypeMetasAsyncHandler;
                typedef Outcome<Core::Error, Model::ListFeatureTablesResponse> ListFeatureTablesOutcome;
                typedef std::future<ListFeatureTablesOutcome> ListFeatureTablesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListFeatureTablesRequest&, ListFeatureTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListFeatureTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListFilesResponse> ListFilesOutcome;
                typedef std::future<ListFilesOutcome> ListFilesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListFilesRequest&, ListFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListLocationsResponse> ListLocationsOutcome;
                typedef std::future<ListLocationsOutcome> ListLocationsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListLocationsRequest&, ListLocationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListLocationsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListModelsResponse> ListModelsOutcome;
                typedef std::future<ListModelsOutcome> ListModelsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListModelsRequest&, ListModelsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListModelsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListQueriesResponse> ListQueriesOutcome;
                typedef std::future<ListQueriesOutcome> ListQueriesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListQueriesRequest&, ListQueriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListQueriesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListQueryRunsResponse> ListQueryRunsOutcome;
                typedef std::future<ListQueryRunsOutcome> ListQueryRunsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListQueryRunsRequest&, ListQueryRunsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListQueryRunsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListReleasedQueriesResponse> ListReleasedQueriesOutcome;
                typedef std::future<ListReleasedQueriesOutcome> ListReleasedQueriesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListReleasedQueriesRequest&, ListReleasedQueriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListReleasedQueriesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListScheduledTaskLogsResponse> ListScheduledTaskLogsOutcome;
                typedef std::future<ListScheduledTaskLogsOutcome> ListScheduledTaskLogsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListScheduledTaskLogsRequest&, ListScheduledTaskLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListScheduledTaskLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListScheduledTasksResponse> ListScheduledTasksOutcome;
                typedef std::future<ListScheduledTasksOutcome> ListScheduledTasksOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListScheduledTasksRequest&, ListScheduledTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListScheduledTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::ListSchemaNamesResponse> ListSchemaNamesOutcome;
                typedef std::future<ListSchemaNamesOutcome> ListSchemaNamesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListSchemaNamesRequest&, ListSchemaNamesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListSchemaNamesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListSchemasResponse> ListSchemasOutcome;
                typedef std::future<ListSchemasOutcome> ListSchemasOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListSchemasRequest&, ListSchemasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListSchemasAsyncHandler;
                typedef Outcome<Core::Error, Model::ListSemanticModelsResponse> ListSemanticModelsOutcome;
                typedef std::future<ListSemanticModelsOutcome> ListSemanticModelsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListSemanticModelsRequest&, ListSemanticModelsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListSemanticModelsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTableNamesResponse> ListTableNamesOutcome;
                typedef std::future<ListTableNamesOutcome> ListTableNamesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListTableNamesRequest&, ListTableNamesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTableNamesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTablesResponse> ListTablesOutcome;
                typedef std::future<ListTablesOutcome> ListTablesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListTablesRequest&, ListTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTagsResponse> ListTagsOutcome;
                typedef std::future<ListTagsOutcome> ListTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListTagsRequest&, ListTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListViewNamesResponse> ListViewNamesOutcome;
                typedef std::future<ListViewNamesOutcome> ListViewNamesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListViewNamesRequest&, ListViewNamesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListViewNamesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListViewsResponse> ListViewsOutcome;
                typedef std::future<ListViewsOutcome> ListViewsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListViewsRequest&, ListViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListVolumesResponse> ListVolumesOutcome;
                typedef std::future<ListVolumesOutcome> ListVolumesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListVolumesRequest&, ListVolumesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListVolumesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkflowRunsResponse> ListWorkflowRunsOutcome;
                typedef std::future<ListWorkflowRunsOutcome> ListWorkflowRunsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkflowRunsRequest&, ListWorkflowRunsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkflowRunsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkflowTaskRunsResponse> ListWorkflowTaskRunsOutcome;
                typedef std::future<ListWorkflowTaskRunsOutcome> ListWorkflowTaskRunsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkflowTaskRunsRequest&, ListWorkflowTaskRunsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkflowTaskRunsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkflowsResponse> ListWorkflowsOutcome;
                typedef std::future<ListWorkflowsOutcome> ListWorkflowsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkflowsRequest&, ListWorkflowsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkflowsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkspaceGroupUsersResponse> ListWorkspaceGroupUsersOutcome;
                typedef std::future<ListWorkspaceGroupUsersOutcome> ListWorkspaceGroupUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkspaceGroupUsersRequest&, ListWorkspaceGroupUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkspaceGroupUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkspaceGroupsResponse> ListWorkspaceGroupsOutcome;
                typedef std::future<ListWorkspaceGroupsOutcome> ListWorkspaceGroupsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkspaceGroupsRequest&, ListWorkspaceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkspaceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkspaceRolesResponse> ListWorkspaceRolesOutcome;
                typedef std::future<ListWorkspaceRolesOutcome> ListWorkspaceRolesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkspaceRolesRequest&, ListWorkspaceRolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkspaceRolesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkspaceUsersResponse> ListWorkspaceUsersOutcome;
                typedef std::future<ListWorkspaceUsersOutcome> ListWorkspaceUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkspaceUsersRequest&, ListWorkspaceUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkspaceUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListWorkspacesResponse> ListWorkspacesOutcome;
                typedef std::future<ListWorkspacesOutcome> ListWorkspacesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::ListWorkspacesRequest&, ListWorkspacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListWorkspacesAsyncHandler;
                typedef Outcome<Core::Error, Model::PublishQueryResponse> PublishQueryOutcome;
                typedef std::future<PublishQueryOutcome> PublishQueryOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::PublishQueryRequest&, PublishQueryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PublishQueryAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveConsoleUsersResponse> RemoveConsoleUsersOutcome;
                typedef std::future<RemoveConsoleUsersOutcome> RemoveConsoleUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::RemoveConsoleUsersRequest&, RemoveConsoleUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveConsoleUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveWorkspaceGroupsResponse> RemoveWorkspaceGroupsOutcome;
                typedef std::future<RemoveWorkspaceGroupsOutcome> RemoveWorkspaceGroupsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::RemoveWorkspaceGroupsRequest&, RemoveWorkspaceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveWorkspaceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveWorkspaceUsersResponse> RemoveWorkspaceUsersOutcome;
                typedef std::future<RemoveWorkspaceUsersOutcome> RemoveWorkspaceUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::RemoveWorkspaceUsersRequest&, RemoveWorkspaceUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveWorkspaceUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::RerunWorkflowRunResponse> RerunWorkflowRunOutcome;
                typedef std::future<RerunWorkflowRunOutcome> RerunWorkflowRunOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::RerunWorkflowRunRequest&, RerunWorkflowRunOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RerunWorkflowRunAsyncHandler;
                typedef Outcome<Core::Error, Model::RevokeEntityPermissionResponse> RevokeEntityPermissionOutcome;
                typedef std::future<RevokeEntityPermissionOutcome> RevokeEntityPermissionOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::RevokeEntityPermissionRequest&, RevokeEntityPermissionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RevokeEntityPermissionAsyncHandler;
                typedef Outcome<Core::Error, Model::RunWorkflowResponse> RunWorkflowOutcome;
                typedef std::future<RunWorkflowOutcome> RunWorkflowOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::RunWorkflowRequest&, RunWorkflowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunWorkflowAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchAssetResponse> SearchAssetOutcome;
                typedef std::future<SearchAssetOutcome> SearchAssetOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::SearchAssetRequest&, SearchAssetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchAssetAsyncHandler;
                typedef Outcome<Core::Error, Model::StartComputeResponse> StartComputeOutcome;
                typedef std::future<StartComputeOutcome> StartComputeOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::StartComputeRequest&, StartComputeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartComputeAsyncHandler;
                typedef Outcome<Core::Error, Model::StopComputeResponse> StopComputeOutcome;
                typedef std::future<StopComputeOutcome> StopComputeOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::StopComputeRequest&, StopComputeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopComputeAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindWorkflowBundleResponse> UnbindWorkflowBundleOutcome;
                typedef std::future<UnbindWorkflowBundleOutcome> UnbindWorkflowBundleOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UnbindWorkflowBundleRequest&, UnbindWorkflowBundleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindWorkflowBundleAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateAnalysisSpaceResponse> UpdateAnalysisSpaceOutcome;
                typedef std::future<UpdateAnalysisSpaceOutcome> UpdateAnalysisSpaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateAnalysisSpaceRequest&, UpdateAnalysisSpaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateAnalysisSpaceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateCatalogResponse> UpdateCatalogOutcome;
                typedef std::future<UpdateCatalogOutcome> UpdateCatalogOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateCatalogRequest&, UpdateCatalogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateCatalogAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateConsoleGroupResponse> UpdateConsoleGroupOutcome;
                typedef std::future<UpdateConsoleGroupOutcome> UpdateConsoleGroupOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateConsoleGroupRequest&, UpdateConsoleGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateConsoleGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateConsoleUsersResponse> UpdateConsoleUsersOutcome;
                typedef std::future<UpdateConsoleUsersOutcome> UpdateConsoleUsersOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateConsoleUsersRequest&, UpdateConsoleUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateConsoleUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateEntityPermissionResponse> UpdateEntityPermissionOutcome;
                typedef std::future<UpdateEntityPermissionOutcome> UpdateEntityPermissionOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateEntityPermissionRequest&, UpdateEntityPermissionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateEntityPermissionAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateFileResponse> UpdateFileOutcome;
                typedef std::future<UpdateFileOutcome> UpdateFileOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateFileRequest&, UpdateFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateFileAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateFolderResponse> UpdateFolderOutcome;
                typedef std::future<UpdateFolderOutcome> UpdateFolderOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateFolderRequest&, UpdateFolderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateFolderAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateLocationResponse> UpdateLocationOutcome;
                typedef std::future<UpdateLocationOutcome> UpdateLocationOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateLocationRequest&, UpdateLocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateLocationAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateModelVersionResponse> UpdateModelVersionOutcome;
                typedef std::future<UpdateModelVersionOutcome> UpdateModelVersionOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateModelVersionRequest&, UpdateModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateQueryResponse> UpdateQueryOutcome;
                typedef std::future<UpdateQueryOutcome> UpdateQueryOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateQueryRequest&, UpdateQueryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateQueryAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateScheduledTaskResponse> UpdateScheduledTaskOutcome;
                typedef std::future<UpdateScheduledTaskOutcome> UpdateScheduledTaskOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateScheduledTaskRequest&, UpdateScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateSchemaResponse> UpdateSchemaOutcome;
                typedef std::future<UpdateSchemaOutcome> UpdateSchemaOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateSchemaRequest&, UpdateSchemaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateSchemaAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateTableResponse> UpdateTableOutcome;
                typedef std::future<UpdateTableOutcome> UpdateTableOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateTableRequest&, UpdateTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateTableAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateTableColumnResponse> UpdateTableColumnOutcome;
                typedef std::future<UpdateTableColumnOutcome> UpdateTableColumnOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateTableColumnRequest&, UpdateTableColumnOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateTableColumnAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateTagsResponse> UpdateTagsOutcome;
                typedef std::future<UpdateTagsOutcome> UpdateTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateTagsRequest&, UpdateTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkflowResponse> UpdateWorkflowOutcome;
                typedef std::future<UpdateWorkflowOutcome> UpdateWorkflowOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkflowRequest&, UpdateWorkflowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkflowAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkspaceResponse> UpdateWorkspaceOutcome;
                typedef std::future<UpdateWorkspaceOutcome> UpdateWorkspaceOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkspaceRequest&, UpdateWorkspaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkspaceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkspaceGroupsRolesResponse> UpdateWorkspaceGroupsRolesOutcome;
                typedef std::future<UpdateWorkspaceGroupsRolesOutcome> UpdateWorkspaceGroupsRolesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkspaceGroupsRolesRequest&, UpdateWorkspaceGroupsRolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkspaceGroupsRolesAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkspaceGroupsTagsResponse> UpdateWorkspaceGroupsTagsOutcome;
                typedef std::future<UpdateWorkspaceGroupsTagsOutcome> UpdateWorkspaceGroupsTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkspaceGroupsTagsRequest&, UpdateWorkspaceGroupsTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkspaceGroupsTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkspaceRoleResponse> UpdateWorkspaceRoleOutcome;
                typedef std::future<UpdateWorkspaceRoleOutcome> UpdateWorkspaceRoleOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkspaceRoleRequest&, UpdateWorkspaceRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkspaceRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkspaceUsersRolesResponse> UpdateWorkspaceUsersRolesOutcome;
                typedef std::future<UpdateWorkspaceUsersRolesOutcome> UpdateWorkspaceUsersRolesOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkspaceUsersRolesRequest&, UpdateWorkspaceUsersRolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkspaceUsersRolesAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateWorkspaceUsersTagsResponse> UpdateWorkspaceUsersTagsOutcome;
                typedef std::future<UpdateWorkspaceUsersTagsOutcome> UpdateWorkspaceUsersTagsOutcomeCallable;
                typedef std::function<void(const DatabuddyClient*, const Model::UpdateWorkspaceUsersTagsRequest&, UpdateWorkspaceUsersTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateWorkspaceUsersTagsAsyncHandler;



                /**
                 *This API is used to add a console user. This is a console-level API and can only be called in the central region: for the China site, pass in `ap-guangzhou`; for the international site, pass in `ap-singapore`. Calling this API in other regions will return `UnsupportedRegion`.
                 * @param req AddConsoleUsersRequest
                 * @return AddConsoleUsersOutcome
                 */
                AddConsoleUsersOutcome AddConsoleUsers(const Model::AddConsoleUsersRequest &request);
                void AddConsoleUsersAsync(const Model::AddConsoleUsersRequest& request, const AddConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddConsoleUsersOutcomeCallable AddConsoleUsersCallable(const Model::AddConsoleUsersRequest& request);

                /**
                 *This API is used to add a workspace user group.
                 * @param req AddWorkspaceGroupsRequest
                 * @return AddWorkspaceGroupsOutcome
                 */
                AddWorkspaceGroupsOutcome AddWorkspaceGroups(const Model::AddWorkspaceGroupsRequest &request);
                void AddWorkspaceGroupsAsync(const Model::AddWorkspaceGroupsRequest& request, const AddWorkspaceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddWorkspaceGroupsOutcomeCallable AddWorkspaceGroupsCallable(const Model::AddWorkspaceGroupsRequest& request);

                /**
                 *This API is used to create user groups.
                 * @param req AddWorkspaceUsersRequest
                 * @return AddWorkspaceUsersOutcome
                 */
                AddWorkspaceUsersOutcome AddWorkspaceUsers(const Model::AddWorkspaceUsersRequest &request);
                void AddWorkspaceUsersAsync(const Model::AddWorkspaceUsersRequest& request, const AddWorkspaceUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddWorkspaceUsersOutcomeCallable AddWorkspaceUsersCallable(const Model::AddWorkspaceUsersRequest& request);

                /**
                 *This API is used to tag multiple assets in batches, process them independently by asset dimension, and support simultaneous updates of asset-level tags and field-level tags.
                 * @param req BatchAttachAssetTagRequest
                 * @return BatchAttachAssetTagOutcome
                 */
                BatchAttachAssetTagOutcome BatchAttachAssetTag(const Model::BatchAttachAssetTagRequest &request);
                void BatchAttachAssetTagAsync(const Model::BatchAttachAssetTagRequest& request, const BatchAttachAssetTagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BatchAttachAssetTagOutcomeCallable BatchAttachAssetTagCallable(const Model::BatchAttachAssetTagRequest& request);

                /**
                 *This API is used to create an analysis space and bind four types of resources: TABLE, SEMANTIC_MODEL, ENTITY, and LOGICAL_VIEW. The backend validates the format of ResourceId and the validity of upstream resources by resource type. If the creation succeeds, AnalysisSpaceId is returned.
                 * @param req CreateAnalysisSpaceRequest
                 * @return CreateAnalysisSpaceOutcome
                 */
                CreateAnalysisSpaceOutcome CreateAnalysisSpace(const Model::CreateAnalysisSpaceRequest &request);
                void CreateAnalysisSpaceAsync(const Model::CreateAnalysisSpaceRequest& request, const CreateAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAnalysisSpaceOutcomeCallable CreateAnalysisSpaceCallable(const Model::CreateAnalysisSpaceRequest& request);

                /**
                 *This API is used to create a data catalog.
                 * @param req CreateCatalogRequest
                 * @return CreateCatalogOutcome
                 */
                CreateCatalogOutcome CreateCatalog(const Model::CreateCatalogRequest &request);
                void CreateCatalogAsync(const Model::CreateCatalogRequest& request, const CreateCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCatalogOutcomeCallable CreateCatalogCallable(const Model::CreateCatalogRequest& request);

                /**
                 *This API is used to create a console user group. This is a console-level API and can only be called in central regions: for the China site, pass in ap-guangzhou; for the international site, pass in ap-singapore. If it is called in other regions, UnsupportedRegion will be returned.
                 * @param req CreateConsoleGroupRequest
                 * @return CreateConsoleGroupOutcome
                 */
                CreateConsoleGroupOutcome CreateConsoleGroup(const Model::CreateConsoleGroupRequest &request);
                void CreateConsoleGroupAsync(const Model::CreateConsoleGroupRequest& request, const CreateConsoleGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConsoleGroupOutcomeCallable CreateConsoleGroupCallable(const Model::CreateConsoleGroupRequest& request);

                /**
                 *This API is used to create an experiment. An experiment is a container for MLflow training tracking, used to hold training run records and logged models. It supports five types: MACHINE_LEARNING/CLASSIFICATION/REGRESSION/FORECASTING/AGENT. For AutoML types (classification/regression/time-series forecasting), AutoMlConf and TrainingData must also be passed in.
                 * @param req CreateExperimentRequest
                 * @return CreateExperimentOutcome
                 */
                CreateExperimentOutcome CreateExperiment(const Model::CreateExperimentRequest &request);
                void CreateExperimentAsync(const Model::CreateExperimentRequest& request, const CreateExperimentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateExperimentOutcomeCallable CreateExperimentCallable(const Model::CreateExperimentRequest& request);

                /**
                 *This API is used to create a file (Notebook, SQL, Python, etc.) in the workspace file tree of Studio (unified development IDE). After successful creation, the complete metadata of the file is returned.

**Prerequisites**
1. The workspace corresponding to `WorkspaceId` exists, and the caller is a member of the workspace;
2. The parent folder corresponding to `ParentFolderPath` must exist, and the caller must have write permission on it (pass `/` for the root directory);
3. `FileName` must be unique within the same parent folder (including the file extension);
4. The extension of `FileName` must match `FileType` (`.ipynb` ↔ `NOTEBOOK_FILE`, `.sql` ↔ `SQL_FILE`);
5. To create a file with content, pass the content through `Storage` (for large files, use COS transfer; for small files, put the content in `Storage.Content`).
                 * @param req CreateFileRequest
                 * @return CreateFileOutcome
                 */
                CreateFileOutcome CreateFile(const Model::CreateFileRequest &request);
                void CreateFileAsync(const Model::CreateFileRequest& request, const CreateFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateFileOutcomeCallable CreateFileCallable(const Model::CreateFileRequest& request);

                /**
                 *Create a folder
                 * @param req CreateFolderRequest
                 * @return CreateFolderOutcome
                 */
                CreateFolderOutcome CreateFolder(const Model::CreateFolderRequest &request);
                void CreateFolderAsync(const Model::CreateFolderRequest& request, const CreateFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateFolderOutcomeCallable CreateFolderCallable(const Model::CreateFolderRequest& request);

                /**
                 *This API is used to create a storage location.
Use case: This API is used to create a new storage location in a data lake warehouse.
                 * @param req CreateLocationRequest
                 * @return CreateLocationOutcome
                 */
                CreateLocationOutcome CreateLocation(const Model::CreateLocationRequest &request);
                void CreateLocationAsync(const Model::CreateLocationRequest& request, const CreateLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateLocationOutcomeCallable CreateLocationCallable(const Model::CreateLocationRequest& request);

                /**
                 *This API is used to create a model.
                 * @param req CreateModelRequest
                 * @return CreateModelOutcome
                 */
                CreateModelOutcome CreateModel(const Model::CreateModelRequest &request);
                void CreateModelAsync(const Model::CreateModelRequest& request, const CreateModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateModelOutcomeCallable CreateModelCallable(const Model::CreateModelRequest& request);

                /**
                 *This API is used to create a model version.
                 * @param req CreateModelVersionRequest
                 * @return CreateModelVersionOutcome
                 */
                CreateModelVersionOutcome CreateModelVersion(const Model::CreateModelVersionRequest &request);
                void CreateModelVersionAsync(const Model::CreateModelVersionRequest& request, const CreateModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateModelVersionOutcomeCallable CreateModelVersionCallable(const Model::CreateModelVersionRequest& request);

                /**
                 *This API is used to create a SQL script.
                 * @param req CreateQueryRequest
                 * @return CreateQueryOutcome
                 */
                CreateQueryOutcome CreateQuery(const Model::CreateQueryRequest &request);
                void CreateQueryAsync(const Model::CreateQueryRequest& request, const CreateQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateQueryOutcomeCallable CreateQueryCallable(const Model::CreateQueryRequest& request);

                /**
                 *This API is used to create a scheduled task.
                 * @param req CreateScheduledTaskRequest
                 * @return CreateScheduledTaskOutcome
                 */
                CreateScheduledTaskOutcome CreateScheduledTask(const Model::CreateScheduledTaskRequest &request);
                void CreateScheduledTaskAsync(const Model::CreateScheduledTaskRequest& request, const CreateScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateScheduledTaskOutcomeCallable CreateScheduledTaskCallable(const Model::CreateScheduledTaskRequest& request);

                /**
                 *This API is used to create a schema.
                 * @param req CreateSchemaRequest
                 * @return CreateSchemaOutcome
                 */
                CreateSchemaOutcome CreateSchema(const Model::CreateSchemaRequest &request);
                void CreateSchemaAsync(const Model::CreateSchemaRequest& request, const CreateSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSchemaOutcomeCallable CreateSchemaCallable(const Model::CreateSchemaRequest& request);

                /**
                 *This API is used to create tags and supports creating tags and their tag values in batches.
                 * @param req CreateTagsRequest
                 * @return CreateTagsOutcome
                 */
                CreateTagsOutcome CreateTags(const Model::CreateTagsRequest &request);
                void CreateTagsAsync(const Model::CreateTagsRequest& request, const CreateTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTagsOutcomeCallable CreateTagsCallable(const Model::CreateTagsRequest& request);

                /**
                 *This API is used to create a volume.
                 * @param req CreateVolumeRequest
                 * @return CreateVolumeOutcome
                 */
                CreateVolumeOutcome CreateVolume(const Model::CreateVolumeRequest &request);
                void CreateVolumeAsync(const Model::CreateVolumeRequest& request, const CreateVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateVolumeOutcomeCallable CreateVolumeCallable(const Model::CreateVolumeRequest& request);

                /**
                 *This API is used to create a workflow.
                 * @param req CreateWorkflowRequest
                 * @return CreateWorkflowOutcome
                 */
                CreateWorkflowOutcome CreateWorkflow(const Model::CreateWorkflowRequest &request);
                void CreateWorkflowAsync(const Model::CreateWorkflowRequest& request, const CreateWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWorkflowOutcomeCallable CreateWorkflowCallable(const Model::CreateWorkflowRequest& request);

                /**
                 *This API is used to create a workspace. This is a console-level API and can only be called in central regions: for the China site, pass in ap-guangzhou; for the international site, pass in ap-singapore. If it is called in other regions, UnsupportedRegion will be returned.
                 * @param req CreateWorkspaceRequest
                 * @return CreateWorkspaceOutcome
                 */
                CreateWorkspaceOutcome CreateWorkspace(const Model::CreateWorkspaceRequest &request);
                void CreateWorkspaceAsync(const Model::CreateWorkspaceRequest& request, const CreateWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWorkspaceOutcomeCallable CreateWorkspaceCallable(const Model::CreateWorkspaceRequest& request);

                /**
                 *Creates a workspace role
                 * @param req CreateWorkspaceRoleRequest
                 * @return CreateWorkspaceRoleOutcome
                 */
                CreateWorkspaceRoleOutcome CreateWorkspaceRole(const Model::CreateWorkspaceRoleRequest &request);
                void CreateWorkspaceRoleAsync(const Model::CreateWorkspaceRoleRequest& request, const CreateWorkspaceRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWorkspaceRoleOutcomeCallable CreateWorkspaceRoleCallable(const Model::CreateWorkspaceRoleRequest& request);

                /**
                 *This API is used to delete an analysis space (soft delete). AnalysisSpaceId can be obtained through CreateAnalysisSpace, ListAnalysisSpaces, or GetAnalysisSpace.
                 * @param req DeleteAnalysisSpaceRequest
                 * @return DeleteAnalysisSpaceOutcome
                 */
                DeleteAnalysisSpaceOutcome DeleteAnalysisSpace(const Model::DeleteAnalysisSpaceRequest &request);
                void DeleteAnalysisSpaceAsync(const Model::DeleteAnalysisSpaceRequest& request, const DeleteAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAnalysisSpaceOutcomeCallable DeleteAnalysisSpaceCallable(const Model::DeleteAnalysisSpaceRequest& request);

                /**
                 *This API is used to delete a catalog.
                 * @param req DeleteCatalogRequest
                 * @return DeleteCatalogOutcome
                 */
                DeleteCatalogOutcome DeleteCatalog(const Model::DeleteCatalogRequest &request);
                void DeleteCatalogAsync(const Model::DeleteCatalogRequest& request, const DeleteCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCatalogOutcomeCallable DeleteCatalogCallable(const Model::DeleteCatalogRequest& request);

                /**
                 *This API is used to delete a compute resource.
                 * @param req DeleteComputeRequest
                 * @return DeleteComputeOutcome
                 */
                DeleteComputeOutcome DeleteCompute(const Model::DeleteComputeRequest &request);
                void DeleteComputeAsync(const Model::DeleteComputeRequest& request, const DeleteComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteComputeOutcomeCallable DeleteComputeCallable(const Model::DeleteComputeRequest& request);

                /**
                 *This API is used to delete a console user group. This is a console-level API and can only be called in the central region: for the China site, pass in `ap-guangzhou`; for the international site, pass in `ap-singapore`. Calling this API in other regions will return `UnsupportedRegion`.
                 * @param req DeleteConsoleGroupsRequest
                 * @return DeleteConsoleGroupsOutcome
                 */
                DeleteConsoleGroupsOutcome DeleteConsoleGroups(const Model::DeleteConsoleGroupsRequest &request);
                void DeleteConsoleGroupsAsync(const Model::DeleteConsoleGroupsRequest& request, const DeleteConsoleGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConsoleGroupsOutcomeCallable DeleteConsoleGroupsCallable(const Model::DeleteConsoleGroupsRequest& request);

                /**
                 *This API is used to move a file to the recycle bin (soft delete) and clear the version records and execution result snapshots of the file.

**Prerequisites**
1. The file corresponding to `FileId` must exist and be in the active state;
2. The caller must have the delete permission on the file;
3. The file is not referenced by any workflow task.

**Error codes (the Module is `Studio` for all)**

| Error Code | InnerCode | Description | Suggestion |
| --- | --- | --- | --- |
| `MissingParameter.WorkspaceId` | 1030001 | `WorkspaceId` is missing. | Pass in `WorkspaceId`. |
| `MissingParameter.FileId` | 1030003 | `FileId` is missing. | Pass in `FileId`. |
| `InvalidParameterValue.FileType` | 1030102 | The value of `FileType` is not supported. | Set `FileType` to `FILE`, `NOTEBOOK_FILE`, or `SQL_FILE`. |
| `ResourceNotFound.FileNotFound` | 1030203 | The file does not exist or has been deleted. | Check `FileId`. |
| `ResourceInUse.FileReferencedByTask` | 1030204 | The file is referenced by a workflow task and cannot be deleted. | Remove the reference from the task before deleting the file. |
| `UnauthorizedOperation.FileDeleteDenied` | 1030303 | You do not have the delete permission on the file. | Contact the file owner or workspace administrator for authorization. |
| `InternalError` | 1030900 | An internal service error occurred. | Contact support with the RequestId. |
                 * @param req DeleteFileRequest
                 * @return DeleteFileOutcome
                 */
                DeleteFileOutcome DeleteFile(const Model::DeleteFileRequest &request);
                void DeleteFileAsync(const Model::DeleteFileRequest& request, const DeleteFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteFileOutcomeCallable DeleteFileCallable(const Model::DeleteFileRequest& request);

                /**
                 *Delete folder
                 * @param req DeleteFolderRequest
                 * @return DeleteFolderOutcome
                 */
                DeleteFolderOutcome DeleteFolder(const Model::DeleteFolderRequest &request);
                void DeleteFolderAsync(const Model::DeleteFolderRequest& request, const DeleteFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteFolderOutcomeCallable DeleteFolderCallable(const Model::DeleteFolderRequest& request);

                /**
                 *This API is used to delete a model.
                 * @param req DeleteModelRequest
                 * @return DeleteModelOutcome
                 */
                DeleteModelOutcome DeleteModel(const Model::DeleteModelRequest &request);
                void DeleteModelAsync(const Model::DeleteModelRequest& request, const DeleteModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteModelOutcomeCallable DeleteModelCallable(const Model::DeleteModelRequest& request);

                /**
                 *This API is used to delete a SQL script.
                 * @param req DeleteQueryRequest
                 * @return DeleteQueryOutcome
                 */
                DeleteQueryOutcome DeleteQuery(const Model::DeleteQueryRequest &request);
                void DeleteQueryAsync(const Model::DeleteQueryRequest& request, const DeleteQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteQueryOutcomeCallable DeleteQueryCallable(const Model::DeleteQueryRequest& request);

                /**
                 *This API is used to delete a scheduled task.
                 * @param req DeleteScheduledTaskRequest
                 * @return DeleteScheduledTaskOutcome
                 */
                DeleteScheduledTaskOutcome DeleteScheduledTask(const Model::DeleteScheduledTaskRequest &request);
                void DeleteScheduledTaskAsync(const Model::DeleteScheduledTaskRequest& request, const DeleteScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteScheduledTaskOutcomeCallable DeleteScheduledTaskCallable(const Model::DeleteScheduledTaskRequest& request);

                /**
                 *This API is used to delete a schema.
                 * @param req DeleteSchemaRequest
                 * @return DeleteSchemaOutcome
                 */
                DeleteSchemaOutcome DeleteSchema(const Model::DeleteSchemaRequest &request);
                void DeleteSchemaAsync(const Model::DeleteSchemaRequest& request, const DeleteSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSchemaOutcomeCallable DeleteSchemaCallable(const Model::DeleteSchemaRequest& request);

                /**
                 *This API is used to delete a semantic entity (in YAML format).
                 * @param req DeleteSemanticModelRequest
                 * @return DeleteSemanticModelOutcome
                 */
                DeleteSemanticModelOutcome DeleteSemanticModel(const Model::DeleteSemanticModelRequest &request);
                void DeleteSemanticModelAsync(const Model::DeleteSemanticModelRequest& request, const DeleteSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSemanticModelOutcomeCallable DeleteSemanticModelCallable(const Model::DeleteSemanticModelRequest& request);

                /**
                 *This API is used to delete a table.
                 * @param req DeleteTableRequest
                 * @return DeleteTableOutcome
                 */
                DeleteTableOutcome DeleteTable(const Model::DeleteTableRequest &request);
                void DeleteTableAsync(const Model::DeleteTableRequest& request, const DeleteTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTableOutcomeCallable DeleteTableCallable(const Model::DeleteTableRequest& request);

                /**
                 *This API is used to delete tags in batches. Governance tags are converted to custom tags instead of being physically deleted.
                 * @param req DeleteTagsRequest
                 * @return DeleteTagsOutcome
                 */
                DeleteTagsOutcome DeleteTags(const Model::DeleteTagsRequest &request);
                void DeleteTagsAsync(const Model::DeleteTagsRequest& request, const DeleteTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTagsOutcomeCallable DeleteTagsCallable(const Model::DeleteTagsRequest& request);

                /**
                 *This API is used to delete a view.
                 * @param req DeleteViewRequest
                 * @return DeleteViewOutcome
                 */
                DeleteViewOutcome DeleteView(const Model::DeleteViewRequest &request);
                void DeleteViewAsync(const Model::DeleteViewRequest& request, const DeleteViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteViewOutcomeCallable DeleteViewCallable(const Model::DeleteViewRequest& request);

                /**
                 *This API is used to delete a data volume.
                 * @param req DeleteVolumeRequest
                 * @return DeleteVolumeOutcome
                 */
                DeleteVolumeOutcome DeleteVolume(const Model::DeleteVolumeRequest &request);
                void DeleteVolumeAsync(const Model::DeleteVolumeRequest& request, const DeleteVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteVolumeOutcomeCallable DeleteVolumeCallable(const Model::DeleteVolumeRequest& request);

                /**
                 *Deletes a workflow
                 * @param req DeleteWorkflowRequest
                 * @return DeleteWorkflowOutcome
                 */
                DeleteWorkflowOutcome DeleteWorkflow(const Model::DeleteWorkflowRequest &request);
                void DeleteWorkflowAsync(const Model::DeleteWorkflowRequest& request, const DeleteWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWorkflowOutcomeCallable DeleteWorkflowCallable(const Model::DeleteWorkflowRequest& request);

                /**
                 *Delete a workspace.
                 * @param req DeleteWorkspaceRequest
                 * @return DeleteWorkspaceOutcome
                 */
                DeleteWorkspaceOutcome DeleteWorkspace(const Model::DeleteWorkspaceRequest &request);
                void DeleteWorkspaceAsync(const Model::DeleteWorkspaceRequest& request, const DeleteWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWorkspaceOutcomeCallable DeleteWorkspaceCallable(const Model::DeleteWorkspaceRequest& request);

                /**
                 *Delete a workspace role.
                 * @param req DeleteWorkspaceRoleRequest
                 * @return DeleteWorkspaceRoleOutcome
                 */
                DeleteWorkspaceRoleOutcome DeleteWorkspaceRole(const Model::DeleteWorkspaceRoleRequest &request);
                void DeleteWorkspaceRoleAsync(const Model::DeleteWorkspaceRoleRequest& request, const DeleteWorkspaceRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWorkspaceRoleOutcomeCallable DeleteWorkspaceRoleCallable(const Model::DeleteWorkspaceRoleRequest& request);

                /**
                 *This API is used to take a semantic entity offline (in YAML format).
                 * @param req DisableSemanticModelRequest
                 * @return DisableSemanticModelOutcome
                 */
                DisableSemanticModelOutcome DisableSemanticModel(const Model::DisableSemanticModelRequest &request);
                void DisableSemanticModelAsync(const Model::DisableSemanticModelRequest& request, const DisableSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableSemanticModelOutcomeCallable DisableSemanticModelCallable(const Model::DisableSemanticModelRequest& request);

                /**
                 *This API is used to bring a semantic entity online (in YAML format).
                 * @param req EnableSemanticModelRequest
                 * @return EnableSemanticModelOutcome
                 */
                EnableSemanticModelOutcome EnableSemanticModel(const Model::EnableSemanticModelRequest &request);
                void EnableSemanticModelAsync(const Model::EnableSemanticModelRequest& request, const EnableSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableSemanticModelOutcomeCallable EnableSemanticModelCallable(const Model::EnableSemanticModelRequest& request);

                /**
                 *This API is used to export semantic assets in YAML format.
                 * @param req ExportSemanticModelRequest
                 * @return ExportSemanticModelOutcome
                 */
                ExportSemanticModelOutcome ExportSemanticModel(const Model::ExportSemanticModelRequest &request);
                void ExportSemanticModelAsync(const Model::ExportSemanticModelRequest& request, const ExportSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExportSemanticModelOutcomeCallable ExportSemanticModelCallable(const Model::ExportSemanticModelRequest& request);

                /**
                 *This API is used to obtain the details of an analysis space (basic information only, excluding the resource list). To obtain the resource list, call ListAnalysisSpaceResources.
                 * @param req GetAnalysisSpaceRequest
                 * @return GetAnalysisSpaceOutcome
                 */
                GetAnalysisSpaceOutcome GetAnalysisSpace(const Model::GetAnalysisSpaceRequest &request);
                void GetAnalysisSpaceAsync(const Model::GetAnalysisSpaceRequest& request, const GetAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetAnalysisSpaceOutcomeCallable GetAnalysisSpaceCallable(const Model::GetAnalysisSpaceRequest& request);

                /**
                 *This API is used to query the tag information of assets in batches.
                 * @param req GetAssetTagsRequest
                 * @return GetAssetTagsOutcome
                 */
                GetAssetTagsOutcome GetAssetTags(const Model::GetAssetTagsRequest &request);
                void GetAssetTagsAsync(const Model::GetAssetTagsRequest& request, const GetAssetTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetAssetTagsOutcomeCallable GetAssetTagsCallable(const Model::GetAssetTagsRequest& request);

                /**
                 *This API is used to query catalog details.
                 * @param req GetCatalogRequest
                 * @return GetCatalogOutcome
                 */
                GetCatalogOutcome GetCatalog(const Model::GetCatalogRequest &request);
                void GetCatalogAsync(const Model::GetCatalogRequest& request, const GetCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetCatalogOutcomeCallable GetCatalogCallable(const Model::GetCatalogRequest& request);

                /**
                 *This API is used to obtain file metadata, optionally including file content, and supports reading historical snapshots by version.

**Prerequisites**
1. Pass in either `FileId` or `FilePath`, at least one is required. If both are passed in, `FileId` takes precedence;
2. The corresponding file must exist, and the caller must have read permission on the file;
3. If `VersionId` is passed in, the version must exist.

**Error codes (the Module for all is `Studio`)**

| Error Code | InnerCode | Description | Troubleshooting Suggestion |
| --- | --- | --- | --- |
| `MissingParameter.WorkspaceId` | 1030001 | `WorkspaceId` is missing. | Pass in `WorkspaceId`. |
| `MissingParameter.FileId` | 1030003 | Both `FileId` and `FilePath` are empty. | Pass in either `FileId` or `FilePath`, at least one is required. |
| `InvalidParameterValue.FileType` | 1030102 | The value of `FileType` is not supported. | Set `FileType` to `FILE`, `NOTEBOOK_FILE`, or `SQL_FILE`. |
| `ResourceNotFound.FileNotFound` | 1030203 | The file does not exist or has been deleted. | Check `FileId` or `FilePath`. |
| `ResourceNotFound.FileVersionNotFound` | 1030205 | The specified file version does not exist. | Check `VersionId`, or call `ListFileVersions` to obtain it. |
| `UnauthorizedOperation.FileReadDenied` | 1030304 | You do not have read permission on the file. | Contact the file owner or workspace administrator for authorization. |
| `InternalError` | 1030900 | Internal service error. | Contact support with the `RequestId`. |
                 * @param req GetFileRequest
                 * @return GetFileOutcome
                 */
                GetFileOutcome GetFile(const Model::GetFileRequest &request);
                void GetFileAsync(const Model::GetFileRequest& request, const GetFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetFileOutcomeCallable GetFileCallable(const Model::GetFileRequest& request);

                /**
                 *Get folder details.
                 * @param req GetFolderRequest
                 * @return GetFolderOutcome
                 */
                GetFolderOutcome GetFolder(const Model::GetFolderRequest &request);
                void GetFolderAsync(const Model::GetFolderRequest& request, const GetFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetFolderOutcomeCallable GetFolderCallable(const Model::GetFolderRequest& request);

                /**
                 *This API is used to obtain model details.
                 * @param req GetModelRequest
                 * @return GetModelOutcome
                 */
                GetModelOutcome GetModel(const Model::GetModelRequest &request);
                void GetModelAsync(const Model::GetModelRequest& request, const GetModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetModelOutcomeCallable GetModelCallable(const Model::GetModelRequest& request);

                /**
                 *This API is used to obtain model version details.
                 * @param req GetModelVersionRequest
                 * @return GetModelVersionOutcome
                 */
                GetModelVersionOutcome GetModelVersion(const Model::GetModelVersionRequest &request);
                void GetModelVersionAsync(const Model::GetModelVersionRequest& request, const GetModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetModelVersionOutcomeCallable GetModelVersionCallable(const Model::GetModelVersionRequest& request);

                /**
                 *This API is used to obtain SQL script details.
                 * @param req GetQueryRequest
                 * @return GetQueryOutcome
                 */
                GetQueryOutcome GetQuery(const Model::GetQueryRequest &request);
                void GetQueryAsync(const Model::GetQueryRequest& request, const GetQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetQueryOutcomeCallable GetQueryCallable(const Model::GetQueryRequest& request);

                /**
                 *This API is used to obtain the result of an SQL script execution record.
                 * @param req GetQueryRunRequest
                 * @return GetQueryRunOutcome
                 */
                GetQueryRunOutcome GetQueryRun(const Model::GetQueryRunRequest &request);
                void GetQueryRunAsync(const Model::GetQueryRunRequest& request, const GetQueryRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetQueryRunOutcomeCallable GetQueryRunCallable(const Model::GetQueryRunRequest& request);

                /**
                 *This API is used to query schema details.
                 * @param req GetSchemaRequest
                 * @return GetSchemaOutcome
                 */
                GetSchemaOutcome GetSchema(const Model::GetSchemaRequest &request);
                void GetSchemaAsync(const Model::GetSchemaRequest& request, const GetSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetSchemaOutcomeCallable GetSchemaCallable(const Model::GetSchemaRequest& request);

                /**
                 *This API is used to query the details of a semantic model.
                 * @param req GetSemanticModelRequest
                 * @return GetSemanticModelOutcome
                 */
                GetSemanticModelOutcome GetSemanticModel(const Model::GetSemanticModelRequest &request);
                void GetSemanticModelAsync(const Model::GetSemanticModelRequest& request, const GetSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetSemanticModelOutcomeCallable GetSemanticModelCallable(const Model::GetSemanticModelRequest& request);

                /**
                 *This API is used to query table details.
                 * @param req GetTableRequest
                 * @return GetTableOutcome
                 */
                GetTableOutcome GetTable(const Model::GetTableRequest &request);
                void GetTableAsync(const Model::GetTableRequest& request, const GetTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetTableOutcomeCallable GetTableCallable(const Model::GetTableRequest& request);

                /**
                 *This API is used to obtain table metadata in batches. Use case: obtain detailed metadata of tables in batches based on a list of full table names (catalogName.schemaName.tableName). Prerequisites: read permission on the corresponding workspace is required, and only tables in catalogs for which the current workspace has permissions are returned. Permission check: filter tables by obtaining authorized catalog names through getAuthedCatalogNames. Tables that are not within the permission scope are silently skipped. Limitation: FullNames supports a maximum of 20 full table names.
                 * @param req GetTablesRequest
                 * @return GetTablesOutcome
                 */
                GetTablesOutcome GetTables(const Model::GetTablesRequest &request);
                void GetTablesAsync(const Model::GetTablesRequest& request, const GetTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetTablesOutcomeCallable GetTablesCallable(const Model::GetTablesRequest& request);

                /**
                 *This API is used to query tag names and tag values in batches by tag ID and value ID. The results correspond to the order of the requested QueryItems.
                 * @param req GetTagsRequest
                 * @return GetTagsOutcome
                 */
                GetTagsOutcome GetTags(const Model::GetTagsRequest &request);
                void GetTagsAsync(const Model::GetTagsRequest& request, const GetTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetTagsOutcomeCallable GetTagsCallable(const Model::GetTagsRequest& request);

                /**
                 *This API is used to query view details.
                 * @param req GetViewRequest
                 * @return GetViewOutcome
                 */
                GetViewOutcome GetView(const Model::GetViewRequest &request);
                void GetViewAsync(const Model::GetViewRequest& request, const GetViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetViewOutcomeCallable GetViewCallable(const Model::GetViewRequest& request);

                /**
                 *This API is used to get model details.
                 * @param req GetVolumeRequest
                 * @return GetVolumeOutcome
                 */
                GetVolumeOutcome GetVolume(const Model::GetVolumeRequest &request);
                void GetVolumeAsync(const Model::GetVolumeRequest& request, const GetVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetVolumeOutcomeCallable GetVolumeCallable(const Model::GetVolumeRequest& request);

                /**
                 *This API is used to query workflow details.
                 * @param req GetWorkflowRequest
                 * @return GetWorkflowOutcome
                 */
                GetWorkflowOutcome GetWorkflow(const Model::GetWorkflowRequest &request);
                void GetWorkflowAsync(const Model::GetWorkflowRequest& request, const GetWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetWorkflowOutcomeCallable GetWorkflowCallable(const Model::GetWorkflowRequest& request);

                /**
                 *Queries workflow running details.
                 * @param req GetWorkflowRunRequest
                 * @return GetWorkflowRunOutcome
                 */
                GetWorkflowRunOutcome GetWorkflowRun(const Model::GetWorkflowRunRequest &request);
                void GetWorkflowRunAsync(const Model::GetWorkflowRunRequest& request, const GetWorkflowRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetWorkflowRunOutcomeCallable GetWorkflowRunCallable(const Model::GetWorkflowRunRequest& request);

                /**
                 *Query task execution details
                 * @param req GetWorkflowTaskRunRequest
                 * @return GetWorkflowTaskRunOutcome
                 */
                GetWorkflowTaskRunOutcome GetWorkflowTaskRun(const Model::GetWorkflowTaskRunRequest &request);
                void GetWorkflowTaskRunAsync(const Model::GetWorkflowTaskRunRequest& request, const GetWorkflowTaskRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetWorkflowTaskRunOutcomeCallable GetWorkflowTaskRunCallable(const Model::GetWorkflowTaskRunRequest& request);

                /**
                 *Queries the details of a workspace.
                 * @param req GetWorkspaceRequest
                 * @return GetWorkspaceOutcome
                 */
                GetWorkspaceOutcome GetWorkspace(const Model::GetWorkspaceRequest &request);
                void GetWorkspaceAsync(const Model::GetWorkspaceRequest& request, const GetWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetWorkspaceOutcomeCallable GetWorkspaceCallable(const Model::GetWorkspaceRequest& request);

                /**
                 *This API is used to grant operation permissions to entities in batches.
                 * @param req GrantEntityPermissionRequest
                 * @return GrantEntityPermissionOutcome
                 */
                GrantEntityPermissionOutcome GrantEntityPermission(const Model::GrantEntityPermissionRequest &request);
                void GrantEntityPermissionAsync(const Model::GrantEntityPermissionRequest& request, const GrantEntityPermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GrantEntityPermissionOutcomeCallable GrantEntityPermissionCallable(const Model::GrantEntityPermissionRequest& request);

                /**
                 *This API is used to terminate a workflow run.
                 * @param req KillWorkflowRunRequest
                 * @return KillWorkflowRunOutcome
                 */
                KillWorkflowRunOutcome KillWorkflowRun(const Model::KillWorkflowRunRequest &request);
                void KillWorkflowRunAsync(const Model::KillWorkflowRunRequest& request, const KillWorkflowRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                KillWorkflowRunOutcomeCallable KillWorkflowRunCallable(const Model::KillWorkflowRunRequest& request);

                /**
                 *This API is used to query the list of analysis spaces with page-based pagination. Enterprise sharing: visible to all members in the same workspace of the enterprise. The list is sorted by creation time in descending order.
                 * @param req ListAnalysisSpacesRequest
                 * @return ListAnalysisSpacesOutcome
                 */
                ListAnalysisSpacesOutcome ListAnalysisSpaces(const Model::ListAnalysisSpacesRequest &request);
                void ListAnalysisSpacesAsync(const Model::ListAnalysisSpacesRequest& request, const ListAnalysisSpacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListAnalysisSpacesOutcomeCallable ListAnalysisSpacesCallable(const Model::ListAnalysisSpacesRequest& request);

                /**
                 *This API is used to query the data catalog name list by page.
                 * @param req ListCatalogNamesRequest
                 * @return ListCatalogNamesOutcome
                 */
                ListCatalogNamesOutcome ListCatalogNames(const Model::ListCatalogNamesRequest &request);
                void ListCatalogNamesAsync(const Model::ListCatalogNamesRequest& request, const ListCatalogNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListCatalogNamesOutcomeCallable ListCatalogNamesCallable(const Model::ListCatalogNamesRequest& request);

                /**
                 *This API is used to obtain a paginated list of data catalogs.
                 * @param req ListCatalogsRequest
                 * @return ListCatalogsOutcome
                 */
                ListCatalogsOutcome ListCatalogs(const Model::ListCatalogsRequest &request);
                void ListCatalogsAsync(const Model::ListCatalogsRequest& request, const ListCatalogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListCatalogsOutcomeCallable ListCatalogsCallable(const Model::ListCatalogsRequest& request);

                /**
                 *Queries the console user group member list. This API is a console-level API and is only supported in the central region: use ap-guangzhou for the Chinese site and ap-singapore for the international site. Calls from other regions will return UnsupportedRegion.
                 * @param req ListConsoleGroupUsersRequest
                 * @return ListConsoleGroupUsersOutcome
                 */
                ListConsoleGroupUsersOutcome ListConsoleGroupUsers(const Model::ListConsoleGroupUsersRequest &request);
                void ListConsoleGroupUsersAsync(const Model::ListConsoleGroupUsersRequest& request, const ListConsoleGroupUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListConsoleGroupUsersOutcomeCallable ListConsoleGroupUsersCallable(const Model::ListConsoleGroupUsersRequest& request);

                /**
                 *Queries the console user group list. This API is a console-level API and is only supported in the central region: use ap-guangzhou for the Chinese site and ap-singapore for the international site. Calls from other regions will return UnsupportedRegion.
                 * @param req ListConsoleGroupsRequest
                 * @return ListConsoleGroupsOutcome
                 */
                ListConsoleGroupsOutcome ListConsoleGroups(const Model::ListConsoleGroupsRequest &request);
                void ListConsoleGroupsAsync(const Model::ListConsoleGroupsRequest& request, const ListConsoleGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListConsoleGroupsOutcomeCallable ListConsoleGroupsCallable(const Model::ListConsoleGroupsRequest& request);

                /**
                 *Queries the console role list. This API is a console-level API and is only supported in the central region: use ap-guangzhou for the Chinese site and ap-singapore for the international site. Calls from other regions will return UnsupportedRegion.
                 * @param req ListConsoleRolesRequest
                 * @return ListConsoleRolesOutcome
                 */
                ListConsoleRolesOutcome ListConsoleRoles(const Model::ListConsoleRolesRequest &request);
                void ListConsoleRolesAsync(const Model::ListConsoleRolesRequest& request, const ListConsoleRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListConsoleRolesOutcomeCallable ListConsoleRolesCallable(const Model::ListConsoleRolesRequest& request);

                /**
                 *Queries the console user list. This API is a console-level API and is only supported in the central region: use ap-guangzhou for the Chinese site and ap-singapore for the international site. Calls from other regions will return UnsupportedRegion.
                 * @param req ListConsoleUsersRequest
                 * @return ListConsoleUsersOutcome
                 */
                ListConsoleUsersOutcome ListConsoleUsers(const Model::ListConsoleUsersRequest &request);
                void ListConsoleUsersAsync(const Model::ListConsoleUsersRequest& request, const ListConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListConsoleUsersOutcomeCallable ListConsoleUsersCallable(const Model::ListConsoleUsersRequest& request);

                /**
                 *This API is used to query entity permission types.
                 * @param req ListEntityPermissionScopesRequest
                 * @return ListEntityPermissionScopesOutcome
                 */
                ListEntityPermissionScopesOutcome ListEntityPermissionScopes(const Model::ListEntityPermissionScopesRequest &request);
                void ListEntityPermissionScopesAsync(const Model::ListEntityPermissionScopesRequest& request, const ListEntityPermissionScopesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListEntityPermissionScopesOutcomeCallable ListEntityPermissionScopesCallable(const Model::ListEntityPermissionScopesRequest& request);

                /**
                 *This API is used to query the list of authorized entities.
                 * @param req ListEntityPermissionsRequest
                 * @return ListEntityPermissionsOutcome
                 */
                ListEntityPermissionsOutcome ListEntityPermissions(const Model::ListEntityPermissionsRequest &request);
                void ListEntityPermissionsAsync(const Model::ListEntityPermissionsRequest& request, const ListEntityPermissionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListEntityPermissionsOutcomeCallable ListEntityPermissionsCallable(const Model::ListEntityPermissionsRequest& request);

                /**
                 *This API is used to query all supported entity types and their display names.
                 * @param req ListEntityTypeMetasRequest
                 * @return ListEntityTypeMetasOutcome
                 */
                ListEntityTypeMetasOutcome ListEntityTypeMetas(const Model::ListEntityTypeMetasRequest &request);
                void ListEntityTypeMetasAsync(const Model::ListEntityTypeMetasRequest& request, const ListEntityTypeMetasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListEntityTypeMetasOutcomeCallable ListEntityTypeMetasCallable(const Model::ListEntityTypeMetasRequest& request);

                /**
                 *This API is used to query the feature table list.
                 * @param req ListFeatureTablesRequest
                 * @return ListFeatureTablesOutcome
                 */
                ListFeatureTablesOutcome ListFeatureTables(const Model::ListFeatureTablesRequest &request);
                void ListFeatureTablesAsync(const Model::ListFeatureTablesRequest& request, const ListFeatureTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListFeatureTablesOutcomeCallable ListFeatureTablesCallable(const Model::ListFeatureTablesRequest& request);

                /**
                 *Get the folder and file list
                 * @param req ListFilesRequest
                 * @return ListFilesOutcome
                 */
                ListFilesOutcome ListFiles(const Model::ListFilesRequest &request);
                void ListFilesAsync(const Model::ListFilesRequest& request, const ListFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListFilesOutcomeCallable ListFilesCallable(const Model::ListFilesRequest& request);

                /**
                 *This API is used to query the storage location list by page.
Use case: This API is used to query the storage location details list in a data lake warehouse by page, with support for pattern matching and snapshot pagination.
                 * @param req ListLocationsRequest
                 * @return ListLocationsOutcome
                 */
                ListLocationsOutcome ListLocations(const Model::ListLocationsRequest &request);
                void ListLocationsAsync(const Model::ListLocationsRequest& request, const ListLocationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListLocationsOutcomeCallable ListLocationsCallable(const Model::ListLocationsRequest& request);

                /**
                 *This API is used to obtain model information by page.
                 * @param req ListModelsRequest
                 * @return ListModelsOutcome
                 */
                ListModelsOutcome ListModels(const Model::ListModelsRequest &request);
                void ListModelsAsync(const Model::ListModelsRequest& request, const ListModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListModelsOutcomeCallable ListModelsCallable(const Model::ListModelsRequest& request);

                /**
                 *This API is used to obtain the SQL script list.
                 * @param req ListQueriesRequest
                 * @return ListQueriesOutcome
                 */
                ListQueriesOutcome ListQueries(const Model::ListQueriesRequest &request);
                void ListQueriesAsync(const Model::ListQueriesRequest& request, const ListQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListQueriesOutcomeCallable ListQueriesCallable(const Model::ListQueriesRequest& request);

                /**
                 *This API is used to obtain all running records of a SQL script.
                 * @param req ListQueryRunsRequest
                 * @return ListQueryRunsOutcome
                 */
                ListQueryRunsOutcome ListQueryRuns(const Model::ListQueryRunsRequest &request);
                void ListQueryRunsAsync(const Model::ListQueryRunsRequest& request, const ListQueryRunsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListQueryRunsOutcomeCallable ListQueryRunsCallable(const Model::ListQueryRunsRequest& request);

                /**
                 *This API is used to obtain the list of published SQL scripts.
                 * @param req ListReleasedQueriesRequest
                 * @return ListReleasedQueriesOutcome
                 */
                ListReleasedQueriesOutcome ListReleasedQueries(const Model::ListReleasedQueriesRequest &request);
                void ListReleasedQueriesAsync(const Model::ListReleasedQueriesRequest& request, const ListReleasedQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListReleasedQueriesOutcomeCallable ListReleasedQueriesCallable(const Model::ListReleasedQueriesRequest& request);

                /**
                 *This API is used to query the execution record list.
                 * @param req ListScheduledTaskLogsRequest
                 * @return ListScheduledTaskLogsOutcome
                 */
                ListScheduledTaskLogsOutcome ListScheduledTaskLogs(const Model::ListScheduledTaskLogsRequest &request);
                void ListScheduledTaskLogsAsync(const Model::ListScheduledTaskLogsRequest& request, const ListScheduledTaskLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListScheduledTaskLogsOutcomeCallable ListScheduledTaskLogsCallable(const Model::ListScheduledTaskLogsRequest& request);

                /**
                 *This API is used to query the scheduled task list in a workspace by page. It supports filtering by SessionType, AnalysisSpaceId, and TaskName. The response contains the complete task details, including SkillIds and MCPIds.
                 * @param req ListScheduledTasksRequest
                 * @return ListScheduledTasksOutcome
                 */
                ListScheduledTasksOutcome ListScheduledTasks(const Model::ListScheduledTasksRequest &request);
                void ListScheduledTasksAsync(const Model::ListScheduledTasksRequest& request, const ListScheduledTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListScheduledTasksOutcomeCallable ListScheduledTasksCallable(const Model::ListScheduledTasksRequest& request);

                /**
                 *This API is used to query the database name list by page.
                 * @param req ListSchemaNamesRequest
                 * @return ListSchemaNamesOutcome
                 */
                ListSchemaNamesOutcome ListSchemaNames(const Model::ListSchemaNamesRequest &request);
                void ListSchemaNamesAsync(const Model::ListSchemaNamesRequest& request, const ListSchemaNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListSchemaNamesOutcomeCallable ListSchemaNamesCallable(const Model::ListSchemaNamesRequest& request);

                /**
                 *This API is used to get the schema list.
                 * @param req ListSchemasRequest
                 * @return ListSchemasOutcome
                 */
                ListSchemasOutcome ListSchemas(const Model::ListSchemasRequest &request);
                void ListSchemasAsync(const Model::ListSchemasRequest& request, const ListSchemasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListSchemasOutcomeCallable ListSchemasCallable(const Model::ListSchemasRequest& request);

                /**
                 *This API is used to query the list of semantic models.
                 * @param req ListSemanticModelsRequest
                 * @return ListSemanticModelsOutcome
                 */
                ListSemanticModelsOutcome ListSemanticModels(const Model::ListSemanticModelsRequest &request);
                void ListSemanticModelsAsync(const Model::ListSemanticModelsRequest& request, const ListSemanticModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListSemanticModelsOutcomeCallable ListSemanticModelsCallable(const Model::ListSemanticModelsRequest& request);

                /**
                 *This API is used to query the data table name list by page.
                 * @param req ListTableNamesRequest
                 * @return ListTableNamesOutcome
                 */
                ListTableNamesOutcome ListTableNames(const Model::ListTableNamesRequest &request);
                void ListTableNamesAsync(const Model::ListTableNamesRequest& request, const ListTableNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTableNamesOutcomeCallable ListTableNamesCallable(const Model::ListTableNamesRequest& request);

                /**
                 *This API is used to get the table list.
                 * @param req ListTablesRequest
                 * @return ListTablesOutcome
                 */
                ListTablesOutcome ListTables(const Model::ListTablesRequest &request);
                void ListTablesAsync(const Model::ListTablesRequest& request, const ListTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTablesOutcomeCallable ListTablesCallable(const Model::ListTablesRequest& request);

                /**
                 *This API is used to query the tag list. It supports filtering by conditions and includes pagination.
                 * @param req ListTagsRequest
                 * @return ListTagsOutcome
                 */
                ListTagsOutcome ListTags(const Model::ListTagsRequest &request);
                void ListTagsAsync(const Model::ListTagsRequest& request, const ListTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTagsOutcomeCallable ListTagsCallable(const Model::ListTagsRequest& request);

                /**
                 *This API is used to query the list of view names with pagination.
                 * @param req ListViewNamesRequest
                 * @return ListViewNamesOutcome
                 */
                ListViewNamesOutcome ListViewNames(const Model::ListViewNamesRequest &request);
                void ListViewNamesAsync(const Model::ListViewNamesRequest& request, const ListViewNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListViewNamesOutcomeCallable ListViewNamesCallable(const Model::ListViewNamesRequest& request);

                /**
                 *This API is used to obtain the view list.
                 * @param req ListViewsRequest
                 * @return ListViewsOutcome
                 */
                ListViewsOutcome ListViews(const Model::ListViewsRequest &request);
                void ListViewsAsync(const Model::ListViewsRequest& request, const ListViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListViewsOutcomeCallable ListViewsCallable(const Model::ListViewsRequest& request);

                /**
                 *This API is used to obtain volume information with pagination.
                 * @param req ListVolumesRequest
                 * @return ListVolumesOutcome
                 */
                ListVolumesOutcome ListVolumes(const Model::ListVolumesRequest &request);
                void ListVolumesAsync(const Model::ListVolumesRequest& request, const ListVolumesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListVolumesOutcomeCallable ListVolumesCallable(const Model::ListVolumesRequest& request);

                /**
                 *This API is used to list workflow runs.
                 * @param req ListWorkflowRunsRequest
                 * @return ListWorkflowRunsOutcome
                 */
                ListWorkflowRunsOutcome ListWorkflowRuns(const Model::ListWorkflowRunsRequest &request);
                void ListWorkflowRunsAsync(const Model::ListWorkflowRunsRequest& request, const ListWorkflowRunsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkflowRunsOutcomeCallable ListWorkflowRunsCallable(const Model::ListWorkflowRunsRequest& request);

                /**
                 *Query the historical operation list of workflow tasks
                 * @param req ListWorkflowTaskRunsRequest
                 * @return ListWorkflowTaskRunsOutcome
                 */
                ListWorkflowTaskRunsOutcome ListWorkflowTaskRuns(const Model::ListWorkflowTaskRunsRequest &request);
                void ListWorkflowTaskRunsAsync(const Model::ListWorkflowTaskRunsRequest& request, const ListWorkflowTaskRunsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkflowTaskRunsOutcomeCallable ListWorkflowTaskRunsCallable(const Model::ListWorkflowTaskRunsRequest& request);

                /**
                 *This API is used to query the list of workflows.
                 * @param req ListWorkflowsRequest
                 * @return ListWorkflowsOutcome
                 */
                ListWorkflowsOutcome ListWorkflows(const Model::ListWorkflowsRequest &request);
                void ListWorkflowsAsync(const Model::ListWorkflowsRequest& request, const ListWorkflowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkflowsOutcomeCallable ListWorkflowsCallable(const Model::ListWorkflowsRequest& request);

                /**
                 *This API is used to query the list of users in a workspace user group.
                 * @param req ListWorkspaceGroupUsersRequest
                 * @return ListWorkspaceGroupUsersOutcome
                 */
                ListWorkspaceGroupUsersOutcome ListWorkspaceGroupUsers(const Model::ListWorkspaceGroupUsersRequest &request);
                void ListWorkspaceGroupUsersAsync(const Model::ListWorkspaceGroupUsersRequest& request, const ListWorkspaceGroupUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkspaceGroupUsersOutcomeCallable ListWorkspaceGroupUsersCallable(const Model::ListWorkspaceGroupUsersRequest& request);

                /**
                 *This API is used to query the list of user groups in a workspace.
                 * @param req ListWorkspaceGroupsRequest
                 * @return ListWorkspaceGroupsOutcome
                 */
                ListWorkspaceGroupsOutcome ListWorkspaceGroups(const Model::ListWorkspaceGroupsRequest &request);
                void ListWorkspaceGroupsAsync(const Model::ListWorkspaceGroupsRequest& request, const ListWorkspaceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkspaceGroupsOutcomeCallable ListWorkspaceGroupsCallable(const Model::ListWorkspaceGroupsRequest& request);

                /**
                 *This API is used to query the list of workspace roles.
                 * @param req ListWorkspaceRolesRequest
                 * @return ListWorkspaceRolesOutcome
                 */
                ListWorkspaceRolesOutcome ListWorkspaceRoles(const Model::ListWorkspaceRolesRequest &request);
                void ListWorkspaceRolesAsync(const Model::ListWorkspaceRolesRequest& request, const ListWorkspaceRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkspaceRolesOutcomeCallable ListWorkspaceRolesCallable(const Model::ListWorkspaceRolesRequest& request);

                /**
                 *Queries the list of users in a workspace.
                 * @param req ListWorkspaceUsersRequest
                 * @return ListWorkspaceUsersOutcome
                 */
                ListWorkspaceUsersOutcome ListWorkspaceUsers(const Model::ListWorkspaceUsersRequest &request);
                void ListWorkspaceUsersAsync(const Model::ListWorkspaceUsersRequest& request, const ListWorkspaceUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkspaceUsersOutcomeCallable ListWorkspaceUsersCallable(const Model::ListWorkspaceUsersRequest& request);

                /**
                 *This API is used to query the workspace list. This is a console-level API and can only be called in the central region: for the China site, pass in `ap-guangzhou`; for the international site, pass in `ap-singapore`. Calling this API in other regions will return `UnsupportedRegion`.
                 * @param req ListWorkspacesRequest
                 * @return ListWorkspacesOutcome
                 */
                ListWorkspacesOutcome ListWorkspaces(const Model::ListWorkspacesRequest &request);
                void ListWorkspacesAsync(const Model::ListWorkspacesRequest& request, const ListWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListWorkspacesOutcomeCallable ListWorkspacesCallable(const Model::ListWorkspacesRequest& request);

                /**
                 *This API is used to publish a SQL script.
                 * @param req PublishQueryRequest
                 * @return PublishQueryOutcome
                 */
                PublishQueryOutcome PublishQuery(const Model::PublishQueryRequest &request);
                void PublishQueryAsync(const Model::PublishQueryRequest& request, const PublishQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PublishQueryOutcomeCallable PublishQueryCallable(const Model::PublishQueryRequest& request);

                /**
                 *<p>This API is used to remove console users in batches (up to 10 at a time; if any precheck fails, the entire request is rejected; during execution, a single failure does not interrupt subsequent deletions, and the final result is determined by SuccessUins/FailItems). This is a console-level API and can only be called in the central region: for the China site, pass in ap-guangzhou; for the international site, pass in ap-singapore. Calling it in other regions returns UnsupportedRegion.</p>
                 * @param req RemoveConsoleUsersRequest
                 * @return RemoveConsoleUsersOutcome
                 */
                RemoveConsoleUsersOutcome RemoveConsoleUsers(const Model::RemoveConsoleUsersRequest &request);
                void RemoveConsoleUsersAsync(const Model::RemoveConsoleUsersRequest& request, const RemoveConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveConsoleUsersOutcomeCallable RemoveConsoleUsersCallable(const Model::RemoveConsoleUsersRequest& request);

                /**
                 *Remove a user group from a workspace.
                 * @param req RemoveWorkspaceGroupsRequest
                 * @return RemoveWorkspaceGroupsOutcome
                 */
                RemoveWorkspaceGroupsOutcome RemoveWorkspaceGroups(const Model::RemoveWorkspaceGroupsRequest &request);
                void RemoveWorkspaceGroupsAsync(const Model::RemoveWorkspaceGroupsRequest& request, const RemoveWorkspaceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveWorkspaceGroupsOutcomeCallable RemoveWorkspaceGroupsCallable(const Model::RemoveWorkspaceGroupsRequest& request);

                /**
                 *<p>This API is used to remove workspace users in batches (up to 10 at a time). The failure of a single UIN does not affect the removal of other UINs. The success or failure is determined by SuccessUins/FailItems.</p>
                 * @param req RemoveWorkspaceUsersRequest
                 * @return RemoveWorkspaceUsersOutcome
                 */
                RemoveWorkspaceUsersOutcome RemoveWorkspaceUsers(const Model::RemoveWorkspaceUsersRequest &request);
                void RemoveWorkspaceUsersAsync(const Model::RemoveWorkspaceUsersRequest& request, const RemoveWorkspaceUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveWorkspaceUsersOutcomeCallable RemoveWorkspaceUsersCallable(const Model::RemoveWorkspaceUsersRequest& request);

                /**
                 *Rerun a workflow
                 * @param req RerunWorkflowRunRequest
                 * @return RerunWorkflowRunOutcome
                 */
                RerunWorkflowRunOutcome RerunWorkflowRun(const Model::RerunWorkflowRunRequest &request);
                void RerunWorkflowRunAsync(const Model::RerunWorkflowRunRequest& request, const RerunWorkflowRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RerunWorkflowRunOutcomeCallable RerunWorkflowRunCallable(const Model::RerunWorkflowRunRequest& request);

                /**
                 *This API is used to revoke entity operation permissions in batches.
                 * @param req RevokeEntityPermissionRequest
                 * @return RevokeEntityPermissionOutcome
                 */
                RevokeEntityPermissionOutcome RevokeEntityPermission(const Model::RevokeEntityPermissionRequest &request);
                void RevokeEntityPermissionAsync(const Model::RevokeEntityPermissionRequest& request, const RevokeEntityPermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RevokeEntityPermissionOutcomeCallable RevokeEntityPermissionCallable(const Model::RevokeEntityPermissionRequest& request);

                /**
                 *Runs the workflow
                 * @param req RunWorkflowRequest
                 * @return RunWorkflowOutcome
                 */
                RunWorkflowOutcome RunWorkflow(const Model::RunWorkflowRequest &request);
                void RunWorkflowAsync(const Model::RunWorkflowRequest& request, const RunWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunWorkflowOutcomeCallable RunWorkflowCallable(const Model::RunWorkflowRequest& request);

                /**
                 *This API is used to perform unified asset search.
                 * @param req SearchAssetRequest
                 * @return SearchAssetOutcome
                 */
                SearchAssetOutcome SearchAsset(const Model::SearchAssetRequest &request);
                void SearchAssetAsync(const Model::SearchAssetRequest& request, const SearchAssetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchAssetOutcomeCallable SearchAssetCallable(const Model::SearchAssetRequest& request);

                /**
                 *This API is used to start a compute resource.
                 * @param req StartComputeRequest
                 * @return StartComputeOutcome
                 */
                StartComputeOutcome StartCompute(const Model::StartComputeRequest &request);
                void StartComputeAsync(const Model::StartComputeRequest& request, const StartComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartComputeOutcomeCallable StartComputeCallable(const Model::StartComputeRequest& request);

                /**
                 *This API is used to stop a compute resource.
                 * @param req StopComputeRequest
                 * @return StopComputeOutcome
                 */
                StopComputeOutcome StopCompute(const Model::StopComputeRequest &request);
                void StopComputeAsync(const Model::StopComputeRequest& request, const StopComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopComputeOutcomeCallable StopComputeCallable(const Model::StopComputeRequest& request);

                /**
                 *Unbind workflow Bundle info
Description: This interface is semantically equivalent to Detach in the standard verb list. The name Unbind is retained for compatibility with existing product forms.
                 * @param req UnbindWorkflowBundleRequest
                 * @return UnbindWorkflowBundleOutcome
                 */
                UnbindWorkflowBundleOutcome UnbindWorkflowBundle(const Model::UnbindWorkflowBundleRequest &request);
                void UnbindWorkflowBundleAsync(const Model::UnbindWorkflowBundleRequest& request, const UnbindWorkflowBundleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindWorkflowBundleOutcomeCallable UnbindWorkflowBundleCallable(const Model::UnbindWorkflowBundleRequest& request);

                /**
                 *This API is used to update the basic information of an analysis space, including its name, description, and sample questions. If Name and Description are not passed in, they remain unchanged. ExampleQuestions is a required field and overwrites the existing value. To update resource binding, call UpdateAnalysisSpaceResources.
                 * @param req UpdateAnalysisSpaceRequest
                 * @return UpdateAnalysisSpaceOutcome
                 */
                UpdateAnalysisSpaceOutcome UpdateAnalysisSpace(const Model::UpdateAnalysisSpaceRequest &request);
                void UpdateAnalysisSpaceAsync(const Model::UpdateAnalysisSpaceRequest& request, const UpdateAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateAnalysisSpaceOutcomeCallable UpdateAnalysisSpaceCallable(const Model::UpdateAnalysisSpaceRequest& request);

                /**
                 *This API is used to modify data catalog information.
Use case: Modify the comment of a data catalog. Pass the `NewComment` field as needed.
Prerequisite: The data catalog must exist.
                 * @param req UpdateCatalogRequest
                 * @return UpdateCatalogOutcome
                 */
                UpdateCatalogOutcome UpdateCatalog(const Model::UpdateCatalogRequest &request);
                void UpdateCatalogAsync(const Model::UpdateCatalogRequest& request, const UpdateCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateCatalogOutcomeCallable UpdateCatalogCallable(const Model::UpdateCatalogRequest& request);

                /**
                 *This API is used to modify a console user group. This is a console-level API and can only be called in the central region: for the China site, pass in ap-guangzhou; for the international site, pass in ap-singapore. If it is called in other regions, UnsupportedRegion will be returned.
                 * @param req UpdateConsoleGroupRequest
                 * @return UpdateConsoleGroupOutcome
                 */
                UpdateConsoleGroupOutcome UpdateConsoleGroup(const Model::UpdateConsoleGroupRequest &request);
                void UpdateConsoleGroupAsync(const Model::UpdateConsoleGroupRequest& request, const UpdateConsoleGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateConsoleGroupOutcomeCallable UpdateConsoleGroupCallable(const Model::UpdateConsoleGroupRequest& request);

                /**
                 *This API is used to modify a console user role. This is a console-level API and can only be called in the central region: for the China site, pass in ap-guangzhou; for the international site, pass in ap-singapore. If it is called in other regions, UnsupportedRegion will be returned.
                 * @param req UpdateConsoleUsersRequest
                 * @return UpdateConsoleUsersOutcome
                 */
                UpdateConsoleUsersOutcome UpdateConsoleUsers(const Model::UpdateConsoleUsersRequest &request);
                void UpdateConsoleUsersAsync(const Model::UpdateConsoleUsersRequest& request, const UpdateConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateConsoleUsersOutcomeCallable UpdateConsoleUsersCallable(const Model::UpdateConsoleUsersRequest& request);

                /**
                 *This API is used to update entity operation permissions in batches.
                 * @param req UpdateEntityPermissionRequest
                 * @return UpdateEntityPermissionOutcome
                 */
                UpdateEntityPermissionOutcome UpdateEntityPermission(const Model::UpdateEntityPermissionRequest &request);
                void UpdateEntityPermissionAsync(const Model::UpdateEntityPermissionRequest& request, const UpdateEntityPermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateEntityPermissionOutcomeCallable UpdateEntityPermissionCallable(const Model::UpdateEntityPermissionRequest& request);

                /**
                 *Update file contents and running configuration (computational resource, default catalog/schema, parameters), and return the file metadata after the update.

**Prerequisite**
1. The file corresponding to FileId must exist and be in active status;
2. The caller has write permission on the file;
3. To update only the configuration, do not pass in Storage. To update only the content, do not pass in FileConfig.
4. If FileConfig.ResourceId is not empty, the match between the resource type and file type will be validated.

**Error codes (Module: `Studio`)**

| Error Code (Code) | InnerCode | Description | Handling Suggestions |
| --- | --- | --- | --- |
| `MissingParameter.WorkspaceId` | 1030001 | lack of WorkspaceId | Please input WorkspaceId |
| `MissingParameter.FileId` | 1030003 | lack of FileId | Please import FileId |
| `InvalidParameterValue.FileType` | 1030102 | FileType value not supported | FileType takes FILE/NOTEBOOK_FILE/SQL_FILE |
| `InvalidParameterValue.ResourceId` | 1030104 | Compute resource type and file type mismatch | Select a computational resource for Python/Notebook and a data analysis resource for SQL |
| `ResourceNotFound.FileNotFound` | 1030203 | File does not exist or has been deleted | confirm the FileId or call GetFile to check the file status |
| `UnauthorizedOperation.FileWriteDenied` | 1030302 | No write permission for this file | Contact the file owner or space admin for authorization |
| `FailedOperation.FileStorageUpdateFailed` | 1030401 | Failed to write file content to storage | Try again later. If the failure persists, contact support with the RequestId. |
| `InternalError` | 1030900 | Internal service error | Please carry the RequestId and contact support |
                 * @param req UpdateFileRequest
                 * @return UpdateFileOutcome
                 */
                UpdateFileOutcome UpdateFile(const Model::UpdateFileRequest &request);
                void UpdateFileAsync(const Model::UpdateFileRequest& request, const UpdateFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateFileOutcomeCallable UpdateFileCallable(const Model::UpdateFileRequest& request);

                /**
                 *Update folder (supports rename and move)
                 * @param req UpdateFolderRequest
                 * @return UpdateFolderOutcome
                 */
                UpdateFolderOutcome UpdateFolder(const Model::UpdateFolderRequest &request);
                void UpdateFolderAsync(const Model::UpdateFolderRequest& request, const UpdateFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateFolderOutcomeCallable UpdateFolderCallable(const Model::UpdateFolderRequest& request);

                /**
                 *Modify the storage location
Use case: Modify the name, description, or attribute information of a storage location
Prerequisite: The storage location name must exist
Error code: MetaLakeNotFound - The storage location does not exist.
                 * @param req UpdateLocationRequest
                 * @return UpdateLocationOutcome
                 */
                UpdateLocationOutcome UpdateLocation(const Model::UpdateLocationRequest &request);
                void UpdateLocationAsync(const Model::UpdateLocationRequest& request, const UpdateLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateLocationOutcomeCallable UpdateLocationCallable(const Model::UpdateLocationRequest& request);

                /**
                 *This API is used to modify model version information.
Use case: Modify the alias or comment of a model version. Pass the corresponding fields as needed.
Prerequisite: The model version must exist.
                 * @param req UpdateModelVersionRequest
                 * @return UpdateModelVersionOutcome
                 */
                UpdateModelVersionOutcome UpdateModelVersion(const Model::UpdateModelVersionRequest &request);
                void UpdateModelVersionAsync(const Model::UpdateModelVersionRequest& request, const UpdateModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateModelVersionOutcomeCallable UpdateModelVersionCallable(const Model::UpdateModelVersionRequest& request);

                /**
                 *This API is used to update a SQL script.
                 * @param req UpdateQueryRequest
                 * @return UpdateQueryOutcome
                 */
                UpdateQueryOutcome UpdateQuery(const Model::UpdateQueryRequest &request);
                void UpdateQueryAsync(const Model::UpdateQueryRequest& request, const UpdateQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateQueryOutcomeCallable UpdateQueryCallable(const Model::UpdateQueryRequest& request);

                /**
                 *This API is used to update a scheduled task (PATCH semantics; only fields that need to be updated are passed in). If SkillIds/ModelId changes, the sandbox Runtime is rebuilt at the next execution. If MCPIds changes, only the prompt soft guidance is refreshed, and the Runtime is not rebuilt. For tri-state fields (SkillIds and MCPIds): if not passed in, the original values are retained; if an empty string is passed in, the values are cleared; if a non-empty value is passed in, the values are overwritten.
                 * @param req UpdateScheduledTaskRequest
                 * @return UpdateScheduledTaskOutcome
                 */
                UpdateScheduledTaskOutcome UpdateScheduledTask(const Model::UpdateScheduledTaskRequest &request);
                void UpdateScheduledTaskAsync(const Model::UpdateScheduledTaskRequest& request, const UpdateScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateScheduledTaskOutcomeCallable UpdateScheduledTaskCallable(const Model::UpdateScheduledTaskRequest& request);

                /**
                 *This API is used to modify schema information.
Use case: This API is used to modify the comment of a schema. Pass in the NewComment field as needed.
Prerequisite: The schema must exist.
                 * @param req UpdateSchemaRequest
                 * @return UpdateSchemaOutcome
                 */
                UpdateSchemaOutcome UpdateSchema(const Model::UpdateSchemaRequest &request);
                void UpdateSchemaAsync(const Model::UpdateSchemaRequest& request, const UpdateSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateSchemaOutcomeCallable UpdateSchemaCallable(const Model::UpdateSchemaRequest& request);

                /**
                 *This API is used to modify table information.
Use case: Modify the name or comment of a table by passing in the NewName/NewComment fields as needed.
Prerequisite: The table must exist.
                 * @param req UpdateTableRequest
                 * @return UpdateTableOutcome
                 */
                UpdateTableOutcome UpdateTable(const Model::UpdateTableRequest &request);
                void UpdateTableAsync(const Model::UpdateTableRequest& request, const UpdateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateTableOutcomeCallable UpdateTableCallable(const Model::UpdateTableRequest& request);

                /**
                 *This API is used to modify the description of a table field.
Use case: Modify the comments of one or more fields in a table.
Prerequisites: The user must have write permission on the target table. The field names must exist in the target table.
                 * @param req UpdateTableColumnRequest
                 * @return UpdateTableColumnOutcome
                 */
                UpdateTableColumnOutcome UpdateTableColumn(const Model::UpdateTableColumnRequest &request);
                void UpdateTableColumnAsync(const Model::UpdateTableColumnRequest& request, const UpdateTableColumnAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateTableColumnOutcomeCallable UpdateTableColumnCallable(const Model::UpdateTableColumnRequest& request);

                /**
                 *This API is used to modify the basic information and values of a tag.
                 * @param req UpdateTagsRequest
                 * @return UpdateTagsOutcome
                 */
                UpdateTagsOutcome UpdateTags(const Model::UpdateTagsRequest &request);
                void UpdateTagsAsync(const Model::UpdateTagsRequest& request, const UpdateTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateTagsOutcomeCallable UpdateTagsCallable(const Model::UpdateTagsRequest& request);

                /**
                 *Updating a Workflow
                 * @param req UpdateWorkflowRequest
                 * @return UpdateWorkflowOutcome
                 */
                UpdateWorkflowOutcome UpdateWorkflow(const Model::UpdateWorkflowRequest &request);
                void UpdateWorkflowAsync(const Model::UpdateWorkflowRequest& request, const UpdateWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkflowOutcomeCallable UpdateWorkflowCallable(const Model::UpdateWorkflowRequest& request);

                /**
                 *This API is used to modify a workspace. This is a console-level API and can only be called in central regions: for the China site, pass in ap-guangzhou; for the international site, pass in ap-singapore. If it is called in other regions, UnsupportedRegion will be returned.
                 * @param req UpdateWorkspaceRequest
                 * @return UpdateWorkspaceOutcome
                 */
                UpdateWorkspaceOutcome UpdateWorkspace(const Model::UpdateWorkspaceRequest &request);
                void UpdateWorkspaceAsync(const Model::UpdateWorkspaceRequest& request, const UpdateWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkspaceOutcomeCallable UpdateWorkspaceCallable(const Model::UpdateWorkspaceRequest& request);

                /**
                 *This API is used to update the role of a user group in a workspace.
                 * @param req UpdateWorkspaceGroupsRolesRequest
                 * @return UpdateWorkspaceGroupsRolesOutcome
                 */
                UpdateWorkspaceGroupsRolesOutcome UpdateWorkspaceGroupsRoles(const Model::UpdateWorkspaceGroupsRolesRequest &request);
                void UpdateWorkspaceGroupsRolesAsync(const Model::UpdateWorkspaceGroupsRolesRequest& request, const UpdateWorkspaceGroupsRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkspaceGroupsRolesOutcomeCallable UpdateWorkspaceGroupsRolesCallable(const Model::UpdateWorkspaceGroupsRolesRequest& request);

                /**
                 *This API is used to modify the user group tag of a workspace.
                 * @param req UpdateWorkspaceGroupsTagsRequest
                 * @return UpdateWorkspaceGroupsTagsOutcome
                 */
                UpdateWorkspaceGroupsTagsOutcome UpdateWorkspaceGroupsTags(const Model::UpdateWorkspaceGroupsTagsRequest &request);
                void UpdateWorkspaceGroupsTagsAsync(const Model::UpdateWorkspaceGroupsTagsRequest& request, const UpdateWorkspaceGroupsTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkspaceGroupsTagsOutcomeCallable UpdateWorkspaceGroupsTagsCallable(const Model::UpdateWorkspaceGroupsTagsRequest& request);

                /**
                 *Updates a workspace role
                 * @param req UpdateWorkspaceRoleRequest
                 * @return UpdateWorkspaceRoleOutcome
                 */
                UpdateWorkspaceRoleOutcome UpdateWorkspaceRole(const Model::UpdateWorkspaceRoleRequest &request);
                void UpdateWorkspaceRoleAsync(const Model::UpdateWorkspaceRoleRequest& request, const UpdateWorkspaceRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkspaceRoleOutcomeCallable UpdateWorkspaceRoleCallable(const Model::UpdateWorkspaceRoleRequest& request);

                /**
                 *This API is used to modify the role of a user in a workspace.
                 * @param req UpdateWorkspaceUsersRolesRequest
                 * @return UpdateWorkspaceUsersRolesOutcome
                 */
                UpdateWorkspaceUsersRolesOutcome UpdateWorkspaceUsersRoles(const Model::UpdateWorkspaceUsersRolesRequest &request);
                void UpdateWorkspaceUsersRolesAsync(const Model::UpdateWorkspaceUsersRolesRequest& request, const UpdateWorkspaceUsersRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkspaceUsersRolesOutcomeCallable UpdateWorkspaceUsersRolesCallable(const Model::UpdateWorkspaceUsersRolesRequest& request);

                /**
                 *This API is used to modify the user tag of a workspace.
This API performs a full overwrite modification: each call replaces all directly bound tags of the specified user with the Tags in the request, rather than appending incrementally.
1. If Tags (including TagId/TagValueId) are passed in: replace with this batch of tags
2. If Tags is not passed in or an empty array is passed in ("Tags": []): all directly bound tags of all users in UserUins will be cleared. This operation is irreversible, so call it with caution.
3. Multiple users will share the same batch of Tags. To modify only a single user, pass only that user in UserUins.
4. Only tags directly bound to users (Source=1) are cleared. Tags inherited from user groups (Source=2) are not affected.
                 * @param req UpdateWorkspaceUsersTagsRequest
                 * @return UpdateWorkspaceUsersTagsOutcome
                 */
                UpdateWorkspaceUsersTagsOutcome UpdateWorkspaceUsersTags(const Model::UpdateWorkspaceUsersTagsRequest &request);
                void UpdateWorkspaceUsersTagsAsync(const Model::UpdateWorkspaceUsersTagsRequest& request, const UpdateWorkspaceUsersTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateWorkspaceUsersTagsOutcomeCallable UpdateWorkspaceUsersTagsCallable(const Model::UpdateWorkspaceUsersTagsRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_DATABUDDYCLIENT_H_
