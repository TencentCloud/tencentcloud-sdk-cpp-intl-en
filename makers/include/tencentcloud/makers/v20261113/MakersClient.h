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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MAKERSCLIENT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MAKERSCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/makers/v20261113/model/BindDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/BindDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/BindKVNamespaceToProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/BindKVNamespaceToProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/BlockProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/BlockProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/CancelDeploymentRequest.h>
#include <tencentcloud/makers/v20261113/model/CancelDeploymentResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateDeploymentRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateDeploymentResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateEnvironmentRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateEnvironmentResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateKVNamespaceRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateKVNamespaceResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateTenantTokenRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateTenantTokenResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateZoneCustomDomainRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateZoneCustomDomainResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteEnvironmentRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteEnvironmentResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVNamespaceRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVNamespaceResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVRecordRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVRecordResponse.h>
#include <tencentcloud/makers/v20261113/model/DeletePlatformMiddlewareRequest.h>
#include <tencentcloud/makers/v20261113/model/DeletePlatformMiddlewareResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectCustomDomainsRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectCustomDomainsResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteTokensRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteTokensResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeBlobStatsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeBlobStatsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionMetricsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionMetricsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionProjectRequestCountRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionProjectRequestCountResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeCosTempTokenRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeCosTempTokenResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseBindingsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseBindingsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseDetailRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseDetailResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseObjectsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseObjectsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabasesRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabasesResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentLogRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentLogResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeEnvironmentsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeEnvironmentsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVBindingsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVBindingsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVKeysRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVKeysResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVNamespacesRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVNamespacesResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVRecordRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVRecordResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareKvBindsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareKvBindsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareTokenRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribePlatformMiddlewareTokenResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectDatabasesRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectDatabasesResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionAnalysisDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionAnalysisDataResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionRequestCountDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionRequestCountDataResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingL7StatusCategoryDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingL7StatusCategoryDataResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneCustomDomainsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneCustomDomainsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneL7AnalysisDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneL7AnalysisDataResponse.h>
#include <tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementRequest.h>
#include <tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyDatabaseBindingRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyDatabaseBindingResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyDomainHttpConfigRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyDomainHttpConfigResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyEnvironmentRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyEnvironmentResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyPlatformMiddlewareRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyPlatformMiddlewareResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyPlatformMiddlewareEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyPlatformMiddlewareEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyPlatformMiddlewareKvBindsRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyPlatformMiddlewareKvBindsResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyZoneCustomDomainEnvRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyZoneCustomDomainEnvResponse.h>
#include <tencentcloud/makers/v20261113/model/PutKVRecordRequest.h>
#include <tencentcloud/makers/v20261113/model/PutKVRecordResponse.h>
#include <tencentcloud/makers/v20261113/model/RevealDatabaseCredentialRequest.h>
#include <tencentcloud/makers/v20261113/model/RevealDatabaseCredentialResponse.h>
#include <tencentcloud/makers/v20261113/model/RevertDeploymentRequest.h>
#include <tencentcloud/makers/v20261113/model/RevertDeploymentResponse.h>
#include <tencentcloud/makers/v20261113/model/RotateDatabaseCredentialRequest.h>
#include <tencentcloud/makers/v20261113/model/RotateDatabaseCredentialResponse.h>
#include <tencentcloud/makers/v20261113/model/UnbindDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/UnbindDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/UnbindKVNamespaceFromProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/UnbindKVNamespaceFromProjectResponse.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            class MakersClient : public AbstractClient
            {
            public:
                MakersClient(const Credential &credential, const std::string &region);
                MakersClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::BindDatabaseResponse> BindDatabaseOutcome;
                typedef std::future<BindDatabaseOutcome> BindDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::BindDatabaseRequest&, BindDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::BindKVNamespaceToProjectResponse> BindKVNamespaceToProjectOutcome;
                typedef std::future<BindKVNamespaceToProjectOutcome> BindKVNamespaceToProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::BindKVNamespaceToProjectRequest&, BindKVNamespaceToProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindKVNamespaceToProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::BlockProjectResponse> BlockProjectOutcome;
                typedef std::future<BlockProjectOutcome> BlockProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::BlockProjectRequest&, BlockProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BlockProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelDeploymentResponse> CancelDeploymentOutcome;
                typedef std::future<CancelDeploymentOutcome> CancelDeploymentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CancelDeploymentRequest&, CancelDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDatabaseResponse> CreateDatabaseOutcome;
                typedef std::future<CreateDatabaseOutcome> CreateDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateDatabaseRequest&, CreateDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDeploymentResponse> CreateDeploymentOutcome;
                typedef std::future<CreateDeploymentOutcome> CreateDeploymentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateDeploymentRequest&, CreateDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEnvironmentResponse> CreateEnvironmentOutcome;
                typedef std::future<CreateEnvironmentOutcome> CreateEnvironmentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateEnvironmentRequest&, CreateEnvironmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEnvironmentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEventSubscriptionsResponse> CreateEventSubscriptionsOutcome;
                typedef std::future<CreateEventSubscriptionsOutcome> CreateEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateEventSubscriptionsRequest&, CreateEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateKVNamespaceResponse> CreateKVNamespaceOutcome;
                typedef std::future<CreateKVNamespaceOutcome> CreateKVNamespaceOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateKVNamespaceRequest&, CreateKVNamespaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateKVNamespaceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateProjectResponse> CreateProjectOutcome;
                typedef std::future<CreateProjectOutcome> CreateProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateProjectRequest&, CreateProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTenantTokenResponse> CreateTenantTokenOutcome;
                typedef std::future<CreateTenantTokenOutcome> CreateTenantTokenOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateTenantTokenRequest&, CreateTenantTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTenantTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateZoneCustomDomainResponse> CreateZoneCustomDomainOutcome;
                typedef std::future<CreateZoneCustomDomainOutcome> CreateZoneCustomDomainOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateZoneCustomDomainRequest&, CreateZoneCustomDomainOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateZoneCustomDomainAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDatabaseResponse> DeleteDatabaseOutcome;
                typedef std::future<DeleteDatabaseOutcome> DeleteDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteDatabaseRequest&, DeleteDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEnvironmentResponse> DeleteEnvironmentOutcome;
                typedef std::future<DeleteEnvironmentOutcome> DeleteEnvironmentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteEnvironmentRequest&, DeleteEnvironmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEnvironmentAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEventSubscriptionsResponse> DeleteEventSubscriptionsOutcome;
                typedef std::future<DeleteEventSubscriptionsOutcome> DeleteEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteEventSubscriptionsRequest&, DeleteEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteKVNamespaceResponse> DeleteKVNamespaceOutcome;
                typedef std::future<DeleteKVNamespaceOutcome> DeleteKVNamespaceOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteKVNamespaceRequest&, DeleteKVNamespaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteKVNamespaceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteKVRecordResponse> DeleteKVRecordOutcome;
                typedef std::future<DeleteKVRecordOutcome> DeleteKVRecordOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteKVRecordRequest&, DeleteKVRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteKVRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::DeletePlatformMiddlewareResponse> DeletePlatformMiddlewareOutcome;
                typedef std::future<DeletePlatformMiddlewareOutcome> DeletePlatformMiddlewareOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeletePlatformMiddlewareRequest&, DeletePlatformMiddlewareOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeletePlatformMiddlewareAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProjectResponse> DeleteProjectOutcome;
                typedef std::future<DeleteProjectOutcome> DeleteProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteProjectRequest&, DeleteProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProjectCustomDomainsResponse> DeleteProjectCustomDomainsOutcome;
                typedef std::future<DeleteProjectCustomDomainsOutcome> DeleteProjectCustomDomainsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteProjectCustomDomainsRequest&, DeleteProjectCustomDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProjectCustomDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProjectEnvsResponse> DeleteProjectEnvsOutcome;
                typedef std::future<DeleteProjectEnvsOutcome> DeleteProjectEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteProjectEnvsRequest&, DeleteProjectEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProjectEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTokensResponse> DeleteTokensOutcome;
                typedef std::future<DeleteTokensOutcome> DeleteTokensOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteTokensRequest&, DeleteTokensOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTokensAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentMetricsByZoneResponse> DescribeAgentMetricsByZoneOutcome;
                typedef std::future<DescribeAgentMetricsByZoneOutcome> DescribeAgentMetricsByZoneOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeAgentMetricsByZoneRequest&, DescribeAgentMetricsByZoneOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentMetricsByZoneAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBlobStatsResponse> DescribeBlobStatsOutcome;
                typedef std::future<DescribeBlobStatsOutcome> DescribeBlobStatsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeBlobStatsRequest&, DescribeBlobStatsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBlobStatsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudFunctionMetricsResponse> DescribeCloudFunctionMetricsOutcome;
                typedef std::future<DescribeCloudFunctionMetricsOutcome> DescribeCloudFunctionMetricsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeCloudFunctionMetricsRequest&, DescribeCloudFunctionMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudFunctionMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudFunctionProjectRequestCountResponse> DescribeCloudFunctionProjectRequestCountOutcome;
                typedef std::future<DescribeCloudFunctionProjectRequestCountOutcome> DescribeCloudFunctionProjectRequestCountOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeCloudFunctionProjectRequestCountRequest&, DescribeCloudFunctionProjectRequestCountOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudFunctionProjectRequestCountAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCosTempTokenResponse> DescribeCosTempTokenOutcome;
                typedef std::future<DescribeCosTempTokenOutcome> DescribeCosTempTokenOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeCosTempTokenRequest&, DescribeCosTempTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCosTempTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseBindingsResponse> DescribeDatabaseBindingsOutcome;
                typedef std::future<DescribeDatabaseBindingsOutcome> DescribeDatabaseBindingsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseBindingsRequest&, DescribeDatabaseBindingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseBindingsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseDetailResponse> DescribeDatabaseDetailOutcome;
                typedef std::future<DescribeDatabaseDetailOutcome> DescribeDatabaseDetailOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseDetailRequest&, DescribeDatabaseDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseObjectsResponse> DescribeDatabaseObjectsOutcome;
                typedef std::future<DescribeDatabaseObjectsOutcome> DescribeDatabaseObjectsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseObjectsRequest&, DescribeDatabaseObjectsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseObjectsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseQuotaResponse> DescribeDatabaseQuotaOutcome;
                typedef std::future<DescribeDatabaseQuotaOutcome> DescribeDatabaseQuotaOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseQuotaRequest&, DescribeDatabaseQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabasesResponse> DescribeDatabasesOutcome;
                typedef std::future<DescribeDatabasesOutcome> DescribeDatabasesOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabasesRequest&, DescribeDatabasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDeploymentLogResponse> DescribeDeploymentLogOutcome;
                typedef std::future<DescribeDeploymentLogOutcome> DescribeDeploymentLogOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDeploymentLogRequest&, DescribeDeploymentLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDeploymentLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDeploymentsResponse> DescribeDeploymentsOutcome;
                typedef std::future<DescribeDeploymentsOutcome> DescribeDeploymentsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDeploymentsRequest&, DescribeDeploymentsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDeploymentsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvironmentsResponse> DescribeEnvironmentsOutcome;
                typedef std::future<DescribeEnvironmentsOutcome> DescribeEnvironmentsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeEnvironmentsRequest&, DescribeEnvironmentsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvironmentsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEventSubscriptionsResponse> DescribeEventSubscriptionsOutcome;
                typedef std::future<DescribeEventSubscriptionsOutcome> DescribeEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeEventSubscriptionsRequest&, DescribeEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVBindingsResponse> DescribeKVBindingsOutcome;
                typedef std::future<DescribeKVBindingsOutcome> DescribeKVBindingsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVBindingsRequest&, DescribeKVBindingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVBindingsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVKeysResponse> DescribeKVKeysOutcome;
                typedef std::future<DescribeKVKeysOutcome> DescribeKVKeysOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVKeysRequest&, DescribeKVKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVNamespacesResponse> DescribeKVNamespacesOutcome;
                typedef std::future<DescribeKVNamespacesOutcome> DescribeKVNamespacesOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVNamespacesRequest&, DescribeKVNamespacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVNamespacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVRecordResponse> DescribeKVRecordOutcome;
                typedef std::future<DescribeKVRecordOutcome> DescribeKVRecordOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVRecordRequest&, DescribeKVRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformMiddlewareResponse> DescribePlatformMiddlewareOutcome;
                typedef std::future<DescribePlatformMiddlewareOutcome> DescribePlatformMiddlewareOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribePlatformMiddlewareRequest&, DescribePlatformMiddlewareOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformMiddlewareAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformMiddlewareEnvsResponse> DescribePlatformMiddlewareEnvsOutcome;
                typedef std::future<DescribePlatformMiddlewareEnvsOutcome> DescribePlatformMiddlewareEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribePlatformMiddlewareEnvsRequest&, DescribePlatformMiddlewareEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformMiddlewareEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformMiddlewareKvBindsResponse> DescribePlatformMiddlewareKvBindsOutcome;
                typedef std::future<DescribePlatformMiddlewareKvBindsOutcome> DescribePlatformMiddlewareKvBindsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribePlatformMiddlewareKvBindsRequest&, DescribePlatformMiddlewareKvBindsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformMiddlewareKvBindsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformMiddlewareTokenResponse> DescribePlatformMiddlewareTokenOutcome;
                typedef std::future<DescribePlatformMiddlewareTokenOutcome> DescribePlatformMiddlewareTokenOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribePlatformMiddlewareTokenRequest&, DescribePlatformMiddlewareTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformMiddlewareTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProjectDatabasesResponse> DescribeProjectDatabasesOutcome;
                typedef std::future<DescribeProjectDatabasesOutcome> DescribeProjectDatabasesOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeProjectDatabasesRequest&, DescribeProjectDatabasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProjectDatabasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProjectEnvsResponse> DescribeProjectEnvsOutcome;
                typedef std::future<DescribeProjectEnvsOutcome> DescribeProjectEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeProjectEnvsRequest&, DescribeProjectEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProjectEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProjectsResponse> DescribeProjectsOutcome;
                typedef std::future<DescribeProjectsOutcome> DescribeProjectsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeProjectsRequest&, DescribeProjectsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProjectsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTimingFunctionAnalysisDataResponse> DescribeTimingFunctionAnalysisDataOutcome;
                typedef std::future<DescribeTimingFunctionAnalysisDataOutcome> DescribeTimingFunctionAnalysisDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeTimingFunctionAnalysisDataRequest&, DescribeTimingFunctionAnalysisDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTimingFunctionAnalysisDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTimingFunctionRequestCountDataResponse> DescribeTimingFunctionRequestCountDataOutcome;
                typedef std::future<DescribeTimingFunctionRequestCountDataOutcome> DescribeTimingFunctionRequestCountDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeTimingFunctionRequestCountDataRequest&, DescribeTimingFunctionRequestCountDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTimingFunctionRequestCountDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTimingL7StatusCategoryDataResponse> DescribeTimingL7StatusCategoryDataOutcome;
                typedef std::future<DescribeTimingL7StatusCategoryDataOutcome> DescribeTimingL7StatusCategoryDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeTimingL7StatusCategoryDataRequest&, DescribeTimingL7StatusCategoryDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTimingL7StatusCategoryDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeZoneCustomDomainsResponse> DescribeZoneCustomDomainsOutcome;
                typedef std::future<DescribeZoneCustomDomainsOutcome> DescribeZoneCustomDomainsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeZoneCustomDomainsRequest&, DescribeZoneCustomDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeZoneCustomDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeZoneL7AnalysisDataResponse> DescribeZoneL7AnalysisDataOutcome;
                typedef std::future<DescribeZoneL7AnalysisDataOutcome> DescribeZoneL7AnalysisDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeZoneL7AnalysisDataRequest&, DescribeZoneL7AnalysisDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeZoneL7AnalysisDataAsyncHandler;
                typedef Outcome<Core::Error, Model::ExecuteDatabaseStatementResponse> ExecuteDatabaseStatementOutcome;
                typedef std::future<ExecuteDatabaseStatementOutcome> ExecuteDatabaseStatementOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ExecuteDatabaseStatementRequest&, ExecuteDatabaseStatementOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExecuteDatabaseStatementAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDatabaseBindingResponse> ModifyDatabaseBindingOutcome;
                typedef std::future<ModifyDatabaseBindingOutcome> ModifyDatabaseBindingOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyDatabaseBindingRequest&, ModifyDatabaseBindingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDatabaseBindingAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDomainHttpConfigResponse> ModifyDomainHttpConfigOutcome;
                typedef std::future<ModifyDomainHttpConfigOutcome> ModifyDomainHttpConfigOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyDomainHttpConfigRequest&, ModifyDomainHttpConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDomainHttpConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEnvironmentResponse> ModifyEnvironmentOutcome;
                typedef std::future<ModifyEnvironmentOutcome> ModifyEnvironmentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyEnvironmentRequest&, ModifyEnvironmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEnvironmentAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEventSubscriptionsResponse> ModifyEventSubscriptionsOutcome;
                typedef std::future<ModifyEventSubscriptionsOutcome> ModifyEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyEventSubscriptionsRequest&, ModifyEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPlatformMiddlewareResponse> ModifyPlatformMiddlewareOutcome;
                typedef std::future<ModifyPlatformMiddlewareOutcome> ModifyPlatformMiddlewareOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyPlatformMiddlewareRequest&, ModifyPlatformMiddlewareOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPlatformMiddlewareAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPlatformMiddlewareEnvsResponse> ModifyPlatformMiddlewareEnvsOutcome;
                typedef std::future<ModifyPlatformMiddlewareEnvsOutcome> ModifyPlatformMiddlewareEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyPlatformMiddlewareEnvsRequest&, ModifyPlatformMiddlewareEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPlatformMiddlewareEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPlatformMiddlewareKvBindsResponse> ModifyPlatformMiddlewareKvBindsOutcome;
                typedef std::future<ModifyPlatformMiddlewareKvBindsOutcome> ModifyPlatformMiddlewareKvBindsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyPlatformMiddlewareKvBindsRequest&, ModifyPlatformMiddlewareKvBindsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPlatformMiddlewareKvBindsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProjectResponse> ModifyProjectOutcome;
                typedef std::future<ModifyProjectOutcome> ModifyProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyProjectRequest&, ModifyProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProjectEnvsResponse> ModifyProjectEnvsOutcome;
                typedef std::future<ModifyProjectEnvsOutcome> ModifyProjectEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyProjectEnvsRequest&, ModifyProjectEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProjectEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyZoneCustomDomainEnvResponse> ModifyZoneCustomDomainEnvOutcome;
                typedef std::future<ModifyZoneCustomDomainEnvOutcome> ModifyZoneCustomDomainEnvOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyZoneCustomDomainEnvRequest&, ModifyZoneCustomDomainEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyZoneCustomDomainEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::PutKVRecordResponse> PutKVRecordOutcome;
                typedef std::future<PutKVRecordOutcome> PutKVRecordOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::PutKVRecordRequest&, PutKVRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PutKVRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::RevealDatabaseCredentialResponse> RevealDatabaseCredentialOutcome;
                typedef std::future<RevealDatabaseCredentialOutcome> RevealDatabaseCredentialOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::RevealDatabaseCredentialRequest&, RevealDatabaseCredentialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RevealDatabaseCredentialAsyncHandler;
                typedef Outcome<Core::Error, Model::RevertDeploymentResponse> RevertDeploymentOutcome;
                typedef std::future<RevertDeploymentOutcome> RevertDeploymentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::RevertDeploymentRequest&, RevertDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RevertDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::RotateDatabaseCredentialResponse> RotateDatabaseCredentialOutcome;
                typedef std::future<RotateDatabaseCredentialOutcome> RotateDatabaseCredentialOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::RotateDatabaseCredentialRequest&, RotateDatabaseCredentialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RotateDatabaseCredentialAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindDatabaseResponse> UnbindDatabaseOutcome;
                typedef std::future<UnbindDatabaseOutcome> UnbindDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::UnbindDatabaseRequest&, UnbindDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindKVNamespaceFromProjectResponse> UnbindKVNamespaceFromProjectOutcome;
                typedef std::future<UnbindKVNamespaceFromProjectOutcome> UnbindKVNamespaceFromProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::UnbindKVNamespaceFromProjectRequest&, UnbindKVNamespaceFromProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindKVNamespaceFromProjectAsyncHandler;



                /**
                 *This API is used to bind a READY database to a project in the same site. On the next deployment, {Alias}_URL, {Alias}_PUBLISHABLE_KEY, and {Alias}_SECRET_KEY are injected by alias. The default alias is MY_PG.
                 * @param req BindDatabaseRequest
                 * @return BindDatabaseOutcome
                 */
                BindDatabaseOutcome BindDatabase(const Model::BindDatabaseRequest &request);
                void BindDatabaseAsync(const Model::BindDatabaseRequest& request, const BindDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindDatabaseOutcomeCallable BindDatabaseCallable(const Model::BindDatabaseRequest& request);

                /**
                 *This API is used to bind a new KV namespace under the current account and site to a live project at the same site by variable name. Old KV namespaces are not accepted. No business fields are returned on success.
                 * @param req BindKVNamespaceToProjectRequest
                 * @return BindKVNamespaceToProjectOutcome
                 */
                BindKVNamespaceToProjectOutcome BindKVNamespaceToProject(const Model::BindKVNamespaceToProjectRequest &request);
                void BindKVNamespaceToProjectAsync(const Model::BindKVNamespaceToProjectRequest& request, const BindKVNamespaceToProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindKVNamespaceToProjectOutcomeCallable BindKVNamespaceToProjectCallable(const Model::BindKVNamespaceToProjectRequest& request);

                /**
                 *This API is used to ban or unban projects and domains under the specified site of the current account. Status supports Ban or Normal.
                 * @param req BlockProjectRequest
                 * @return BlockProjectOutcome
                 */
                BlockProjectOutcome BlockProject(const Model::BlockProjectRequest &request);
                void BlockProjectAsync(const Model::BlockProjectRequest& request, const BlockProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BlockProjectOutcomeCallable BlockProjectCallable(const Model::BlockProjectRequest& request);

                /**
                 *This API is used to cancel a deployment in the `Pending` or `Process` state.
                 * @param req CancelDeploymentRequest
                 * @return CancelDeploymentOutcome
                 */
                CancelDeploymentOutcome CancelDeployment(const Model::CancelDeploymentRequest &request);
                void CancelDeploymentAsync(const Model::CancelDeploymentRequest& request, const CancelDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelDeploymentOutcomeCallable CancelDeploymentCallable(const Model::CancelDeploymentRequest& request);

                /**
                 *This API is used to create a platform-managed PostgreSQL instance. It is completed synchronously, and Status is READY on success. Use DatabaseRegion instead of the common parameter Region for the database region. You can optionally bind it to a project after it is ready.
                 * @param req CreateDatabaseRequest
                 * @return CreateDatabaseOutcome
                 */
                CreateDatabaseOutcome CreateDatabase(const Model::CreateDatabaseRequest &request);
                void CreateDatabaseAsync(const Model::CreateDatabaseRequest& request, const CreateDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDatabaseOutcomeCallable CreateDatabaseCallable(const Model::CreateDatabaseRequest& request);

                /**
                 *This API is used to create a deployment. When uploading artifacts, pass `Upload` for `ViaMeta` and `Provider`, and pass the path of the uploaded object for `TempBucketPath`.
                 * @param req CreateDeploymentRequest
                 * @return CreateDeploymentOutcome
                 */
                CreateDeploymentOutcome CreateDeployment(const Model::CreateDeploymentRequest &request);
                void CreateDeploymentAsync(const Model::CreateDeploymentRequest& request, const CreateDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDeploymentOutcomeCallable CreateDeploymentCallable(const Model::CreateDeploymentRequest& request);

                /**
                 *This API is used to create a custom environment (Custom type) for a project. You can specify the environment Slug, associated Git branch, auto-deployment switch, and environment-specific environment variables. The number of custom environments is limited by the site plan, and the free plan does not support them. Branch rules cannot overlap with those of other environments in the project.
                 * @param req CreateEnvironmentRequest
                 * @return CreateEnvironmentOutcome
                 */
                CreateEnvironmentOutcome CreateEnvironment(const Model::CreateEnvironmentRequest &request);
                void CreateEnvironmentAsync(const Model::CreateEnvironmentRequest& request, const CreateEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEnvironmentOutcomeCallable CreateEnvironmentCallable(const Model::CreateEnvironmentRequest& request);

                /**
                 *This API is used to create an event subscription at a site. When events such as project deployment, project changes, and domain changes occur, notifications are pushed according to the notification method. Only one subscription can be created for each notification method at each site. For the Webhook method, you need to provide a push URL. When pushing, the WebhookToken is used by the receiver to verify the source. If it is not specified, it is automatically generated.
                 * @param req CreateEventSubscriptionsRequest
                 * @return CreateEventSubscriptionsOutcome
                 */
                CreateEventSubscriptionsOutcome CreateEventSubscriptions(const Model::CreateEventSubscriptionsRequest &request);
                void CreateEventSubscriptionsAsync(const Model::CreateEventSubscriptionsRequest& request, const CreateEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEventSubscriptionsOutcomeCallable CreateEventSubscriptionsCallable(const Model::CreateEventSubscriptionsRequest& request);

                /**
                 *This API is used to create a new KV namespace in an explicitly specified site and return its `NamespaceId`. `NamespaceId` cannot be passed in during creation.
                 * @param req CreateKVNamespaceRequest
                 * @return CreateKVNamespaceOutcome
                 */
                CreateKVNamespaceOutcome CreateKVNamespace(const Model::CreateKVNamespaceRequest &request);
                void CreateKVNamespaceAsync(const Model::CreateKVNamespaceRequest& request, const CreateKVNamespaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateKVNamespaceOutcomeCallable CreateKVNamespaceCallable(const Model::CreateKVNamespaceRequest& request);

                /**
                 *This API is used to create a project. When uploading artifacts, pass `Upload` for `Provider` and `Custom` for `Channel`.
                 * @param req CreateProjectRequest
                 * @return CreateProjectOutcome
                 */
                CreateProjectOutcome CreateProject(const Model::CreateProjectRequest &request);
                void CreateProjectAsync(const Model::CreateProjectRequest& request, const CreateProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateProjectOutcomeCallable CreateProjectCallable(const Model::CreateProjectRequest& request);

                /**
                 *This API is used to issue a sub API Token for a tenant (Type is tenant). A sub Token can only access projects with the same TenantId. A tenant can have only one sub Token. Issuing it again renews it based on the new Expired value and returns the same Token. You can delete it by TenantId using the DeleteTokens API.
                 * @param req CreateTenantTokenRequest
                 * @return CreateTenantTokenOutcome
                 */
                CreateTenantTokenOutcome CreateTenantToken(const Model::CreateTenantTokenRequest &request);
                void CreateTenantTokenAsync(const Model::CreateTenantTokenRequest& request, const CreateTenantTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTenantTokenOutcomeCallable CreateTenantTokenCallable(const Model::CreateTenantTokenRequest& request);

                /**
                 *This API is used to bind a custom domain to a specified environment of a project.
                 * @param req CreateZoneCustomDomainRequest
                 * @return CreateZoneCustomDomainOutcome
                 */
                CreateZoneCustomDomainOutcome CreateZoneCustomDomain(const Model::CreateZoneCustomDomainRequest &request);
                void CreateZoneCustomDomainAsync(const Model::CreateZoneCustomDomainRequest& request, const CreateZoneCustomDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateZoneCustomDomainOutcomeCallable CreateZoneCustomDomainCallable(const Model::CreateZoneCustomDomainRequest& request);

                /**
                 *This API is used to delete a platform-managed PostgreSQL database. If the database is already in the DELETED state, the deletion succeeds directly. If it is in the MIGRATING state, the deletion is rejected.
                 * @param req DeleteDatabaseRequest
                 * @return DeleteDatabaseOutcome
                 */
                DeleteDatabaseOutcome DeleteDatabase(const Model::DeleteDatabaseRequest &request);
                void DeleteDatabaseAsync(const Model::DeleteDatabaseRequest& request, const DeleteDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDatabaseOutcomeCallable DeleteDatabaseCallable(const Model::DeleteDatabaseRequest& request);

                /**
                 *This API is used to delete a custom environment of a project. Built-in environments (Production and Preview) cannot be deleted. After deletion, the deployment records under this environment are moved to the Preview environment. Environment variables that apply only to this environment are deleted, and for variables shared by multiple environments, only the scope of this environment is removed.
                 * @param req DeleteEnvironmentRequest
                 * @return DeleteEnvironmentOutcome
                 */
                DeleteEnvironmentOutcome DeleteEnvironment(const Model::DeleteEnvironmentRequest &request);
                void DeleteEnvironmentAsync(const Model::DeleteEnvironmentRequest& request, const DeleteEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEnvironmentOutcomeCallable DeleteEnvironmentCallable(const Model::DeleteEnvironmentRequest& request);

                /**
                 *This API is used to delete event subscriptions under a site in batches. A maximum of 100 subscriptions can be deleted at a time, and duplicate IDs are automatically deduplicated. If any subscription does not exist or does not belong to the site, the entire batch is not deleted and an error is returned.
                 * @param req DeleteEventSubscriptionsRequest
                 * @return DeleteEventSubscriptionsOutcome
                 */
                DeleteEventSubscriptionsOutcome DeleteEventSubscriptions(const Model::DeleteEventSubscriptionsRequest &request);
                void DeleteEventSubscriptionsAsync(const Model::DeleteEventSubscriptionsRequest& request, const DeleteEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEventSubscriptionsOutcomeCallable DeleteEventSubscriptionsCallable(const Model::DeleteEventSubscriptionsRequest& request);

                /**
                 *This API is used to delete a new KV namespace that is no longer bound to any project in a specified site. If the namespace is still bound to any project, `ResourceInUse.KVNamespaceBound` is returned, and all bindings must be removed first. The `Force` parameter is not supported, and cascading unbinding is not performed. If the namespace does not exist, an error is returned instead of treating the deletion as successful. No business fields are returned upon success.
                 * @param req DeleteKVNamespaceRequest
                 * @return DeleteKVNamespaceOutcome
                 */
                DeleteKVNamespaceOutcome DeleteKVNamespace(const Model::DeleteKVNamespaceRequest &request);
                void DeleteKVNamespaceAsync(const Model::DeleteKVNamespaceRequest& request, const DeleteKVNamespaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteKVNamespaceOutcomeCallable DeleteKVNamespaceCallable(const Model::DeleteKVNamespaceRequest& request);

                /**
                 *This API is used to delete a single record by its full key name. No business fields are returned upon success. If the key is confirmed not to exist, the operation is also considered successful. However, if the namespace does not exist, you do not have the required permissions, or a service error occurs, the operation is not considered successful.
                 * @param req DeleteKVRecordRequest
                 * @return DeleteKVRecordOutcome
                 */
                DeleteKVRecordOutcome DeleteKVRecord(const Model::DeleteKVRecordRequest &request);
                void DeleteKVRecordAsync(const Model::DeleteKVRecordRequest& request, const DeleteKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteKVRecordOutcomeCallable DeleteKVRecordCallable(const Model::DeleteKVRecordRequest& request);

                /**
                 *This API is used to delete platform request middleware.
                 * @param req DeletePlatformMiddlewareRequest
                 * @return DeletePlatformMiddlewareOutcome
                 */
                DeletePlatformMiddlewareOutcome DeletePlatformMiddleware(const Model::DeletePlatformMiddlewareRequest &request);
                void DeletePlatformMiddlewareAsync(const Model::DeletePlatformMiddlewareRequest& request, const DeletePlatformMiddlewareAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeletePlatformMiddlewareOutcomeCallable DeletePlatformMiddlewareCallable(const Model::DeletePlatformMiddlewareRequest& request);

                /**
                 *This API is used to delete a project. In-progress builds prevent the deletion.
                 * @param req DeleteProjectRequest
                 * @return DeleteProjectOutcome
                 */
                DeleteProjectOutcome DeleteProject(const Model::DeleteProjectRequest &request);
                void DeleteProjectAsync(const Model::DeleteProjectRequest& request, const DeleteProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProjectOutcomeCallable DeleteProjectCallable(const Model::DeleteProjectRequest& request);

                /**
                 *This API is used to unbind a custom domain from a project by domain.
                 * @param req DeleteProjectCustomDomainsRequest
                 * @return DeleteProjectCustomDomainsOutcome
                 */
                DeleteProjectCustomDomainsOutcome DeleteProjectCustomDomains(const Model::DeleteProjectCustomDomainsRequest &request);
                void DeleteProjectCustomDomainsAsync(const Model::DeleteProjectCustomDomainsRequest& request, const DeleteProjectCustomDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProjectCustomDomainsOutcomeCallable DeleteProjectCustomDomainsCallable(const Model::DeleteProjectCustomDomainsRequest& request);

                /**
                 *This API is used to delete environment variables by EnvVars. Matching is performed by Id or Key. Value is required but not used for matching, and any value can be passed.
                 * @param req DeleteProjectEnvsRequest
                 * @return DeleteProjectEnvsOutcome
                 */
                DeleteProjectEnvsOutcome DeleteProjectEnvs(const Model::DeleteProjectEnvsRequest &request);
                void DeleteProjectEnvsAsync(const Model::DeleteProjectEnvsRequest& request, const DeleteProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProjectEnvsOutcomeCallable DeleteProjectEnvsCallable(const Model::DeleteProjectEnvsRequest& request);

                /**
                 *This API is used to delete an API token by TokenId, or revoke all sub-tokens under a tenant by TenantId. At least one of TokenIds and TenantId must be passed. If no matching token is found, FailedOperation is returned.
                 * @param req DeleteTokensRequest
                 * @return DeleteTokensOutcome
                 */
                DeleteTokensOutcome DeleteTokens(const Model::DeleteTokensRequest &request);
                void DeleteTokensAsync(const Model::DeleteTokensRequest& request, const DeleteTokensAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTokensOutcomeCallable DeleteTokensCallable(const Model::DeleteTokensRequest& request);

                /**
                 *This API is used to query site-level KPI overviews, time series charts, and project-based paginated details for Agent calls, model calls, error rates, average latency, and Token consumption.
                 * @param req DescribeAgentMetricsByZoneRequest
                 * @return DescribeAgentMetricsByZoneOutcome
                 */
                DescribeAgentMetricsByZoneOutcome DescribeAgentMetricsByZone(const Model::DescribeAgentMetricsByZoneRequest &request);
                void DescribeAgentMetricsByZoneAsync(const Model::DescribeAgentMetricsByZoneRequest& request, const DescribeAgentMetricsByZoneAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentMetricsByZoneOutcomeCallable DescribeAgentMetricsByZoneCallable(const Model::DescribeAgentMetricsByZoneRequest& request);

                /**
                 *This API is used to query the read/write request counts, upstream/downstream traffic time series, and storage capacity snapshot curves of blobs under a site or a specified project.
                 * @param req DescribeBlobStatsRequest
                 * @return DescribeBlobStatsOutcome
                 */
                DescribeBlobStatsOutcome DescribeBlobStats(const Model::DescribeBlobStatsRequest &request);
                void DescribeBlobStatsAsync(const Model::DescribeBlobStatsRequest& request, const DescribeBlobStatsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBlobStatsOutcomeCallable DescribeBlobStatsCallable(const Model::DescribeBlobStatsRequest& request);

                /**
                 *This API is used to query the time series data of cloud function or Agent invocations, execution duration, memory usage, resource usage, status code distribution, error rate, and Top paths.
                 * @param req DescribeCloudFunctionMetricsRequest
                 * @return DescribeCloudFunctionMetricsOutcome
                 */
                DescribeCloudFunctionMetricsOutcome DescribeCloudFunctionMetrics(const Model::DescribeCloudFunctionMetricsRequest &request);
                void DescribeCloudFunctionMetricsAsync(const Model::DescribeCloudFunctionMetricsRequest& request, const DescribeCloudFunctionMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudFunctionMetricsOutcomeCallable DescribeCloudFunctionMetricsCallable(const Model::DescribeCloudFunctionMetricsRequest& request);

                /**
                 *This API is used to query the total number of cloud function or Agent requests for each project under a site within a specified time range, and return up to 1,000 projects in descending order by request count.
                 * @param req DescribeCloudFunctionProjectRequestCountRequest
                 * @return DescribeCloudFunctionProjectRequestCountOutcome
                 */
                DescribeCloudFunctionProjectRequestCountOutcome DescribeCloudFunctionProjectRequestCount(const Model::DescribeCloudFunctionProjectRequestCountRequest &request);
                void DescribeCloudFunctionProjectRequestCountAsync(const Model::DescribeCloudFunctionProjectRequestCountRequest& request, const DescribeCloudFunctionProjectRequestCountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudFunctionProjectRequestCountOutcomeCallable DescribeCloudFunctionProjectRequestCountCallable(const Model::DescribeCloudFunctionProjectRequestCountRequest& request);

                /**
                 *This API is used to obtain the COS bucket, region, target path, and temporary credentials for uploading artifacts.
                 * @param req DescribeCosTempTokenRequest
                 * @return DescribeCosTempTokenOutcome
                 */
                DescribeCosTempTokenOutcome DescribeCosTempToken(const Model::DescribeCosTempTokenRequest &request);
                void DescribeCosTempTokenAsync(const Model::DescribeCosTempTokenRequest& request, const DescribeCosTempTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCosTempTokenOutcomeCallable DescribeCosTempTokenCallable(const Model::DescribeCosTempTokenRequest& request);

                /**
                 *This API is used to list the projects bound to a library in descending order by binding time.
                 * @param req DescribeDatabaseBindingsRequest
                 * @return DescribeDatabaseBindingsOutcome
                 */
                DescribeDatabaseBindingsOutcome DescribeDatabaseBindings(const Model::DescribeDatabaseBindingsRequest &request);
                void DescribeDatabaseBindingsAsync(const Model::DescribeDatabaseBindingsRequest& request, const DescribeDatabaseBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseBindingsOutcomeCallable DescribeDatabaseBindingsCallable(const Model::DescribeDatabaseBindingsRequest& request);

                /**
                 *This API is used to query a single platform-managed PostgreSQL. If it does not exist or does not belong to the current account, InvalidParameter is returned.
                 * @param req DescribeDatabaseDetailRequest
                 * @return DescribeDatabaseDetailOutcome
                 */
                DescribeDatabaseDetailOutcome DescribeDatabaseDetail(const Model::DescribeDatabaseDetailRequest &request);
                void DescribeDatabaseDetailAsync(const Model::DescribeDatabaseDetailRequest& request, const DescribeDatabaseDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseDetailOutcomeCallable DescribeDatabaseDetailCallable(const Model::DescribeDatabaseDetailRequest& request);

                /**
                 *This API is used to list tables and views under `public`. The database must be `READY`.
                 * @param req DescribeDatabaseObjectsRequest
                 * @return DescribeDatabaseObjectsOutcome
                 */
                DescribeDatabaseObjectsOutcome DescribeDatabaseObjects(const Model::DescribeDatabaseObjectsRequest &request);
                void DescribeDatabaseObjectsAsync(const Model::DescribeDatabaseObjectsRequest& request, const DescribeDatabaseObjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseObjectsOutcomeCallable DescribeDatabaseObjectsCallable(const Model::DescribeDatabaseObjectsRequest& request);

                /**
                 *This API is used to query the account database quota. Used counts undeleted databases by AppId. Limit is determined by the input parameter Plan, and defaults to plan-free.
                 * @param req DescribeDatabaseQuotaRequest
                 * @return DescribeDatabaseQuotaOutcome
                 */
                DescribeDatabaseQuotaOutcome DescribeDatabaseQuota(const Model::DescribeDatabaseQuotaRequest &request);
                void DescribeDatabaseQuotaAsync(const Model::DescribeDatabaseQuotaRequest& request, const DescribeDatabaseQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseQuotaOutcomeCallable DescribeDatabaseQuotaCallable(const Model::DescribeDatabaseQuotaRequest& request);

                /**
                 *This API is used to list the databases that are not deleted under the specified AppId, in descending order by creation time. If PageSize is not specified, all databases are returned.
                 * @param req DescribeDatabasesRequest
                 * @return DescribeDatabasesOutcome
                 */
                DescribeDatabasesOutcome DescribeDatabases(const Model::DescribeDatabasesRequest &request);
                void DescribeDatabasesAsync(const Model::DescribeDatabasesRequest& request, const DescribeDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabasesOutcomeCallable DescribeDatabasesCallable(const Model::DescribeDatabasesRequest& request);

                /**
                 *This API is used to return the access URL of build logs.
                 * @param req DescribeDeploymentLogRequest
                 * @return DescribeDeploymentLogOutcome
                 */
                DescribeDeploymentLogOutcome DescribeDeploymentLog(const Model::DescribeDeploymentLogRequest &request);
                void DescribeDeploymentLogAsync(const Model::DescribeDeploymentLogRequest& request, const DescribeDeploymentLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDeploymentLogOutcomeCallable DescribeDeploymentLogCallable(const Model::DescribeDeploymentLogRequest& request);

                /**
                 *This API is used to query the deployment records of a project.
                 * @param req DescribeDeploymentsRequest
                 * @return DescribeDeploymentsOutcome
                 */
                DescribeDeploymentsOutcome DescribeDeployments(const Model::DescribeDeploymentsRequest &request);
                void DescribeDeploymentsAsync(const Model::DescribeDeploymentsRequest& request, const DescribeDeploymentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDeploymentsOutcomeCallable DescribeDeploymentsCallable(const Model::DescribeDeploymentsRequest& request);

                /**
                 *This API is used to query environments in a project, including the built-in Production and Preview environments and custom environments.
                 * @param req DescribeEnvironmentsRequest
                 * @return DescribeEnvironmentsOutcome
                 */
                DescribeEnvironmentsOutcome DescribeEnvironments(const Model::DescribeEnvironmentsRequest &request);
                void DescribeEnvironmentsAsync(const Model::DescribeEnvironmentsRequest& request, const DescribeEnvironmentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvironmentsOutcomeCallable DescribeEnvironmentsCallable(const Model::DescribeEnvironmentsRequest& request);

                /**
                 *This API is used to paginate event subscriptions under a site. It supports filtering by project, event type, notification method, and enablement status, and returns results in ascending order by subscription ID.
                 * @param req DescribeEventSubscriptionsRequest
                 * @return DescribeEventSubscriptionsOutcome
                 */
                DescribeEventSubscriptionsOutcome DescribeEventSubscriptions(const Model::DescribeEventSubscriptionsRequest &request);
                void DescribeEventSubscriptionsAsync(const Model::DescribeEventSubscriptionsRequest& request, const DescribeEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEventSubscriptionsOutcomeCallable DescribeEventSubscriptionsCallable(const Model::DescribeEventSubscriptionsRequest& request);

                /**
                 *This API is used to query the new KV project bindings of the current account in a specified site. If all filter conditions are omitted, all new KV bindings of the site are listed. If both NamespaceId and ProjectId are passed in, the intersection is returned. When querying by ProjectId, project validation may return ResourceNotFound.
                 * @param req DescribeKVBindingsRequest
                 * @return DescribeKVBindingsOutcome
                 */
                DescribeKVBindingsOutcome DescribeKVBindings(const Model::DescribeKVBindingsRequest &request);
                void DescribeKVBindingsAsync(const Model::DescribeKVBindingsRequest& request, const DescribeKVBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVBindingsOutcomeCallable DescribeKVBindingsCallable(const Model::DescribeKVBindingsRequest& request);

                /**
                 *This API is used to list key names by page in a specified namespace, with optional prefix filtering. It does not return values. Stop paging when NextCursor is an empty string.
                 * @param req DescribeKVKeysRequest
                 * @return DescribeKVKeysOutcome
                 */
                DescribeKVKeysOutcome DescribeKVKeys(const Model::DescribeKVKeysRequest &request);
                void DescribeKVKeysAsync(const Model::DescribeKVKeysRequest& request, const DescribeKVKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVKeysOutcomeCallable DescribeKVKeysCallable(const Model::DescribeKVKeysRequest& request);

                /**
                 *This API is used to query the new KV namespaces of the current account under a specified site. If all filters are omitted, all new KV namespaces under the site are listed. If both NamespaceId and Name are specified, the intersection is returned. Name must be an exact match, and LIKE fuzzy matching is not supported.
                 * @param req DescribeKVNamespacesRequest
                 * @return DescribeKVNamespacesOutcome
                 */
                DescribeKVNamespacesOutcome DescribeKVNamespaces(const Model::DescribeKVNamespacesRequest &request);
                void DescribeKVNamespacesAsync(const Model::DescribeKVNamespacesRequest& request, const DescribeKVNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVNamespacesOutcomeCallable DescribeKVNamespacesCallable(const Model::DescribeKVNamespacesRequest& request);

                /**
                 *This API is used to read a single record by its full key name. Found=false and Value=null are returned only when the key is confirmed not to exist. A lack of permissions, a nonexistent namespace, or a service error is not considered a missing key.
                 * @param req DescribeKVRecordRequest
                 * @return DescribeKVRecordOutcome
                 */
                DescribeKVRecordOutcome DescribeKVRecord(const Model::DescribeKVRecordRequest &request);
                void DescribeKVRecordAsync(const Model::DescribeKVRecordRequest& request, const DescribeKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVRecordOutcomeCallable DescribeKVRecordCallable(const Model::DescribeKVRecordRequest& request);

                /**
                 *This API is used to query platform request middleware.
                 * @param req DescribePlatformMiddlewareRequest
                 * @return DescribePlatformMiddlewareOutcome
                 */
                DescribePlatformMiddlewareOutcome DescribePlatformMiddleware(const Model::DescribePlatformMiddlewareRequest &request);
                void DescribePlatformMiddlewareAsync(const Model::DescribePlatformMiddlewareRequest& request, const DescribePlatformMiddlewareAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformMiddlewareOutcomeCallable DescribePlatformMiddlewareCallable(const Model::DescribePlatformMiddlewareRequest& request);

                /**
                 *This API is used to query the list of environment variables of the platform request middleware in a specified workspace (site), in reverse chronological order by creation time. For encrypted variables, the Value is always returned as an empty string. Environment variables are injected into the env of fetch(request, env, ctx), with a maximum of 64 variables.
                 * @param req DescribePlatformMiddlewareEnvsRequest
                 * @return DescribePlatformMiddlewareEnvsOutcome
                 */
                DescribePlatformMiddlewareEnvsOutcome DescribePlatformMiddlewareEnvs(const Model::DescribePlatformMiddlewareEnvsRequest &request);
                void DescribePlatformMiddlewareEnvsAsync(const Model::DescribePlatformMiddlewareEnvsRequest& request, const DescribePlatformMiddlewareEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformMiddlewareEnvsOutcomeCallable DescribePlatformMiddlewareEnvsCallable(const Model::DescribePlatformMiddlewareEnvsRequest& request);

                /**
                 *This API is used to query the KV namespace binding list of the platform request middleware in a specified workspace (site). The bound variable names are injected into the runtime as global variables with the js_binding prefix for middleware scripts to call KV methods. The NamespaceId is the OeKvNsId used in other KV APIs.
                 * @param req DescribePlatformMiddlewareKvBindsRequest
                 * @return DescribePlatformMiddlewareKvBindsOutcome
                 */
                DescribePlatformMiddlewareKvBindsOutcome DescribePlatformMiddlewareKvBinds(const Model::DescribePlatformMiddlewareKvBindsRequest &request);
                void DescribePlatformMiddlewareKvBindsAsync(const Model::DescribePlatformMiddlewareKvBindsRequest& request, const DescribePlatformMiddlewareKvBindsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformMiddlewareKvBindsOutcomeCallable DescribePlatformMiddlewareKvBindsCallable(const Model::DescribePlatformMiddlewareKvBindsRequest& request);

                /**
                 *This API is used to query the upload Token for platform middleware.
                 * @param req DescribePlatformMiddlewareTokenRequest
                 * @return DescribePlatformMiddlewareTokenOutcome
                 */
                DescribePlatformMiddlewareTokenOutcome DescribePlatformMiddlewareToken(const Model::DescribePlatformMiddlewareTokenRequest &request);
                void DescribePlatformMiddlewareTokenAsync(const Model::DescribePlatformMiddlewareTokenRequest& request, const DescribePlatformMiddlewareTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformMiddlewareTokenOutcomeCallable DescribePlatformMiddlewareTokenCallable(const Model::DescribePlatformMiddlewareTokenRequest& request);

                /**
                 *This API is used to list the libraries bound to a project in descending order by binding time. Deleted libraries are not displayed.
                 * @param req DescribeProjectDatabasesRequest
                 * @return DescribeProjectDatabasesOutcome
                 */
                DescribeProjectDatabasesOutcome DescribeProjectDatabases(const Model::DescribeProjectDatabasesRequest &request);
                void DescribeProjectDatabasesAsync(const Model::DescribeProjectDatabasesRequest& request, const DescribeProjectDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProjectDatabasesOutcomeCallable DescribeProjectDatabasesCallable(const Model::DescribeProjectDatabasesRequest& request);

                /**
                 *This API is used to query project environment variables. If `Env` is not passed in, variables in all scopes are returned.
                 * @param req DescribeProjectEnvsRequest
                 * @return DescribeProjectEnvsOutcome
                 */
                DescribeProjectEnvsOutcome DescribeProjectEnvs(const Model::DescribeProjectEnvsRequest &request);
                void DescribeProjectEnvsAsync(const Model::DescribeProjectEnvsRequest& request, const DescribeProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProjectEnvsOutcomeCallable DescribeProjectEnvsCallable(const Model::DescribeProjectEnvsRequest& request);

                /**
                 *This API is used to query projects under a site by page. Offset is the page offset, and the backend skips Offset * Limit items.
                 * @param req DescribeProjectsRequest
                 * @return DescribeProjectsOutcome
                 */
                DescribeProjectsOutcome DescribeProjects(const Model::DescribeProjectsRequest &request);
                void DescribeProjectsAsync(const Model::DescribeProjectsRequest& request, const DescribeProjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProjectsOutcomeCallable DescribeProjectsCallable(const Model::DescribeProjectsRequest& request);

                /**
                 *This API is used to query the execution count, CPU time, wall-clock time, and percentile time series data of edge functions under a site or project.
                 * @param req DescribeTimingFunctionAnalysisDataRequest
                 * @return DescribeTimingFunctionAnalysisDataOutcome
                 */
                DescribeTimingFunctionAnalysisDataOutcome DescribeTimingFunctionAnalysisData(const Model::DescribeTimingFunctionAnalysisDataRequest &request);
                void DescribeTimingFunctionAnalysisDataAsync(const Model::DescribeTimingFunctionAnalysisDataRequest& request, const DescribeTimingFunctionAnalysisDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTimingFunctionAnalysisDataOutcomeCallable DescribeTimingFunctionAnalysisDataCallable(const Model::DescribeTimingFunctionAnalysisDataRequest& request);

                /**
                 *This API is used to query the three time series curves of total requests, successful executions, and abnormal executions of edge functions under a site or project.
                 * @param req DescribeTimingFunctionRequestCountDataRequest
                 * @return DescribeTimingFunctionRequestCountDataOutcome
                 */
                DescribeTimingFunctionRequestCountDataOutcome DescribeTimingFunctionRequestCountData(const Model::DescribeTimingFunctionRequestCountDataRequest &request);
                void DescribeTimingFunctionRequestCountDataAsync(const Model::DescribeTimingFunctionRequestCountDataRequest& request, const DescribeTimingFunctionRequestCountDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTimingFunctionRequestCountDataOutcomeCallable DescribeTimingFunctionRequestCountDataCallable(const Model::DescribeTimingFunctionRequestCountDataRequest& request);

                /**
                 *This API is used to query the time series curves of L7 status code request counts for the five categories 1XX, 2XX, 3XX, 4XX, and 5XX under a site or a specified project.
                 * @param req DescribeTimingL7StatusCategoryDataRequest
                 * @return DescribeTimingL7StatusCategoryDataOutcome
                 */
                DescribeTimingL7StatusCategoryDataOutcome DescribeTimingL7StatusCategoryData(const Model::DescribeTimingL7StatusCategoryDataRequest &request);
                void DescribeTimingL7StatusCategoryDataAsync(const Model::DescribeTimingL7StatusCategoryDataRequest& request, const DescribeTimingL7StatusCategoryDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTimingL7StatusCategoryDataOutcomeCallable DescribeTimingL7StatusCategoryDataCallable(const Model::DescribeTimingL7StatusCategoryDataRequest& request);

                /**
                 *This API is used to query the custom domain names and preset domain names of a project under a site.
                 * @param req DescribeZoneCustomDomainsRequest
                 * @return DescribeZoneCustomDomainsOutcome
                 */
                DescribeZoneCustomDomainsOutcome DescribeZoneCustomDomains(const Model::DescribeZoneCustomDomainsRequest &request);
                void DescribeZoneCustomDomainsAsync(const Model::DescribeZoneCustomDomainsRequest& request, const DescribeZoneCustomDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeZoneCustomDomainsOutcomeCallable DescribeZoneCustomDomainsCallable(const Model::DescribeZoneCustomDomainsRequest& request);

                /**
                 *This API is used to query Makers site-level L7 access time series data (traffic, requests, and bandwidth). The usage of wildcard domains and non-wildcard domains is automatically merged in the backend.
                 * @param req DescribeZoneL7AnalysisDataRequest
                 * @return DescribeZoneL7AnalysisDataOutcome
                 */
                DescribeZoneL7AnalysisDataOutcome DescribeZoneL7AnalysisData(const Model::DescribeZoneL7AnalysisDataRequest &request);
                void DescribeZoneL7AnalysisDataAsync(const Model::DescribeZoneL7AnalysisDataRequest& request, const DescribeZoneL7AnalysisDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeZoneL7AnalysisDataOutcomeCallable DescribeZoneL7AnalysisDataCallable(const Model::DescribeZoneL7AnalysisDataRequest& request);

                /**
                 *This API is used to perform PostgreSQL database management operations through the customer's own admin account.
                 * @param req ExecuteDatabaseStatementRequest
                 * @return ExecuteDatabaseStatementOutcome
                 */
                ExecuteDatabaseStatementOutcome ExecuteDatabaseStatement(const Model::ExecuteDatabaseStatementRequest &request);
                void ExecuteDatabaseStatementAsync(const Model::ExecuteDatabaseStatementRequest& request, const ExecuteDatabaseStatementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExecuteDatabaseStatementOutcomeCallable ExecuteDatabaseStatementCallable(const Model::ExecuteDatabaseStatementRequest& request);

                /**
                 *This API is used to modify the alias of an existing binding. If the alias remains unchanged, the operation succeeds directly. If the binding does not exist, `ResourceNotFound` is returned.
                 * @param req ModifyDatabaseBindingRequest
                 * @return ModifyDatabaseBindingOutcome
                 */
                ModifyDatabaseBindingOutcome ModifyDatabaseBinding(const Model::ModifyDatabaseBindingRequest &request);
                void ModifyDatabaseBindingAsync(const Model::ModifyDatabaseBindingRequest& request, const ModifyDatabaseBindingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDatabaseBindingOutcomeCallable ModifyDatabaseBindingCallable(const Model::ModifyDatabaseBindingRequest& request);

                /**
                 *This API is used to modify the HTTP configuration of a domain name, including IPv6, HTTP/2, OCSP stapling, forced HTTPS redirect, and HSTS. Configuration items that are not passed in remain unchanged.
                 * @param req ModifyDomainHttpConfigRequest
                 * @return ModifyDomainHttpConfigOutcome
                 */
                ModifyDomainHttpConfigOutcome ModifyDomainHttpConfig(const Model::ModifyDomainHttpConfigRequest &request);
                void ModifyDomainHttpConfigAsync(const Model::ModifyDomainHttpConfigRequest& request, const ModifyDomainHttpConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDomainHttpConfigOutcomeCallable ModifyDomainHttpConfigCallable(const Model::ModifyDomainHttpConfigRequest& request);

                /**
                 *This API is used to modify the name, associated branch, auto-deployment switch, or environment-specific environment variables of a project environment. The environment is located by `ProjectId` + `Slug`, and `Slug` cannot be modified. The names of built-in environments (`Production` and `Preview`) cannot be modified. `Production` is always automatically deployed, and `AutoDeploy` does not take effect for it. When `EnvVars` is passed in, all environment variables visible in this environment are replaced.
                 * @param req ModifyEnvironmentRequest
                 * @return ModifyEnvironmentOutcome
                 */
                ModifyEnvironmentOutcome ModifyEnvironment(const Model::ModifyEnvironmentRequest &request);
                void ModifyEnvironmentAsync(const Model::ModifyEnvironmentRequest& request, const ModifyEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEnvironmentOutcomeCallable ModifyEnvironmentCallable(const Model::ModifyEnvironmentRequest& request);

                /**
                 *This API is used to modify the project scope, event types, push URL, authentication Token, or enablement status of an existing event subscription under a site. The subscription is located by SubscriptionId, and the notification method cannot be modified. Fields that are not passed in remain unchanged. If ProjectIds or EventTypes are passed in, they are replaced as a whole. At least one modifiable field must be passed in.
                 * @param req ModifyEventSubscriptionsRequest
                 * @return ModifyEventSubscriptionsOutcome
                 */
                ModifyEventSubscriptionsOutcome ModifyEventSubscriptions(const Model::ModifyEventSubscriptionsRequest &request);
                void ModifyEventSubscriptionsAsync(const Model::ModifyEventSubscriptionsRequest& request, const ModifyEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEventSubscriptionsOutcomeCallable ModifyEventSubscriptionsCallable(const Model::ModifyEventSubscriptionsRequest& request);

                /**
                 *This API is used to modify platform request middleware.
This API cannot be used to directly upload files or code content. The correct steps are as follows:

1. Use DescribePlatformMiddlewareToken to query the Tencent Cloud COS temporary key.
2. Use the temporary key obtained in step 1 to upload the middleware content to the platform COS bucket.
3. Call this API and pass in the SourceKey and FileName returned by DescribePlatformMiddlewareToken.

Otherwise, this API reports an error.
                 * @param req ModifyPlatformMiddlewareRequest
                 * @return ModifyPlatformMiddlewareOutcome
                 */
                ModifyPlatformMiddlewareOutcome ModifyPlatformMiddleware(const Model::ModifyPlatformMiddlewareRequest &request);
                void ModifyPlatformMiddlewareAsync(const Model::ModifyPlatformMiddlewareRequest& request, const ModifyPlatformMiddlewareAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPlatformMiddlewareOutcomeCallable ModifyPlatformMiddlewareCallable(const Model::ModifyPlatformMiddlewareRequest& request);

                /**
                 *This API is used to fully overwrite the environment variables of the platform request middleware for the site based on the complete target list, with a maximum of 64 items. Variables that are not passed in will be deleted. After a successful save, if the middleware has been published, the original text will be re-read from COS and the js_mod will be recompiled and delivered, without refreshing the wildcard domain. On success, the same Envs structure as the query API is returned.
                 * @param req ModifyPlatformMiddlewareEnvsRequest
                 * @return ModifyPlatformMiddlewareEnvsOutcome
                 */
                ModifyPlatformMiddlewareEnvsOutcome ModifyPlatformMiddlewareEnvs(const Model::ModifyPlatformMiddlewareEnvsRequest &request);
                void ModifyPlatformMiddlewareEnvsAsync(const Model::ModifyPlatformMiddlewareEnvsRequest& request, const ModifyPlatformMiddlewareEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPlatformMiddlewareEnvsOutcomeCallable ModifyPlatformMiddlewareEnvsCallable(const Model::ModifyPlatformMiddlewareEnvsRequest& request);

                /**
                 *This API is used to fully overwrite the KV bindings of the platform request middleware for the site based on the complete target list, and refresh all platform wildcard domains of the site. Pass an empty array to clear all bindings. A namespace can be bound only once in the same site, and variable names cannot be duplicated.
                 * @param req ModifyPlatformMiddlewareKvBindsRequest
                 * @return ModifyPlatformMiddlewareKvBindsOutcome
                 */
                ModifyPlatformMiddlewareKvBindsOutcome ModifyPlatformMiddlewareKvBinds(const Model::ModifyPlatformMiddlewareKvBindsRequest &request);
                void ModifyPlatformMiddlewareKvBindsAsync(const Model::ModifyPlatformMiddlewareKvBindsRequest& request, const ModifyPlatformMiddlewareKvBindsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPlatformMiddlewareKvBindsOutcomeCallable ModifyPlatformMiddlewareKvBindsCallable(const Model::ModifyPlatformMiddlewareKvBindsRequest& request);

                /**
                 *This API is used to modify the project name and build configuration. Fields that are not passed retain their original values.
                 * @param req ModifyProjectRequest
                 * @return ModifyProjectOutcome
                 */
                ModifyProjectOutcome ModifyProject(const Model::ModifyProjectRequest &request);
                void ModifyProjectAsync(const Model::ModifyProjectRequest& request, const ModifyProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProjectOutcomeCallable ModifyProjectCallable(const Model::ModifyProjectRequest& request);

                /**
                 *This API is used to write environment variables based on the passed-in `EnvVars`.
                 * @param req ModifyProjectEnvsRequest
                 * @return ModifyProjectEnvsOutcome
                 */
                ModifyProjectEnvsOutcome ModifyProjectEnvs(const Model::ModifyProjectEnvsRequest &request);
                void ModifyProjectEnvsAsync(const Model::ModifyProjectEnvsRequest& request, const ModifyProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProjectEnvsOutcomeCallable ModifyProjectEnvsCallable(const Model::ModifyProjectEnvsRequest& request);

                /**
                 *This API is used to switch a bound custom domain to another environment.
                 * @param req ModifyZoneCustomDomainEnvRequest
                 * @return ModifyZoneCustomDomainEnvOutcome
                 */
                ModifyZoneCustomDomainEnvOutcome ModifyZoneCustomDomainEnv(const Model::ModifyZoneCustomDomainEnvRequest &request);
                void ModifyZoneCustomDomainEnvAsync(const Model::ModifyZoneCustomDomainEnvRequest& request, const ModifyZoneCustomDomainEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyZoneCustomDomainEnvOutcomeCallable ModifyZoneCustomDomainEnvCallable(const Model::ModifyZoneCustomDomainEnvRequest& request);

                /**
                 *This API is used to write a single text record. If the key already exists, its value is overwritten. Setting an expiration time is not supported. Storage capacity limits only block writes. If the write operation quota is also reached, LimitExceeded.CreateKvStorageQuotaExceeded is returned first. No business fields are returned on success.
                 * @param req PutKVRecordRequest
                 * @return PutKVRecordOutcome
                 */
                PutKVRecordOutcome PutKVRecord(const Model::PutKVRecordRequest &request);
                void PutKVRecordAsync(const Model::PutKVRecordRequest& request, const PutKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PutKVRecordOutcomeCallable PutKVRecordCallable(const Model::PutKVRecordRequest& request);

                /**
                 *This API is used to deliver the pk_, sk_, and URL of the Data API. The database must be READY. Scope only accepts authenticator. The database password is not returned.
                 * @param req RevealDatabaseCredentialRequest
                 * @return RevealDatabaseCredentialOutcome
                 */
                RevealDatabaseCredentialOutcome RevealDatabaseCredential(const Model::RevealDatabaseCredentialRequest &request);
                void RevealDatabaseCredentialAsync(const Model::RevealDatabaseCredentialRequest& request, const RevealDatabaseCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RevealDatabaseCredentialOutcomeCallable RevealDatabaseCredentialCallable(const Model::RevealDatabaseCredentialRequest& request);

                /**
                 *This API is used to switch the production environment to a specified historical deployment. The preset domain and the Production custom domain point to it, and it is set as the current production version. You can only switch to a deployment whose Env is Production and Status is Success. Otherwise, ResourceNotFound is returned.
                 * @param req RevertDeploymentRequest
                 * @return RevertDeploymentOutcome
                 */
                RevertDeploymentOutcome RevertDeployment(const Model::RevertDeploymentRequest &request);
                void RevertDeploymentAsync(const Model::RevertDeploymentRequest& request, const RevertDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RevertDeploymentOutcomeCallable RevertDeploymentCallable(const Model::RevertDeploymentRequest& request);

                /**
                 *This API is used to update the key information `PUBLISHABLE_KEY` and `SECRET_KEY`. The old keys become invalid immediately after the update. The project needs to be redeployed to use the new keys, and access will be interrupted during the process.
                 * @param req RotateDatabaseCredentialRequest
                 * @return RotateDatabaseCredentialOutcome
                 */
                RotateDatabaseCredentialOutcome RotateDatabaseCredential(const Model::RotateDatabaseCredentialRequest &request);
                void RotateDatabaseCredentialAsync(const Model::RotateDatabaseCredentialRequest& request, const RotateDatabaseCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RotateDatabaseCredentialOutcomeCallable RotateDatabaseCredentialCallable(const Model::RotateDatabaseCredentialRequest& request);

                /**
                 *This API is used to delete a binding between a database and a project. It does not delete the database or the project. If the binding does not exist, ResourceNotFound is returned.
                 * @param req UnbindDatabaseRequest
                 * @return UnbindDatabaseOutcome
                 */
                UnbindDatabaseOutcome UnbindDatabase(const Model::UnbindDatabaseRequest &request);
                void UnbindDatabaseAsync(const Model::UnbindDatabaseRequest& request, const UnbindDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindDatabaseOutcomeCallable UnbindDatabaseCallable(const Model::UnbindDatabaseRequest& request);

                /**
                 *This API is used to unbind a new KV namespace from a project under a specified site. If both are still valid, repeated unbinding succeeds even if the binding no longer exists. Project validation may return ResourceNotFound. Unbinding only modifies the management plane configuration and does not revoke access rights of deployed versions in real time. The change takes effect only after the original deployment is redeployed or the related configuration is refreshed. No business fields are returned on success.
                 * @param req UnbindKVNamespaceFromProjectRequest
                 * @return UnbindKVNamespaceFromProjectOutcome
                 */
                UnbindKVNamespaceFromProjectOutcome UnbindKVNamespaceFromProject(const Model::UnbindKVNamespaceFromProjectRequest &request);
                void UnbindKVNamespaceFromProjectAsync(const Model::UnbindKVNamespaceFromProjectRequest& request, const UnbindKVNamespaceFromProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindKVNamespaceFromProjectOutcomeCallable UnbindKVNamespaceFromProjectCallable(const Model::UnbindKVNamespaceFromProjectRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MAKERSCLIENT_H_
