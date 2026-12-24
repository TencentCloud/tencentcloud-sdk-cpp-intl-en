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

#ifndef TENCENTCLOUD_CNGW_V20230418_CNGWCLIENT_H_
#define TENCENTCLOUD_CNGW_V20230418_CNGWCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerGroupAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerInGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerInGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/ApplyCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/cngw/v20230418/model/ApplyCloudNativeAPIGatewayLLMCacheResponse.h>
#include <tencentcloud/cngw/v20230418/model/BindCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/BindCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayAIQuotaConflictRequest.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayAIQuotaConflictResponse.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPRouteMatchRequest.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPRouteMatchResponse.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPToolVersionExistRequest.h>
#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayMCPToolVersionExistResponse.h>
#include <tencentcloud/cngw/v20230418/model/CompareCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/CompareCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWLLMAutoRouteRecommendationRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWLLMAutoRouteRecommendationResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIServiceSourceRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIServiceSourceResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelPriceResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPRouteRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPRouteResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWLLMCustomModelRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWLLMCustomModelResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIServiceSourceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayAIServiceSourceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMCacheResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelPriceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPRouteRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPRouteResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DeleteCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaAllocationRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaAllocationResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailBindableResourcesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailBindableResourcesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailCapabilitiesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailCapabilitiesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailHitsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailHitsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWCustomGuardrailPolicyListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelAPIIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelAPIIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelBillingCatalogsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelBillingCatalogsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeAIGWMAGListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCNGWServicesWithRoutesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCNGWServicesWithRoutesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIQuotaListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIServiceSourceListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayAIServiceSourceListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelAPIsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelPriceListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelPriceListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServicesRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMModelServicesResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPRouteListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPRouteListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerACLRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerACLResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPServerListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolACLListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolACLListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolVersionListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyListRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyListResponse.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyValueRequest.h>
#include <tencentcloud/cngw/v20230418/model/DescribeCloudNativeAPIGatewaySecretKeyValueResponse.h>
#include <tencentcloud/cngw/v20230418/model/ExportAIGWCustomGuardrailHitsRequest.h>
#include <tencentcloud/cngw/v20230418/model/ExportAIGWCustomGuardrailHitsResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWCustomGuardrailPolicyRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWCustomGuardrailPolicyResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWLLMModelAPIIPRestrictionRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWLLMModelAPIIPRestrictionResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWMAGRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyAIGWMAGResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIQuotaResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIServiceSourceRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIServiceSourceResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayConsumerGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelAPIRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelAPIResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelPriceResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelServiceRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelServiceResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteStatusRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPRouteStatusResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerACLRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerACLResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerStatusRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPServerStatusResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolACLRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolACLResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolStatusRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayMCPToolStatusResponse.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerInGroupRequest.h>
#include <tencentcloud/cngw/v20230418/model/RemoveCloudNativeAPIGatewayConsumerInGroupResponse.h>
#include <tencentcloud/cngw/v20230418/model/RollbackCloudNativeAPIGatewayMCPToolVersionRequest.h>
#include <tencentcloud/cngw/v20230418/model/RollbackCloudNativeAPIGatewayMCPToolVersionResponse.h>
#include <tencentcloud/cngw/v20230418/model/UnbindCloudNativeAPIGatewaySecretKeyRequest.h>
#include <tencentcloud/cngw/v20230418/model/UnbindCloudNativeAPIGatewaySecretKeyResponse.h>
#include <tencentcloud/cngw/v20230418/model/UpdateCloudNativeAPIGatewayMCPToolsRequest.h>
#include <tencentcloud/cngw/v20230418/model/UpdateCloudNativeAPIGatewayMCPToolsResponse.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            class CngwClient : public AbstractClient
            {
            public:
                CngwClient(const Credential &credential, const std::string &region);
                CngwClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddCloudNativeAPIGatewayConsumerGroupAuthResponse> AddCloudNativeAPIGatewayConsumerGroupAuthOutcome;
                typedef std::future<AddCloudNativeAPIGatewayConsumerGroupAuthOutcome> AddCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest&, AddCloudNativeAPIGatewayConsumerGroupAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::AddCloudNativeAPIGatewayConsumerInGroupResponse> AddCloudNativeAPIGatewayConsumerInGroupOutcome;
                typedef std::future<AddCloudNativeAPIGatewayConsumerInGroupOutcome> AddCloudNativeAPIGatewayConsumerInGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest&, AddCloudNativeAPIGatewayConsumerInGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddCloudNativeAPIGatewayConsumerInGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ApplyCloudNativeAPIGatewayLLMCacheResponse> ApplyCloudNativeAPIGatewayLLMCacheOutcome;
                typedef std::future<ApplyCloudNativeAPIGatewayLLMCacheOutcome> ApplyCloudNativeAPIGatewayLLMCacheOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest&, ApplyCloudNativeAPIGatewayLLMCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ApplyCloudNativeAPIGatewayLLMCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::BindCloudNativeAPIGatewaySecretKeyResponse> BindCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<BindCloudNativeAPIGatewaySecretKeyOutcome> BindCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::BindCloudNativeAPIGatewaySecretKeyRequest&, BindCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckCloudNativeAPIGatewayAIQuotaConflictResponse> CheckCloudNativeAPIGatewayAIQuotaConflictOutcome;
                typedef std::future<CheckCloudNativeAPIGatewayAIQuotaConflictOutcome> CheckCloudNativeAPIGatewayAIQuotaConflictOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest&, CheckCloudNativeAPIGatewayAIQuotaConflictOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckCloudNativeAPIGatewayAIQuotaConflictAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckCloudNativeAPIGatewayMCPRouteMatchResponse> CheckCloudNativeAPIGatewayMCPRouteMatchOutcome;
                typedef std::future<CheckCloudNativeAPIGatewayMCPRouteMatchOutcome> CheckCloudNativeAPIGatewayMCPRouteMatchOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest&, CheckCloudNativeAPIGatewayMCPRouteMatchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckCloudNativeAPIGatewayMCPRouteMatchAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckCloudNativeAPIGatewayMCPToolVersionExistResponse> CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome;
                typedef std::future<CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome> CheckCloudNativeAPIGatewayMCPToolVersionExistOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest&, CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckCloudNativeAPIGatewayMCPToolVersionExistAsyncHandler;
                typedef Outcome<Core::Error, Model::CompareCloudNativeAPIGatewayMCPToolVersionResponse> CompareCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<CompareCloudNativeAPIGatewayMCPToolVersionOutcome> CompareCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest&, CompareCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CompareCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIGWCustomGuardrailPolicyResponse> CreateAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<CreateAIGWCustomGuardrailPolicyOutcome> CreateAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateAIGWCustomGuardrailPolicyRequest&, CreateAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIGWLLMAutoRouteRecommendationResponse> CreateAIGWLLMAutoRouteRecommendationOutcome;
                typedef std::future<CreateAIGWLLMAutoRouteRecommendationOutcome> CreateAIGWLLMAutoRouteRecommendationOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateAIGWLLMAutoRouteRecommendationRequest&, CreateAIGWLLMAutoRouteRecommendationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIGWLLMAutoRouteRecommendationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIGWMAGResponse> CreateAIGWMAGOutcome;
                typedef std::future<CreateAIGWMAGOutcome> CreateAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateAIGWMAGRequest&, CreateAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayAIQuotaResponse> CreateCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayAIQuotaOutcome> CreateCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayAIQuotaRequest&, CreateCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayAIServiceSourceResponse> CreateCloudNativeAPIGatewayAIServiceSourceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayAIServiceSourceOutcome> CreateCloudNativeAPIGatewayAIServiceSourceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest&, CreateCloudNativeAPIGatewayAIServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayAIServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayConsumerResponse> CreateCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayConsumerOutcome> CreateCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayConsumerRequest&, CreateCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayConsumerGroupResponse> CreateCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayConsumerGroupOutcome> CreateCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest&, CreateCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelAPIResponse> CreateCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelAPIOutcome> CreateCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest&, CreateCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelPriceResponse> CreateCloudNativeAPIGatewayLLMModelPriceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelPriceOutcome> CreateCloudNativeAPIGatewayLLMModelPriceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest&, CreateCloudNativeAPIGatewayLLMModelPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayLLMModelServiceResponse> CreateCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayLLMModelServiceOutcome> CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest&, CreateCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayMCPRouteResponse> CreateCloudNativeAPIGatewayMCPRouteOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayMCPRouteOutcome> CreateCloudNativeAPIGatewayMCPRouteOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayMCPRouteRequest&, CreateCloudNativeAPIGatewayMCPRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayMCPRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayMCPServerResponse> CreateCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayMCPServerOutcome> CreateCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayMCPServerRequest&, CreateCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewayMCPToolResponse> CreateCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<CreateCloudNativeAPIGatewayMCPToolOutcome> CreateCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewayMCPToolRequest&, CreateCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudNativeAPIGatewaySecretKeyResponse> CreateCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<CreateCloudNativeAPIGatewaySecretKeyOutcome> CreateCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateCloudNativeAPIGatewaySecretKeyRequest&, CreateCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse> CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome> CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest&, CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIGWCustomGuardrailPolicyResponse> DeleteAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<DeleteAIGWCustomGuardrailPolicyOutcome> DeleteAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteAIGWCustomGuardrailPolicyRequest&, DeleteAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIGWLLMCustomModelResponse> DeleteAIGWLLMCustomModelOutcome;
                typedef std::future<DeleteAIGWLLMCustomModelOutcome> DeleteAIGWLLMCustomModelOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteAIGWLLMCustomModelRequest&, DeleteAIGWLLMCustomModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIGWLLMCustomModelAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIGWMAGResponse> DeleteAIGWMAGOutcome;
                typedef std::future<DeleteAIGWMAGOutcome> DeleteAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteAIGWMAGRequest&, DeleteAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayAIQuotaResponse> DeleteCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayAIQuotaOutcome> DeleteCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest&, DeleteCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayAIServiceSourceResponse> DeleteCloudNativeAPIGatewayAIServiceSourceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayAIServiceSourceOutcome> DeleteCloudNativeAPIGatewayAIServiceSourceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest&, DeleteCloudNativeAPIGatewayAIServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayAIServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayConsumerResponse> DeleteCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayConsumerOutcome> DeleteCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayConsumerRequest&, DeleteCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayConsumerGroupResponse> DeleteCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayConsumerGroupOutcome> DeleteCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest&, DeleteCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayIPRestrictionResponse> DeleteCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayIPRestrictionOutcome> DeleteCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest&, DeleteCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMCacheResponse> DeleteCloudNativeAPIGatewayLLMCacheOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMCacheOutcome> DeleteCloudNativeAPIGatewayLLMCacheOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest&, DeleteCloudNativeAPIGatewayLLMCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelAPIResponse> DeleteCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelAPIOutcome> DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest&, DeleteCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelPriceResponse> DeleteCloudNativeAPIGatewayLLMModelPriceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelPriceOutcome> DeleteCloudNativeAPIGatewayLLMModelPriceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest&, DeleteCloudNativeAPIGatewayLLMModelPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayLLMModelServiceResponse> DeleteCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayLLMModelServiceOutcome> DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest&, DeleteCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPRouteResponse> DeleteCloudNativeAPIGatewayMCPRouteOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPRouteOutcome> DeleteCloudNativeAPIGatewayMCPRouteOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest&, DeleteCloudNativeAPIGatewayMCPRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPServerResponse> DeleteCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPServerOutcome> DeleteCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPServerRequest&, DeleteCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPToolResponse> DeleteCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPToolOutcome> DeleteCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPToolRequest&, DeleteCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewayMCPToolVersionResponse> DeleteCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewayMCPToolVersionOutcome> DeleteCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest&, DeleteCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudNativeAPIGatewaySecretKeyResponse> DeleteCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<DeleteCloudNativeAPIGatewaySecretKeyOutcome> DeleteCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest&, DeleteCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWConsumerGroupAIQuotaAllocationResponse> DescribeAIGWConsumerGroupAIQuotaAllocationOutcome;
                typedef std::future<DescribeAIGWConsumerGroupAIQuotaAllocationOutcome> DescribeAIGWConsumerGroupAIQuotaAllocationOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest&, DescribeAIGWConsumerGroupAIQuotaAllocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWConsumerGroupAIQuotaAllocationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWConsumerGroupAIQuotaListResponse> DescribeAIGWConsumerGroupAIQuotaListOutcome;
                typedef std::future<DescribeAIGWConsumerGroupAIQuotaListOutcome> DescribeAIGWConsumerGroupAIQuotaListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWConsumerGroupAIQuotaListRequest&, DescribeAIGWConsumerGroupAIQuotaListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWConsumerGroupAIQuotaListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailBindableResourcesResponse> DescribeAIGWCustomGuardrailBindableResourcesOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailBindableResourcesOutcome> DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest&, DescribeAIGWCustomGuardrailBindableResourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailCapabilitiesResponse> DescribeAIGWCustomGuardrailCapabilitiesOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailCapabilitiesOutcome> DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest&, DescribeAIGWCustomGuardrailCapabilitiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailHitsResponse> DescribeAIGWCustomGuardrailHitsOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailHitsOutcome> DescribeAIGWCustomGuardrailHitsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailHitsRequest&, DescribeAIGWCustomGuardrailHitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailHitsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailPolicyResponse> DescribeAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailPolicyOutcome> DescribeAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailPolicyRequest&, DescribeAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWCustomGuardrailPolicyListResponse> DescribeAIGWCustomGuardrailPolicyListOutcome;
                typedef std::future<DescribeAIGWCustomGuardrailPolicyListOutcome> DescribeAIGWCustomGuardrailPolicyListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWCustomGuardrailPolicyListRequest&, DescribeAIGWCustomGuardrailPolicyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWCustomGuardrailPolicyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWLLMModelAPIIPRestrictionResponse> DescribeAIGWLLMModelAPIIPRestrictionOutcome;
                typedef std::future<DescribeAIGWLLMModelAPIIPRestrictionOutcome> DescribeAIGWLLMModelAPIIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest&, DescribeAIGWLLMModelAPIIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWLLMModelAPIIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWLLMModelBillingCatalogsResponse> DescribeAIGWLLMModelBillingCatalogsOutcome;
                typedef std::future<DescribeAIGWLLMModelBillingCatalogsOutcome> DescribeAIGWLLMModelBillingCatalogsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWLLMModelBillingCatalogsRequest&, DescribeAIGWLLMModelBillingCatalogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWLLMModelBillingCatalogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWMAGResponse> DescribeAIGWMAGOutcome;
                typedef std::future<DescribeAIGWMAGOutcome> DescribeAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWMAGRequest&, DescribeAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIGWMAGListResponse> DescribeAIGWMAGListOutcome;
                typedef std::future<DescribeAIGWMAGListOutcome> DescribeAIGWMAGListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeAIGWMAGListRequest&, DescribeAIGWMAGListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIGWMAGListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCNGWServicesWithRoutesResponse> DescribeCNGWServicesWithRoutesOutcome;
                typedef std::future<DescribeCNGWServicesWithRoutesOutcome> DescribeCNGWServicesWithRoutesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCNGWServicesWithRoutesRequest&, DescribeCNGWServicesWithRoutesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCNGWServicesWithRoutesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayAIQuotaResponse> DescribeCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayAIQuotaOutcome> DescribeCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest&, DescribeCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayAIQuotaListResponse> DescribeCloudNativeAPIGatewayAIQuotaListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayAIQuotaListOutcome> DescribeCloudNativeAPIGatewayAIQuotaListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest&, DescribeCloudNativeAPIGatewayAIQuotaListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAIQuotaListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayAIServiceSourceListResponse> DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome> DescribeCloudNativeAPIGatewayAIServiceSourceListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest&, DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayAIServiceSourceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerResponse> DescribeCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerOutcome> DescribeCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayConsumerRequest&, DescribeCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayConsumerGroupResponse> DescribeCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayConsumerGroupOutcome> DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest&, DescribeCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayIPRestrictionResponse> DescribeCloudNativeAPIGatewayIPRestrictionOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayIPRestrictionOutcome> DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest&, DescribeCloudNativeAPIGatewayIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMCacheResponse> DescribeCloudNativeAPIGatewayLLMCacheOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMCacheOutcome> DescribeCloudNativeAPIGatewayLLMCacheOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest&, DescribeCloudNativeAPIGatewayLLMCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMCacheListResponse> DescribeCloudNativeAPIGatewayLLMCacheListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMCacheListOutcome> DescribeCloudNativeAPIGatewayLLMCacheListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest&, DescribeCloudNativeAPIGatewayLLMCacheListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMCacheListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse> DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome> DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest&, DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMCacheOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelAPIResponse> DescribeCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelAPIOutcome> DescribeCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest&, DescribeCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelAPIsResponse> DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome> DescribeCloudNativeAPIGatewayLLMModelAPIsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest&, DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelAPIsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelPriceListResponse> DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome> DescribeCloudNativeAPIGatewayLLMModelPriceListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest&, DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelPriceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelServiceResponse> DescribeCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelServiceOutcome> DescribeCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest&, DescribeCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMModelServicesResponse> DescribeCloudNativeAPIGatewayLLMModelServicesOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMModelServicesOutcome> DescribeCloudNativeAPIGatewayLLMModelServicesOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest&, DescribeCloudNativeAPIGatewayLLMModelServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMModelServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse> DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome> DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest&, DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMTokenUsageListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse> DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome> DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest&, DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPRouteListResponse> DescribeCloudNativeAPIGatewayMCPRouteListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPRouteListOutcome> DescribeCloudNativeAPIGatewayMCPRouteListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest&, DescribeCloudNativeAPIGatewayMCPRouteListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPRouteListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerResponse> DescribeCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerOutcome> DescribeCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerRequest&, DescribeCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerACLResponse> DescribeCloudNativeAPIGatewayMCPServerACLOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerACLOutcome> DescribeCloudNativeAPIGatewayMCPServerACLOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest&, DescribeCloudNativeAPIGatewayMCPServerACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerACLAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerAuthResponse> DescribeCloudNativeAPIGatewayMCPServerAuthOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerAuthOutcome> DescribeCloudNativeAPIGatewayMCPServerAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest&, DescribeCloudNativeAPIGatewayMCPServerAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPServerListResponse> DescribeCloudNativeAPIGatewayMCPServerListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPServerListOutcome> DescribeCloudNativeAPIGatewayMCPServerListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest&, DescribeCloudNativeAPIGatewayMCPServerListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPServerListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolResponse> DescribeCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolOutcome> DescribeCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolRequest&, DescribeCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolACLListResponse> DescribeCloudNativeAPIGatewayMCPToolACLListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolACLListOutcome> DescribeCloudNativeAPIGatewayMCPToolACLListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest&, DescribeCloudNativeAPIGatewayMCPToolACLListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolACLListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse> DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome> DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest&, DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolImportTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolListResponse> DescribeCloudNativeAPIGatewayMCPToolListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolListOutcome> DescribeCloudNativeAPIGatewayMCPToolListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest&, DescribeCloudNativeAPIGatewayMCPToolListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolVersionResponse> DescribeCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolVersionOutcome> DescribeCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest&, DescribeCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolVersionListResponse> DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome> DescribeCloudNativeAPIGatewayMCPToolVersionListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest&, DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolVersionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse> DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome> DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest&, DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewayMCPToolsFromFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyResponse> DescribeCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyOutcome> DescribeCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest&, DescribeCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyListResponse> DescribeCloudNativeAPIGatewaySecretKeyListOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyListOutcome> DescribeCloudNativeAPIGatewaySecretKeyListOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest&, DescribeCloudNativeAPIGatewaySecretKeyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudNativeAPIGatewaySecretKeyValueResponse> DescribeCloudNativeAPIGatewaySecretKeyValueOutcome;
                typedef std::future<DescribeCloudNativeAPIGatewaySecretKeyValueOutcome> DescribeCloudNativeAPIGatewaySecretKeyValueOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest&, DescribeCloudNativeAPIGatewaySecretKeyValueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudNativeAPIGatewaySecretKeyValueAsyncHandler;
                typedef Outcome<Core::Error, Model::ExportAIGWCustomGuardrailHitsResponse> ExportAIGWCustomGuardrailHitsOutcome;
                typedef std::future<ExportAIGWCustomGuardrailHitsOutcome> ExportAIGWCustomGuardrailHitsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ExportAIGWCustomGuardrailHitsRequest&, ExportAIGWCustomGuardrailHitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExportAIGWCustomGuardrailHitsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWCustomGuardrailPolicyResponse> ModifyAIGWCustomGuardrailPolicyOutcome;
                typedef std::future<ModifyAIGWCustomGuardrailPolicyOutcome> ModifyAIGWCustomGuardrailPolicyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyAIGWCustomGuardrailPolicyRequest&, ModifyAIGWCustomGuardrailPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWCustomGuardrailPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWLLMModelAPIIPRestrictionResponse> ModifyAIGWLLMModelAPIIPRestrictionOutcome;
                typedef std::future<ModifyAIGWLLMModelAPIIPRestrictionOutcome> ModifyAIGWLLMModelAPIIPRestrictionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest&, ModifyAIGWLLMModelAPIIPRestrictionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWLLMModelAPIIPRestrictionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIGWMAGResponse> ModifyAIGWMAGOutcome;
                typedef std::future<ModifyAIGWMAGOutcome> ModifyAIGWMAGOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyAIGWMAGRequest&, ModifyAIGWMAGOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIGWMAGAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayAIQuotaResponse> ModifyCloudNativeAPIGatewayAIQuotaOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayAIQuotaOutcome> ModifyCloudNativeAPIGatewayAIQuotaOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest&, ModifyCloudNativeAPIGatewayAIQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayAIQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayAIServiceSourceResponse> ModifyCloudNativeAPIGatewayAIServiceSourceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayAIServiceSourceOutcome> ModifyCloudNativeAPIGatewayAIServiceSourceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest&, ModifyCloudNativeAPIGatewayAIServiceSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayAIServiceSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayConsumerResponse> ModifyCloudNativeAPIGatewayConsumerOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayConsumerOutcome> ModifyCloudNativeAPIGatewayConsumerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayConsumerRequest&, ModifyCloudNativeAPIGatewayConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayConsumerGroupResponse> ModifyCloudNativeAPIGatewayConsumerGroupOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayConsumerGroupOutcome> ModifyCloudNativeAPIGatewayConsumerGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest&, ModifyCloudNativeAPIGatewayConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelAPIResponse> ModifyCloudNativeAPIGatewayLLMModelAPIOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelAPIOutcome> ModifyCloudNativeAPIGatewayLLMModelAPIOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest&, ModifyCloudNativeAPIGatewayLLMModelAPIOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelAPIAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelPriceResponse> ModifyCloudNativeAPIGatewayLLMModelPriceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelPriceOutcome> ModifyCloudNativeAPIGatewayLLMModelPriceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest&, ModifyCloudNativeAPIGatewayLLMModelPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayLLMModelServiceResponse> ModifyCloudNativeAPIGatewayLLMModelServiceOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayLLMModelServiceOutcome> ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest&, ModifyCloudNativeAPIGatewayLLMModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPRouteResponse> ModifyCloudNativeAPIGatewayMCPRouteOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPRouteOutcome> ModifyCloudNativeAPIGatewayMCPRouteOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest&, ModifyCloudNativeAPIGatewayMCPRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPRouteStatusResponse> ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome> ModifyCloudNativeAPIGatewayMCPRouteStatusOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest&, ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPRouteStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerResponse> ModifyCloudNativeAPIGatewayMCPServerOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerOutcome> ModifyCloudNativeAPIGatewayMCPServerOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerRequest&, ModifyCloudNativeAPIGatewayMCPServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerACLResponse> ModifyCloudNativeAPIGatewayMCPServerACLOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerACLOutcome> ModifyCloudNativeAPIGatewayMCPServerACLOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest&, ModifyCloudNativeAPIGatewayMCPServerACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerACLAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerAuthResponse> ModifyCloudNativeAPIGatewayMCPServerAuthOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerAuthOutcome> ModifyCloudNativeAPIGatewayMCPServerAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest&, ModifyCloudNativeAPIGatewayMCPServerAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPServerStatusResponse> ModifyCloudNativeAPIGatewayMCPServerStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPServerStatusOutcome> ModifyCloudNativeAPIGatewayMCPServerStatusOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest&, ModifyCloudNativeAPIGatewayMCPServerStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPServerStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPToolResponse> ModifyCloudNativeAPIGatewayMCPToolOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPToolOutcome> ModifyCloudNativeAPIGatewayMCPToolOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPToolRequest&, ModifyCloudNativeAPIGatewayMCPToolOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPToolAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPToolACLResponse> ModifyCloudNativeAPIGatewayMCPToolACLOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPToolACLOutcome> ModifyCloudNativeAPIGatewayMCPToolACLOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest&, ModifyCloudNativeAPIGatewayMCPToolACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPToolACLAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewayMCPToolStatusResponse> ModifyCloudNativeAPIGatewayMCPToolStatusOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewayMCPToolStatusOutcome> ModifyCloudNativeAPIGatewayMCPToolStatusOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest&, ModifyCloudNativeAPIGatewayMCPToolStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewayMCPToolStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudNativeAPIGatewaySecretKeyResponse> ModifyCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<ModifyCloudNativeAPIGatewaySecretKeyOutcome> ModifyCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest&, ModifyCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse> RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome;
                typedef std::future<RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome> RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest&, RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveCloudNativeAPIGatewayConsumerInGroupResponse> RemoveCloudNativeAPIGatewayConsumerInGroupOutcome;
                typedef std::future<RemoveCloudNativeAPIGatewayConsumerInGroupOutcome> RemoveCloudNativeAPIGatewayConsumerInGroupOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest&, RemoveCloudNativeAPIGatewayConsumerInGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveCloudNativeAPIGatewayConsumerInGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::RollbackCloudNativeAPIGatewayMCPToolVersionResponse> RollbackCloudNativeAPIGatewayMCPToolVersionOutcome;
                typedef std::future<RollbackCloudNativeAPIGatewayMCPToolVersionOutcome> RollbackCloudNativeAPIGatewayMCPToolVersionOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest&, RollbackCloudNativeAPIGatewayMCPToolVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RollbackCloudNativeAPIGatewayMCPToolVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindCloudNativeAPIGatewaySecretKeyResponse> UnbindCloudNativeAPIGatewaySecretKeyOutcome;
                typedef std::future<UnbindCloudNativeAPIGatewaySecretKeyOutcome> UnbindCloudNativeAPIGatewaySecretKeyOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest&, UnbindCloudNativeAPIGatewaySecretKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindCloudNativeAPIGatewaySecretKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateCloudNativeAPIGatewayMCPToolsResponse> UpdateCloudNativeAPIGatewayMCPToolsOutcome;
                typedef std::future<UpdateCloudNativeAPIGatewayMCPToolsOutcome> UpdateCloudNativeAPIGatewayMCPToolsOutcomeCallable;
                typedef std::function<void(const CngwClient*, const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest&, UpdateCloudNativeAPIGatewayMCPToolsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateCloudNativeAPIGatewayMCPToolsAsyncHandler;



                /**
                 *This API is used to add a consumer group authorization to a resource (model API / MCP Server).
                 * @param req AddCloudNativeAPIGatewayConsumerGroupAuthRequest
                 * @return AddCloudNativeAPIGatewayConsumerGroupAuthOutcome
                 */
                AddCloudNativeAPIGatewayConsumerGroupAuthOutcome AddCloudNativeAPIGatewayConsumerGroupAuth(const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest &request);
                void AddCloudNativeAPIGatewayConsumerGroupAuthAsync(const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest& request, const AddCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable AddCloudNativeAPIGatewayConsumerGroupAuthCallable(const Model::AddCloudNativeAPIGatewayConsumerGroupAuthRequest& request);

                /**
                 *This API is used to add a consumer to a consumer group.
                 * @param req AddCloudNativeAPIGatewayConsumerInGroupRequest
                 * @return AddCloudNativeAPIGatewayConsumerInGroupOutcome
                 */
                AddCloudNativeAPIGatewayConsumerInGroupOutcome AddCloudNativeAPIGatewayConsumerInGroup(const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest &request);
                void AddCloudNativeAPIGatewayConsumerInGroupAsync(const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest& request, const AddCloudNativeAPIGatewayConsumerInGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddCloudNativeAPIGatewayConsumerInGroupOutcomeCallable AddCloudNativeAPIGatewayConsumerInGroupCallable(const Model::AddCloudNativeAPIGatewayConsumerInGroupRequest& request);

                /**
                 *This API is used to create a cache policy for a model API.
                 * @param req ApplyCloudNativeAPIGatewayLLMCacheRequest
                 * @return ApplyCloudNativeAPIGatewayLLMCacheOutcome
                 */
                ApplyCloudNativeAPIGatewayLLMCacheOutcome ApplyCloudNativeAPIGatewayLLMCache(const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest &request);
                void ApplyCloudNativeAPIGatewayLLMCacheAsync(const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest& request, const ApplyCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ApplyCloudNativeAPIGatewayLLMCacheOutcomeCallable ApplyCloudNativeAPIGatewayLLMCacheCallable(const Model::ApplyCloudNativeAPIGatewayLLMCacheRequest& request);

                /**
                 *This API is used to add reference relationships between keys and resources.
                 * @param req BindCloudNativeAPIGatewaySecretKeyRequest
                 * @return BindCloudNativeAPIGatewaySecretKeyOutcome
                 */
                BindCloudNativeAPIGatewaySecretKeyOutcome BindCloudNativeAPIGatewaySecretKey(const Model::BindCloudNativeAPIGatewaySecretKeyRequest &request);
                void BindCloudNativeAPIGatewaySecretKeyAsync(const Model::BindCloudNativeAPIGatewaySecretKeyRequest& request, const BindCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindCloudNativeAPIGatewaySecretKeyOutcomeCallable BindCloudNativeAPIGatewaySecretKeyCallable(const Model::BindCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *This API is used to check whether AI gateway quotas conflict.
                 * @param req CheckCloudNativeAPIGatewayAIQuotaConflictRequest
                 * @return CheckCloudNativeAPIGatewayAIQuotaConflictOutcome
                 */
                CheckCloudNativeAPIGatewayAIQuotaConflictOutcome CheckCloudNativeAPIGatewayAIQuotaConflict(const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest &request);
                void CheckCloudNativeAPIGatewayAIQuotaConflictAsync(const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest& request, const CheckCloudNativeAPIGatewayAIQuotaConflictAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckCloudNativeAPIGatewayAIQuotaConflictOutcomeCallable CheckCloudNativeAPIGatewayAIQuotaConflictCallable(const Model::CheckCloudNativeAPIGatewayAIQuotaConflictRequest& request);

                /**
                 *This API is used to obtain COS-related information before uploading a plugin.
                 * @param req CheckCloudNativeAPIGatewayMCPRouteMatchRequest
                 * @return CheckCloudNativeAPIGatewayMCPRouteMatchOutcome
                 */
                CheckCloudNativeAPIGatewayMCPRouteMatchOutcome CheckCloudNativeAPIGatewayMCPRouteMatch(const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest &request);
                void CheckCloudNativeAPIGatewayMCPRouteMatchAsync(const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest& request, const CheckCloudNativeAPIGatewayMCPRouteMatchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckCloudNativeAPIGatewayMCPRouteMatchOutcomeCallable CheckCloudNativeAPIGatewayMCPRouteMatchCallable(const Model::CheckCloudNativeAPIGatewayMCPRouteMatchRequest& request);

                /**
                 *This API is used to modify a cloud-native intelligent gateway MCP Tool.
                 * @param req CheckCloudNativeAPIGatewayMCPToolVersionExistRequest
                 * @return CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome
                 */
                CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome CheckCloudNativeAPIGatewayMCPToolVersionExist(const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest &request);
                void CheckCloudNativeAPIGatewayMCPToolVersionExistAsync(const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest& request, const CheckCloudNativeAPIGatewayMCPToolVersionExistAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckCloudNativeAPIGatewayMCPToolVersionExistOutcomeCallable CheckCloudNativeAPIGatewayMCPToolVersionExistCallable(const Model::CheckCloudNativeAPIGatewayMCPToolVersionExistRequest& request);

                /**
                 *This API is used to modify a cloud-native intelligent gateway MCP Tool.
                 * @param req CompareCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return CompareCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                CompareCloudNativeAPIGatewayMCPToolVersionOutcome CompareCloudNativeAPIGatewayMCPToolVersion(const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void CompareCloudNativeAPIGatewayMCPToolVersionAsync(const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest& request, const CompareCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CompareCloudNativeAPIGatewayMCPToolVersionOutcomeCallable CompareCloudNativeAPIGatewayMCPToolVersionCallable(const Model::CompareCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *This API is used to create a custom security service policy. It supports direction-based review, external authentication, review windows, and priorities. Starting from version 3.9.9, a maximum of 50 policies can be bound to each capability of each resource in total. PII is counted separately for logs and forwarding. Repeated binding of the same resource and policy does not occupy additional quota. If the limit is exceeded, LimitExceeded.LimitExceeded is returned.
                 * @param req CreateAIGWCustomGuardrailPolicyRequest
                 * @return CreateAIGWCustomGuardrailPolicyOutcome
                 */
                CreateAIGWCustomGuardrailPolicyOutcome CreateAIGWCustomGuardrailPolicy(const Model::CreateAIGWCustomGuardrailPolicyRequest &request);
                void CreateAIGWCustomGuardrailPolicyAsync(const Model::CreateAIGWCustomGuardrailPolicyRequest& request, const CreateAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIGWCustomGuardrailPolicyOutcomeCallable CreateAIGWCustomGuardrailPolicyCallable(const Model::CreateAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *This API is used to create an AUTO route recommendation for a specified gateway instance.
                 * @param req CreateAIGWLLMAutoRouteRecommendationRequest
                 * @return CreateAIGWLLMAutoRouteRecommendationOutcome
                 */
                CreateAIGWLLMAutoRouteRecommendationOutcome CreateAIGWLLMAutoRouteRecommendation(const Model::CreateAIGWLLMAutoRouteRecommendationRequest &request);
                void CreateAIGWLLMAutoRouteRecommendationAsync(const Model::CreateAIGWLLMAutoRouteRecommendationRequest& request, const CreateAIGWLLMAutoRouteRecommendationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIGWLLMAutoRouteRecommendationOutcomeCallable CreateAIGWLLMAutoRouteRecommendationCallable(const Model::CreateAIGWLLMAutoRouteRecommendationRequest& request);

                /**
                 *This API is used to create an AI gateway model access group.
                 * @param req CreateAIGWMAGRequest
                 * @return CreateAIGWMAGOutcome
                 */
                CreateAIGWMAGOutcome CreateAIGWMAG(const Model::CreateAIGWMAGRequest &request);
                void CreateAIGWMAGAsync(const Model::CreateAIGWMAGRequest& request, const CreateAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIGWMAGOutcomeCallable CreateAIGWMAGCallable(const Model::CreateAIGWMAGRequest& request);

                /**
                 *This API is used to create AI gateway quotas.
                 * @param req CreateCloudNativeAPIGatewayAIQuotaRequest
                 * @return CreateCloudNativeAPIGatewayAIQuotaOutcome
                 */
                CreateCloudNativeAPIGatewayAIQuotaOutcome CreateCloudNativeAPIGatewayAIQuota(const Model::CreateCloudNativeAPIGatewayAIQuotaRequest &request);
                void CreateCloudNativeAPIGatewayAIQuotaAsync(const Model::CreateCloudNativeAPIGatewayAIQuotaRequest& request, const CreateCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayAIQuotaOutcomeCallable CreateCloudNativeAPIGatewayAIQuotaCallable(const Model::CreateCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *This API is used to create an AI service source for a cloud-native gateway.
                 * @param req CreateCloudNativeAPIGatewayAIServiceSourceRequest
                 * @return CreateCloudNativeAPIGatewayAIServiceSourceOutcome
                 */
                CreateCloudNativeAPIGatewayAIServiceSourceOutcome CreateCloudNativeAPIGatewayAIServiceSource(const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest &request);
                void CreateCloudNativeAPIGatewayAIServiceSourceAsync(const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest& request, const CreateCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayAIServiceSourceOutcomeCallable CreateCloudNativeAPIGatewayAIServiceSourceCallable(const Model::CreateCloudNativeAPIGatewayAIServiceSourceRequest& request);

                /**
                 *This API is used to create an AI gateway consumer.
[Consumer API Key Validity v1.0.7] When SecretBindType=AutoGenerate, AutoSecretKey supports an optional Validity, and the validity rules are the same as those for single creation. For Explicit Existing/None, AutoSecretKey is not allowed. If SecretBindType is omitted, the legacy binding inference is used, and AutoSecretKey is not processed. The returned ID is the consumer ID, not the key ID.
                 * @param req CreateCloudNativeAPIGatewayConsumerRequest
                 * @return CreateCloudNativeAPIGatewayConsumerOutcome
                 */
                CreateCloudNativeAPIGatewayConsumerOutcome CreateCloudNativeAPIGatewayConsumer(const Model::CreateCloudNativeAPIGatewayConsumerRequest &request);
                void CreateCloudNativeAPIGatewayConsumerAsync(const Model::CreateCloudNativeAPIGatewayConsumerRequest& request, const CreateCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayConsumerOutcomeCallable CreateCloudNativeAPIGatewayConsumerCallable(const Model::CreateCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *This API is used to create an AI gateway consumer group.
                 * @param req CreateCloudNativeAPIGatewayConsumerGroupRequest
                 * @return CreateCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                CreateCloudNativeAPIGatewayConsumerGroupOutcome CreateCloudNativeAPIGatewayConsumerGroup(const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest &request);
                void CreateCloudNativeAPIGatewayConsumerGroupAsync(const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest& request, const CreateCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayConsumerGroupOutcomeCallable CreateCloudNativeAPIGatewayConsumerGroupCallable(const Model::CreateCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *This API is used to create an LLM model API. AUTO intelligent routing can enable intelligent compression through ModelServiceRoute.AutoRouteConfig.CompressionEnabled, which requires the Chat scenario, gateway version 3.9.9 or later, and context compression capability. CompressionStatus and CompressionError are read-only query fields and are ignored when submitted. Sensitive information routing can reference enabled content security policies that cover this model API through SensitiveWordRoute.PolicyIds.
                 * @param req CreateCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelAPIOutcome CreateCloudNativeAPIGatewayLLMModelAPI(const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelAPIAsync(const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest& request, const CreateCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelAPIOutcomeCallable CreateCloudNativeAPIGatewayLLMModelAPICallable(const Model::CreateCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *This API is used to create AI gateway model unit price configurations.
                 * @param req CreateCloudNativeAPIGatewayLLMModelPriceRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelPriceOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelPriceOutcome CreateCloudNativeAPIGatewayLLMModelPrice(const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelPriceAsync(const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest& request, const CreateCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelPriceOutcomeCallable CreateCloudNativeAPIGatewayLLMModelPriceCallable(const Model::CreateCloudNativeAPIGatewayLLMModelPriceRequest& request);

                /**
                 *This API is used to create an LLM model service in a specified gateway instance. The Name must be unique within the same gateway. You can choose whether to disable upstream compression negotiation for providers that explicitly request gzip.
                 * @param req CreateCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return CreateCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                CreateCloudNativeAPIGatewayLLMModelServiceOutcome CreateCloudNativeAPIGatewayLLMModelService(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void CreateCloudNativeAPIGatewayLLMModelServiceAsync(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest& request, const CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CreateCloudNativeAPIGatewayLLMModelServiceCallable(const Model::CreateCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *This API is used to obtain COS-related information before uploading a plugin.
                 * @param req CreateCloudNativeAPIGatewayMCPRouteRequest
                 * @return CreateCloudNativeAPIGatewayMCPRouteOutcome
                 */
                CreateCloudNativeAPIGatewayMCPRouteOutcome CreateCloudNativeAPIGatewayMCPRoute(const Model::CreateCloudNativeAPIGatewayMCPRouteRequest &request);
                void CreateCloudNativeAPIGatewayMCPRouteAsync(const Model::CreateCloudNativeAPIGatewayMCPRouteRequest& request, const CreateCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayMCPRouteOutcomeCallable CreateCloudNativeAPIGatewayMCPRouteCallable(const Model::CreateCloudNativeAPIGatewayMCPRouteRequest& request);

                /**
                 *This API is used to create an AI Gateway MCP Server.
                 * @param req CreateCloudNativeAPIGatewayMCPServerRequest
                 * @return CreateCloudNativeAPIGatewayMCPServerOutcome
                 */
                CreateCloudNativeAPIGatewayMCPServerOutcome CreateCloudNativeAPIGatewayMCPServer(const Model::CreateCloudNativeAPIGatewayMCPServerRequest &request);
                void CreateCloudNativeAPIGatewayMCPServerAsync(const Model::CreateCloudNativeAPIGatewayMCPServerRequest& request, const CreateCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayMCPServerOutcomeCallable CreateCloudNativeAPIGatewayMCPServerCallable(const Model::CreateCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *This API is used to create an AI Gateway MCP Tool.
                 * @param req CreateCloudNativeAPIGatewayMCPToolRequest
                 * @return CreateCloudNativeAPIGatewayMCPToolOutcome
                 */
                CreateCloudNativeAPIGatewayMCPToolOutcome CreateCloudNativeAPIGatewayMCPTool(const Model::CreateCloudNativeAPIGatewayMCPToolRequest &request);
                void CreateCloudNativeAPIGatewayMCPToolAsync(const Model::CreateCloudNativeAPIGatewayMCPToolRequest& request, const CreateCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewayMCPToolOutcomeCallable CreateCloudNativeAPIGatewayMCPToolCallable(const Model::CreateCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *This API is used to create a consumer key.
                 * @param req CreateCloudNativeAPIGatewaySecretKeyRequest
                 * @return CreateCloudNativeAPIGatewaySecretKeyOutcome
                 */
                CreateCloudNativeAPIGatewaySecretKeyOutcome CreateCloudNativeAPIGatewaySecretKey(const Model::CreateCloudNativeAPIGatewaySecretKeyRequest &request);
                void CreateCloudNativeAPIGatewaySecretKeyAsync(const Model::CreateCloudNativeAPIGatewaySecretKeyRequest& request, const CreateCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudNativeAPIGatewaySecretKeyOutcomeCallable CreateCloudNativeAPIGatewaySecretKeyCallable(const Model::CreateCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *This API is used to create or modify the access control of a cloud-native gateway.
                 * @param req CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest
                 * @return CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome CreateOrModifyCloudNativeAPIGatewayIPRestriction(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest &request);
                void CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsync(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request, const CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable CreateOrModifyCloudNativeAPIGatewayIPRestrictionCallable(const Model::CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *This API is used to first clean up the Route plugin projection of the policy, and then delete the policy and its bindings. If the cleanup fails, Result.Success=false is returned, and the policy is retained for retry after troubleshooting. The bound model, MCP, Agent, or audit engine service is not deleted. The gateway must meet the minimum version 3.9.6, and cngw-ai-custom-guardrail must be installed, enabled, and loaded. Creation, modification, and deletion require the gateway to be in a stable Running state. Policies cannot be modified during upgrade, rollback, or upgrade cancellation.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req DeleteAIGWCustomGuardrailPolicyRequest
                 * @return DeleteAIGWCustomGuardrailPolicyOutcome
                 */
                DeleteAIGWCustomGuardrailPolicyOutcome DeleteAIGWCustomGuardrailPolicy(const Model::DeleteAIGWCustomGuardrailPolicyRequest &request);
                void DeleteAIGWCustomGuardrailPolicyAsync(const Model::DeleteAIGWCustomGuardrailPolicyRequest& request, const DeleteAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIGWCustomGuardrailPolicyOutcomeCallable DeleteAIGWCustomGuardrailPolicyCallable(const Model::DeleteAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *This API is used to delete a custom model under a specified gateway instance.
                 * @param req DeleteAIGWLLMCustomModelRequest
                 * @return DeleteAIGWLLMCustomModelOutcome
                 */
                DeleteAIGWLLMCustomModelOutcome DeleteAIGWLLMCustomModel(const Model::DeleteAIGWLLMCustomModelRequest &request);
                void DeleteAIGWLLMCustomModelAsync(const Model::DeleteAIGWLLMCustomModelRequest& request, const DeleteAIGWLLMCustomModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIGWLLMCustomModelOutcomeCallable DeleteAIGWLLMCustomModelCallable(const Model::DeleteAIGWLLMCustomModelRequest& request);

                /**
                 *This API is used to delete an AI gateway model access group.
                 * @param req DeleteAIGWMAGRequest
                 * @return DeleteAIGWMAGOutcome
                 */
                DeleteAIGWMAGOutcome DeleteAIGWMAG(const Model::DeleteAIGWMAGRequest &request);
                void DeleteAIGWMAGAsync(const Model::DeleteAIGWMAGRequest& request, const DeleteAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIGWMAGOutcomeCallable DeleteAIGWMAGCallable(const Model::DeleteAIGWMAGRequest& request);

                /**
                 *This API is used to delete AI gateway quotas.
                 * @param req DeleteCloudNativeAPIGatewayAIQuotaRequest
                 * @return DeleteCloudNativeAPIGatewayAIQuotaOutcome
                 */
                DeleteCloudNativeAPIGatewayAIQuotaOutcome DeleteCloudNativeAPIGatewayAIQuota(const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest &request);
                void DeleteCloudNativeAPIGatewayAIQuotaAsync(const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest& request, const DeleteCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayAIQuotaOutcomeCallable DeleteCloudNativeAPIGatewayAIQuotaCallable(const Model::DeleteCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *This API is used to delete the AI service source of a cloud-native gateway.
                 * @param req DeleteCloudNativeAPIGatewayAIServiceSourceRequest
                 * @return DeleteCloudNativeAPIGatewayAIServiceSourceOutcome
                 */
                DeleteCloudNativeAPIGatewayAIServiceSourceOutcome DeleteCloudNativeAPIGatewayAIServiceSource(const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest &request);
                void DeleteCloudNativeAPIGatewayAIServiceSourceAsync(const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest& request, const DeleteCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayAIServiceSourceOutcomeCallable DeleteCloudNativeAPIGatewayAIServiceSourceCallable(const Model::DeleteCloudNativeAPIGatewayAIServiceSourceRequest& request);

                /**
                 *This API is used to delete an AI gateway consumer. If the consumer is bound to a consumer group/key, unbind it first.
                 * @param req DeleteCloudNativeAPIGatewayConsumerRequest
                 * @return DeleteCloudNativeAPIGatewayConsumerOutcome
                 */
                DeleteCloudNativeAPIGatewayConsumerOutcome DeleteCloudNativeAPIGatewayConsumer(const Model::DeleteCloudNativeAPIGatewayConsumerRequest &request);
                void DeleteCloudNativeAPIGatewayConsumerAsync(const Model::DeleteCloudNativeAPIGatewayConsumerRequest& request, const DeleteCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayConsumerOutcomeCallable DeleteCloudNativeAPIGatewayConsumerCallable(const Model::DeleteCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *This API is used to delete an AI gateway consumer group.
                 * @param req DeleteCloudNativeAPIGatewayConsumerGroupRequest
                 * @return DeleteCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                DeleteCloudNativeAPIGatewayConsumerGroupOutcome DeleteCloudNativeAPIGatewayConsumerGroup(const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest &request);
                void DeleteCloudNativeAPIGatewayConsumerGroupAsync(const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest& request, const DeleteCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayConsumerGroupOutcomeCallable DeleteCloudNativeAPIGatewayConsumerGroupCallable(const Model::DeleteCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *This API is used to delete the access control of a cloud-native gateway.
                 * @param req DeleteCloudNativeAPIGatewayIPRestrictionRequest
                 * @return DeleteCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                DeleteCloudNativeAPIGatewayIPRestrictionOutcome DeleteCloudNativeAPIGatewayIPRestriction(const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest &request);
                void DeleteCloudNativeAPIGatewayIPRestrictionAsync(const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest& request, const DeleteCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayIPRestrictionOutcomeCallable DeleteCloudNativeAPIGatewayIPRestrictionCallable(const Model::DeleteCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *This API is used to delete a model API cache policy.
                 * @param req DeleteCloudNativeAPIGatewayLLMCacheRequest
                 * @return DeleteCloudNativeAPIGatewayLLMCacheOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMCacheOutcome DeleteCloudNativeAPIGatewayLLMCache(const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest &request);
                void DeleteCloudNativeAPIGatewayLLMCacheAsync(const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest& request, const DeleteCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMCacheOutcomeCallable DeleteCloudNativeAPIGatewayLLMCacheCallable(const Model::DeleteCloudNativeAPIGatewayLLMCacheRequest& request);

                /**
                 *This API is used to delete an LLM model API.
                 * @param req DeleteCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelAPIOutcome DeleteCloudNativeAPIGatewayLLMModelAPI(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelAPIAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request, const DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelAPICallable(const Model::DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *This API is used to delete the unit price configuration of an AI Gateway LLM model.
                 * @param req DeleteCloudNativeAPIGatewayLLMModelPriceRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelPriceOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelPriceOutcome DeleteCloudNativeAPIGatewayLLMModelPrice(const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelPriceAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelPriceOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelPriceCallable(const Model::DeleteCloudNativeAPIGatewayLLMModelPriceRequest& request);

                /**
                 *This API is used to delete an LLM model service. If the service is bound to a model API, you must unbind it first.
                 * @param req DeleteCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return DeleteCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                DeleteCloudNativeAPIGatewayLLMModelServiceOutcome DeleteCloudNativeAPIGatewayLLMModelService(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void DeleteCloudNativeAPIGatewayLLMModelServiceAsync(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable DeleteCloudNativeAPIGatewayLLMModelServiceCallable(const Model::DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *This API is used to obtain COS-related information before uploading a plugin.
                 * @param req DeleteCloudNativeAPIGatewayMCPRouteRequest
                 * @return DeleteCloudNativeAPIGatewayMCPRouteOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPRouteOutcome DeleteCloudNativeAPIGatewayMCPRoute(const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest &request);
                void DeleteCloudNativeAPIGatewayMCPRouteAsync(const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest& request, const DeleteCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPRouteOutcomeCallable DeleteCloudNativeAPIGatewayMCPRouteCallable(const Model::DeleteCloudNativeAPIGatewayMCPRouteRequest& request);

                /**
                 *This API is used to delete an AI Gateway MCP service.
                 * @param req DeleteCloudNativeAPIGatewayMCPServerRequest
                 * @return DeleteCloudNativeAPIGatewayMCPServerOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPServerOutcome DeleteCloudNativeAPIGatewayMCPServer(const Model::DeleteCloudNativeAPIGatewayMCPServerRequest &request);
                void DeleteCloudNativeAPIGatewayMCPServerAsync(const Model::DeleteCloudNativeAPIGatewayMCPServerRequest& request, const DeleteCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPServerOutcomeCallable DeleteCloudNativeAPIGatewayMCPServerCallable(const Model::DeleteCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *This API is used to delete an AI Gateway MCP Tool.
                 * @param req DeleteCloudNativeAPIGatewayMCPToolRequest
                 * @return DeleteCloudNativeAPIGatewayMCPToolOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPToolOutcome DeleteCloudNativeAPIGatewayMCPTool(const Model::DeleteCloudNativeAPIGatewayMCPToolRequest &request);
                void DeleteCloudNativeAPIGatewayMCPToolAsync(const Model::DeleteCloudNativeAPIGatewayMCPToolRequest& request, const DeleteCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPToolOutcomeCallable DeleteCloudNativeAPIGatewayMCPToolCallable(const Model::DeleteCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *This API is used to modify a cloud-native intelligent gateway MCP Tool.
                 * @param req DeleteCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return DeleteCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                DeleteCloudNativeAPIGatewayMCPToolVersionOutcome DeleteCloudNativeAPIGatewayMCPToolVersion(const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void DeleteCloudNativeAPIGatewayMCPToolVersionAsync(const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest& request, const DeleteCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewayMCPToolVersionOutcomeCallable DeleteCloudNativeAPIGatewayMCPToolVersionCallable(const Model::DeleteCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *This API is used to delete a consumer key. If the key is bound, unbind it first.
                 * @param req DeleteCloudNativeAPIGatewaySecretKeyRequest
                 * @return DeleteCloudNativeAPIGatewaySecretKeyOutcome
                 */
                DeleteCloudNativeAPIGatewaySecretKeyOutcome DeleteCloudNativeAPIGatewaySecretKey(const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest &request);
                void DeleteCloudNativeAPIGatewaySecretKeyAsync(const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest& request, const DeleteCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudNativeAPIGatewaySecretKeyOutcomeCallable DeleteCloudNativeAPIGatewaySecretKeyCallable(const Model::DeleteCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *This API is used to query the configuration reference when creating or modifying a consumer group quota. It returns AllocatedQuota and optional SuggestedQuotaLimit by the same quota type and period, without reading actual usage, reserving quota, or blocking saving. If there is no valid quota ancestor, SuggestedQuotaLimit is omitted, indicating no upper-level quota constraint. The gateway must be version 3.9.8 or later, and the target group must be active and not the system ungrouped node.
                 * @param req DescribeAIGWConsumerGroupAIQuotaAllocationRequest
                 * @return DescribeAIGWConsumerGroupAIQuotaAllocationOutcome
                 */
                DescribeAIGWConsumerGroupAIQuotaAllocationOutcome DescribeAIGWConsumerGroupAIQuotaAllocation(const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest &request);
                void DescribeAIGWConsumerGroupAIQuotaAllocationAsync(const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest& request, const DescribeAIGWConsumerGroupAIQuotaAllocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWConsumerGroupAIQuotaAllocationOutcomeCallable DescribeAIGWConsumerGroupAIQuotaAllocationCallable(const Model::DescribeAIGWConsumerGroupAIQuotaAllocationRequest& request);

                /**
                 *This API is used to query actual quota rules, usage, and alarms based on the relationship between the current group and its ancestors or descendant groups and direct members. It returns both enabled and disabled rules, does not fill zero for resources without rules, and does not return DefaultPolicy. Filtering is performed before pagination, and alarm statistics cover the full relationship scope. For both custom and synced organizations, the scope is determined by all parent edges and all member affiliations, without filtering by IsPrimary, and duplicate resources are deduplicated. The gateway version must be 3.9.8 or later, and rules can be read for invalid groups.
                 * @param req DescribeAIGWConsumerGroupAIQuotaListRequest
                 * @return DescribeAIGWConsumerGroupAIQuotaListOutcome
                 */
                DescribeAIGWConsumerGroupAIQuotaListOutcome DescribeAIGWConsumerGroupAIQuotaList(const Model::DescribeAIGWConsumerGroupAIQuotaListRequest &request);
                void DescribeAIGWConsumerGroupAIQuotaListAsync(const Model::DescribeAIGWConsumerGroupAIQuotaListRequest& request, const DescribeAIGWConsumerGroupAIQuotaListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWConsumerGroupAIQuotaListOutcomeCallable DescribeAIGWConsumerGroupAIQuotaListCallable(const Model::DescribeAIGWConsumerGroupAIQuotaListRequest& request);

                /**
                 *This API is used to paginate query binding candidates and Route occupancy by a business resource type. When editing a policy, pass PolicyId to exclude its own occupancy. When selecting, check both Supported and Occupied. Currently blocked Dify/Custom Agent and Legacy SSE MCP do not enter the bindable list. Use ResourceId instead of RouteIds when creating a policy.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req DescribeAIGWCustomGuardrailBindableResourcesRequest
                 * @return DescribeAIGWCustomGuardrailBindableResourcesOutcome
                 */
                DescribeAIGWCustomGuardrailBindableResourcesOutcome DescribeAIGWCustomGuardrailBindableResources(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest &request);
                void DescribeAIGWCustomGuardrailBindableResourcesAsync(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest& request, const DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable DescribeAIGWCustomGuardrailBindableResourcesCallable(const Model::DescribeAIGWCustomGuardrailBindableResourcesRequest& request);

                /**
                 *This API is used to query the protocol categories, business resource types, review directions, and limits supported by the current control plane. It validates the gateway version and plugin availability. Limits describe capabilities and are neither fields configurable when creating/modifying policies, nor the real-time status of individual data plane instances.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req DescribeAIGWCustomGuardrailCapabilitiesRequest
                 * @return DescribeAIGWCustomGuardrailCapabilitiesOutcome
                 */
                DescribeAIGWCustomGuardrailCapabilitiesOutcome DescribeAIGWCustomGuardrailCapabilities(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest &request);
                void DescribeAIGWCustomGuardrailCapabilitiesAsync(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest& request, const DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable DescribeAIGWCustomGuardrailCapabilitiesCallable(const Model::DescribeAIGWCustomGuardrailCapabilitiesRequest& request);

                /**
                 *This API is used to query audit records by pagination from the CLS topic corresponding to the gateway RuntimeEventLog. Log delivery must be enabled before calling this API. Records are returned in reverse chronological order. The query time input parameter is in Unix seconds, and the record Timestamp is in Unix milliseconds. Multiple audit records may exist for the same streaming service request. This query does not have the 1000-record truncation limit of the export API. Use Offset/Limit for pagination.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req DescribeAIGWCustomGuardrailHitsRequest
                 * @return DescribeAIGWCustomGuardrailHitsOutcome
                 */
                DescribeAIGWCustomGuardrailHitsOutcome DescribeAIGWCustomGuardrailHits(const Model::DescribeAIGWCustomGuardrailHitsRequest &request);
                void DescribeAIGWCustomGuardrailHitsAsync(const Model::DescribeAIGWCustomGuardrailHitsRequest& request, const DescribeAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailHitsOutcomeCallable DescribeAIGWCustomGuardrailHitsCallable(const Model::DescribeAIGWCustomGuardrailHitsRequest& request);

                /**
                 *This API is used to query existing policies, desensitized authentication configurations, resource bindings, and configuration synchronization status. Result itself is the policy object, not Result.Policy. The secret key is not returned in plaintext. Omit ApiKey when editing to keep it unchanged.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req DescribeAIGWCustomGuardrailPolicyRequest
                 * @return DescribeAIGWCustomGuardrailPolicyOutcome
                 */
                DescribeAIGWCustomGuardrailPolicyOutcome DescribeAIGWCustomGuardrailPolicy(const Model::DescribeAIGWCustomGuardrailPolicyRequest &request);
                void DescribeAIGWCustomGuardrailPolicyAsync(const Model::DescribeAIGWCustomGuardrailPolicyRequest& request, const DescribeAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailPolicyOutcomeCallable DescribeAIGWCustomGuardrailPolicyCallable(const Model::DescribeAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *This API is used to query policies by gateway with pagination. Limit is required and ranges from 1 to 100. Offset defaults to 0. Search by name/description and filter by configuration are supported. Multiple values within the same filter item are evaluated with OR, while different filter items are evaluated with AND. Result.DataList is the policy array.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req DescribeAIGWCustomGuardrailPolicyListRequest
                 * @return DescribeAIGWCustomGuardrailPolicyListOutcome
                 */
                DescribeAIGWCustomGuardrailPolicyListOutcome DescribeAIGWCustomGuardrailPolicyList(const Model::DescribeAIGWCustomGuardrailPolicyListRequest &request);
                void DescribeAIGWCustomGuardrailPolicyListAsync(const Model::DescribeAIGWCustomGuardrailPolicyListRequest& request, const DescribeAIGWCustomGuardrailPolicyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWCustomGuardrailPolicyListOutcomeCallable DescribeAIGWCustomGuardrailPolicyListCallable(const Model::DescribeAIGWCustomGuardrailPolicyListRequest& request);

                /**
                 *This API is used to query the IP allowlist or blocklist configuration of a specified model API. If configured, it returns the enablement status, list type, and address list.

In control plane versions that support empty list responses, if no IP allowlist or blocklist is configured or the gateway does not support this capability, Enable=false and AddressList=[] are returned, and RestrictionType is omitted.
                 * @param req DescribeAIGWLLMModelAPIIPRestrictionRequest
                 * @return DescribeAIGWLLMModelAPIIPRestrictionOutcome
                 */
                DescribeAIGWLLMModelAPIIPRestrictionOutcome DescribeAIGWLLMModelAPIIPRestriction(const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest &request);
                void DescribeAIGWLLMModelAPIIPRestrictionAsync(const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest& request, const DescribeAIGWLLMModelAPIIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWLLMModelAPIIPRestrictionOutcomeCallable DescribeAIGWLLMModelAPIIPRestrictionCallable(const Model::DescribeAIGWLLMModelAPIIPRestrictionRequest& request);

                /**
                 *This API is used to query the billing catalog of enabled multimodal models compatible with the current engine, for selecting models, pricing units, and fixed billing items.
                 * @param req DescribeAIGWLLMModelBillingCatalogsRequest
                 * @return DescribeAIGWLLMModelBillingCatalogsOutcome
                 */
                DescribeAIGWLLMModelBillingCatalogsOutcome DescribeAIGWLLMModelBillingCatalogs(const Model::DescribeAIGWLLMModelBillingCatalogsRequest &request);
                void DescribeAIGWLLMModelBillingCatalogsAsync(const Model::DescribeAIGWLLMModelBillingCatalogsRequest& request, const DescribeAIGWLLMModelBillingCatalogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWLLMModelBillingCatalogsOutcomeCallable DescribeAIGWLLMModelBillingCatalogsCallable(const Model::DescribeAIGWLLMModelBillingCatalogsRequest& request);

                /**
                 *This API is used to query the details of a model access group.
                 * @param req DescribeAIGWMAGRequest
                 * @return DescribeAIGWMAGOutcome
                 */
                DescribeAIGWMAGOutcome DescribeAIGWMAG(const Model::DescribeAIGWMAGRequest &request);
                void DescribeAIGWMAGAsync(const Model::DescribeAIGWMAGRequest& request, const DescribeAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWMAGOutcomeCallable DescribeAIGWMAGCallable(const Model::DescribeAIGWMAGRequest& request);

                /**
                 *This API is used to query the list of model access groups.
                 * @param req DescribeAIGWMAGListRequest
                 * @return DescribeAIGWMAGListOutcome
                 */
                DescribeAIGWMAGListOutcome DescribeAIGWMAGList(const Model::DescribeAIGWMAGListRequest &request);
                void DescribeAIGWMAGListAsync(const Model::DescribeAIGWMAGListRequest& request, const DescribeAIGWMAGListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIGWMAGListOutcomeCallable DescribeAIGWMAGListCallable(const Model::DescribeAIGWMAGListRequest& request);

                /**
                 *This API is used to query the service and route list of a cloud-native gateway.
                 * @param req DescribeCNGWServicesWithRoutesRequest
                 * @return DescribeCNGWServicesWithRoutesOutcome
                 */
                DescribeCNGWServicesWithRoutesOutcome DescribeCNGWServicesWithRoutes(const Model::DescribeCNGWServicesWithRoutesRequest &request);
                void DescribeCNGWServicesWithRoutesAsync(const Model::DescribeCNGWServicesWithRoutesRequest& request, const DescribeCNGWServicesWithRoutesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCNGWServicesWithRoutesOutcomeCallable DescribeCNGWServicesWithRoutesCallable(const Model::DescribeCNGWServicesWithRoutesRequest& request);

                /**
                 *This API is used to query AI gateway quotas.
                 * @param req DescribeCloudNativeAPIGatewayAIQuotaRequest
                 * @return DescribeCloudNativeAPIGatewayAIQuotaOutcome
                 */
                DescribeCloudNativeAPIGatewayAIQuotaOutcome DescribeCloudNativeAPIGatewayAIQuota(const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest &request);
                void DescribeCloudNativeAPIGatewayAIQuotaAsync(const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest& request, const DescribeCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayAIQuotaOutcomeCallable DescribeCloudNativeAPIGatewayAIQuotaCallable(const Model::DescribeCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *This API is used to query the AI quota configuration list.
                 * @param req DescribeCloudNativeAPIGatewayAIQuotaListRequest
                 * @return DescribeCloudNativeAPIGatewayAIQuotaListOutcome
                 */
                DescribeCloudNativeAPIGatewayAIQuotaListOutcome DescribeCloudNativeAPIGatewayAIQuotaList(const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest &request);
                void DescribeCloudNativeAPIGatewayAIQuotaListAsync(const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest& request, const DescribeCloudNativeAPIGatewayAIQuotaListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayAIQuotaListOutcomeCallable DescribeCloudNativeAPIGatewayAIQuotaListCallable(const Model::DescribeCloudNativeAPIGatewayAIQuotaListRequest& request);

                /**
                 *This API is used to query the AI service source of a cloud-native gateway.
                 * @param req DescribeCloudNativeAPIGatewayAIServiceSourceListRequest
                 * @return DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome
                 */
                DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome DescribeCloudNativeAPIGatewayAIServiceSourceList(const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest &request);
                void DescribeCloudNativeAPIGatewayAIServiceSourceListAsync(const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest& request, const DescribeCloudNativeAPIGatewayAIServiceSourceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayAIServiceSourceListOutcomeCallable DescribeCloudNativeAPIGatewayAIServiceSourceListCallable(const Model::DescribeCloudNativeAPIGatewayAIServiceSourceListRequest& request);

                /**
                 *This API is used to query the details of a cloud-native consumer.
                 * @param req DescribeCloudNativeAPIGatewayConsumerRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerOutcome DescribeCloudNativeAPIGatewayConsumer(const Model::DescribeCloudNativeAPIGatewayConsumerRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerAsync(const Model::DescribeCloudNativeAPIGatewayConsumerRequest& request, const DescribeCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerOutcomeCallable DescribeCloudNativeAPIGatewayConsumerCallable(const Model::DescribeCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *This API is used to query the details of a consumer group.
                 * @param req DescribeCloudNativeAPIGatewayConsumerGroupRequest
                 * @return DescribeCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                DescribeCloudNativeAPIGatewayConsumerGroupOutcome DescribeCloudNativeAPIGatewayConsumerGroup(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest &request);
                void DescribeCloudNativeAPIGatewayConsumerGroupAsync(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest& request, const DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable DescribeCloudNativeAPIGatewayConsumerGroupCallable(const Model::DescribeCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *This API is used to query the access control of a cloud-native gateway.
                 * @param req DescribeCloudNativeAPIGatewayIPRestrictionRequest
                 * @return DescribeCloudNativeAPIGatewayIPRestrictionOutcome
                 */
                DescribeCloudNativeAPIGatewayIPRestrictionOutcome DescribeCloudNativeAPIGatewayIPRestriction(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest &request);
                void DescribeCloudNativeAPIGatewayIPRestrictionAsync(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest& request, const DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable DescribeCloudNativeAPIGatewayIPRestrictionCallable(const Model::DescribeCloudNativeAPIGatewayIPRestrictionRequest& request);

                /**
                 *This API is used to query the cache policy of a model API.
                 * @param req DescribeCloudNativeAPIGatewayLLMCacheRequest
                 * @return DescribeCloudNativeAPIGatewayLLMCacheOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMCacheOutcome DescribeCloudNativeAPIGatewayLLMCache(const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest &request);
                void DescribeCloudNativeAPIGatewayLLMCacheAsync(const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMCacheOutcomeCallable DescribeCloudNativeAPIGatewayLLMCacheCallable(const Model::DescribeCloudNativeAPIGatewayLLMCacheRequest& request);

                /**
                 *This API is used to query the model API cache policy list by page.
                 * @param req DescribeCloudNativeAPIGatewayLLMCacheListRequest
                 * @return DescribeCloudNativeAPIGatewayLLMCacheListOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMCacheListOutcome DescribeCloudNativeAPIGatewayLLMCacheList(const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest &request);
                void DescribeCloudNativeAPIGatewayLLMCacheListAsync(const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMCacheListOutcomeCallable DescribeCloudNativeAPIGatewayLLMCacheListCallable(const Model::DescribeCloudNativeAPIGatewayLLMCacheListRequest& request);

                /**
                 *This API is used to query the summary of cache policy configurations for model APIs.
                 * @param req DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest
                 * @return DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome DescribeCloudNativeAPIGatewayLLMCacheOverview(const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest &request);
                void DescribeCloudNativeAPIGatewayLLMCacheOverviewAsync(const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcomeCallable DescribeCloudNativeAPIGatewayLLMCacheOverviewCallable(const Model::DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest& request);

                /**
                 *This API is used to query the details of a single LLM model API.
                 * @param req DescribeCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelAPIOutcome DescribeCloudNativeAPIGatewayLLMModelAPI(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelAPIAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest& request, const DescribeCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelAPIOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelAPICallable(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *This API is used to query the list of all LLM model APIs under a specified gateway instance. It supports fuzzy search by name keyword, filtering by filter, and paginated queries. For binding scenarios, you can filter the model APIs that can be bound by using the ConsumerGroupId and UseToBind parameters.
                 * @param req DescribeCloudNativeAPIGatewayLLMModelAPIsRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome DescribeCloudNativeAPIGatewayLLMModelAPIs(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelAPIsAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest& request, const DescribeCloudNativeAPIGatewayLLMModelAPIsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelAPIsOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelAPIsCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelAPIsRequest& request);

                /**
                 *This API is used to query the unit price list of AI Gateway LLM models.
                 * @param req DescribeCloudNativeAPIGatewayLLMModelPriceListRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome DescribeCloudNativeAPIGatewayLLMModelPriceList(const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelPriceListAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest& request, const DescribeCloudNativeAPIGatewayLLMModelPriceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelPriceListOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelPriceListCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelPriceListRequest& request);

                /**
                 *This API is used to query the details of a single LLM ModelService.
                 * @param req DescribeCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelServiceOutcome DescribeCloudNativeAPIGatewayLLMModelService(const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelServiceAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest& request, const DescribeCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelServiceOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelServiceCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *This API is used to query the list of LLM ModelServices.
                 * @param req DescribeCloudNativeAPIGatewayLLMModelServicesRequest
                 * @return DescribeCloudNativeAPIGatewayLLMModelServicesOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMModelServicesOutcome DescribeCloudNativeAPIGatewayLLMModelServices(const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest &request);
                void DescribeCloudNativeAPIGatewayLLMModelServicesAsync(const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest& request, const DescribeCloudNativeAPIGatewayLLMModelServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMModelServicesOutcomeCallable DescribeCloudNativeAPIGatewayLLMModelServicesCallable(const Model::DescribeCloudNativeAPIGatewayLLMModelServicesRequest& request);

                /**
                 *This API is used to query AI gateway Token consumption statistics (consumer spending data).
                 * @param req DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest
                 * @return DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome DescribeCloudNativeAPIGatewayLLMTokenUsageList(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest &request);
                void DescribeCloudNativeAPIGatewayLLMTokenUsageListAsync(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest& request, const DescribeCloudNativeAPIGatewayLLMTokenUsageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcomeCallable DescribeCloudNativeAPIGatewayLLMTokenUsageListCallable(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest& request);

                /**
                 *This API is used to query AI gateway Token consumption statistics, including consumer spending data.
                 * @param req DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest
                 * @return DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome
                 */
                DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome DescribeCloudNativeAPIGatewayLLMTokenUsageStatistics(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest &request);
                void DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsync(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest& request, const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcomeCallable DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsCallable(const Model::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest& request);

                /**
                 *This API is used to obtain COS-related information before uploading a plugin.
                 * @param req DescribeCloudNativeAPIGatewayMCPRouteListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPRouteListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPRouteListOutcome DescribeCloudNativeAPIGatewayMCPRouteList(const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPRouteListAsync(const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest& request, const DescribeCloudNativeAPIGatewayMCPRouteListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPRouteListOutcomeCallable DescribeCloudNativeAPIGatewayMCPRouteListCallable(const Model::DescribeCloudNativeAPIGatewayMCPRouteListRequest& request);

                /**
                 *This API is used to query AI Gateway MCP service information.
                 * @param req DescribeCloudNativeAPIGatewayMCPServerRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerOutcome DescribeCloudNativeAPIGatewayMCPServer(const Model::DescribeCloudNativeAPIGatewayMCPServerRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerRequest& request, const DescribeCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *This API is used to view the MCP Server ACL.
                 * @param req DescribeCloudNativeAPIGatewayMCPServerACLRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerACLOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerACLOutcome DescribeCloudNativeAPIGatewayMCPServerACL(const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerACLAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest& request, const DescribeCloudNativeAPIGatewayMCPServerACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerACLOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerACLCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerACLRequest& request);

                /**
                 *This API is used to query the authentication configuration of the MCP Server.
                 * @param req DescribeCloudNativeAPIGatewayMCPServerAuthRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerAuthOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerAuthOutcome DescribeCloudNativeAPIGatewayMCPServerAuth(const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerAuthAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest& request, const DescribeCloudNativeAPIGatewayMCPServerAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerAuthOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerAuthCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerAuthRequest& request);

                /**
                 *This API is used to query the MCP service list in AI Gateway.
                 * @param req DescribeCloudNativeAPIGatewayMCPServerListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPServerListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPServerListOutcome DescribeCloudNativeAPIGatewayMCPServerList(const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPServerListAsync(const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest& request, const DescribeCloudNativeAPIGatewayMCPServerListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPServerListOutcomeCallable DescribeCloudNativeAPIGatewayMCPServerListCallable(const Model::DescribeCloudNativeAPIGatewayMCPServerListRequest& request);

                /**
                 *This API is used to view an AI Gateway MCP Tool.
                 * @param req DescribeCloudNativeAPIGatewayMCPToolRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolOutcome DescribeCloudNativeAPIGatewayMCPTool(const Model::DescribeCloudNativeAPIGatewayMCPToolRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolRequest& request, const DescribeCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *This API is used to query the ACL status overview of all tools under a cloud-native gateway MCP Server (including the Server ACLType echo).
                 * @param req DescribeCloudNativeAPIGatewayMCPToolACLListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolACLListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolACLListOutcome DescribeCloudNativeAPIGatewayMCPToolACLList(const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolACLListAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolACLListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolACLListOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolACLListCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolACLListRequest& request);

                /**
                 *This API is used to query the progress of a batch import task for MCP Tools.
                 * @param req DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome DescribeCloudNativeAPIGatewayMCPToolImportTask(const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolImportTaskAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest& request, const DescribeCloudNativeAPIGatewayMCPToolImportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolImportTaskCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest& request);

                /**
                 *This API is used to query the list of AI Gateway MCP Tools.
                 * @param req DescribeCloudNativeAPIGatewayMCPToolListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolListOutcome DescribeCloudNativeAPIGatewayMCPToolList(const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolListAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolListOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolListCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolListRequest& request);

                /**
                 *This API is used to modify a cloud-native intelligent gateway MCP Tool.
                 * @param req DescribeCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolVersionOutcome DescribeCloudNativeAPIGatewayMCPToolVersion(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolVersionAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest& request, const DescribeCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolVersionOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolVersionCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *This API is used to modify a cloud-native intelligent gateway MCP Tool.
                 * @param req DescribeCloudNativeAPIGatewayMCPToolVersionListRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome DescribeCloudNativeAPIGatewayMCPToolVersionList(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolVersionListAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolVersionListOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolVersionListCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolVersionListRequest& request);

                /**
                 *This API is used to parse importable MCP tools from an OpenAPI file.
                 * @param req DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest
                 * @return DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome
                 */
                DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome DescribeCloudNativeAPIGatewayMCPToolsFromFile(const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest &request);
                void DescribeCloudNativeAPIGatewayMCPToolsFromFileAsync(const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest& request, const DescribeCloudNativeAPIGatewayMCPToolsFromFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcomeCallable DescribeCloudNativeAPIGatewayMCPToolsFromFileCallable(const Model::DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest& request);

                /**
                 *This API is used to query key details. The SecretValue field is masked.
                 * @param req DescribeCloudNativeAPIGatewaySecretKeyRequest
                 * @return DescribeCloudNativeAPIGatewaySecretKeyOutcome
                 */
                DescribeCloudNativeAPIGatewaySecretKeyOutcome DescribeCloudNativeAPIGatewaySecretKey(const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest &request);
                void DescribeCloudNativeAPIGatewaySecretKeyAsync(const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaySecretKeyOutcomeCallable DescribeCloudNativeAPIGatewaySecretKeyCallable(const Model::DescribeCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *This API is used to query the key list.
                 * @param req DescribeCloudNativeAPIGatewaySecretKeyListRequest
                 * @return DescribeCloudNativeAPIGatewaySecretKeyListOutcome
                 */
                DescribeCloudNativeAPIGatewaySecretKeyListOutcome DescribeCloudNativeAPIGatewaySecretKeyList(const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest &request);
                void DescribeCloudNativeAPIGatewaySecretKeyListAsync(const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaySecretKeyListOutcomeCallable DescribeCloudNativeAPIGatewaySecretKeyListCallable(const Model::DescribeCloudNativeAPIGatewaySecretKeyListRequest& request);

                /**
                 *This API is used to query the plaintext value of a key. The plaintext value of a KMS key cannot be obtained.
[Consumer API Key Validity v1.0.7] The plaintext of a consumer ApiKey can be read only once: in this release, a newly created private System/AutoWithConsumer (including batch System) can be atomically consumed once by an authorized user. Custom, KMS, pre-upgrade existing keys, Public/SourceDeleted replicas, or keys that have already been displayed are rejected. If decryption fails, the Key is not consumed. If the response is lost, the opportunity is not restored. The response is still Result:string. Persistence, logging, and automatic retries are prohibited. Other types follow the original contract.
                 * @param req DescribeCloudNativeAPIGatewaySecretKeyValueRequest
                 * @return DescribeCloudNativeAPIGatewaySecretKeyValueOutcome
                 */
                DescribeCloudNativeAPIGatewaySecretKeyValueOutcome DescribeCloudNativeAPIGatewaySecretKeyValue(const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest &request);
                void DescribeCloudNativeAPIGatewaySecretKeyValueAsync(const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyValueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudNativeAPIGatewaySecretKeyValueOutcomeCallable DescribeCloudNativeAPIGatewaySecretKeyValueCallable(const Model::DescribeCloudNativeAPIGatewaySecretKeyValueRequest& request);

                /**
                 *This API is used to synchronously export audit records from the CLS topic corresponding to RuntimeEventLog. Log delivery must be enabled first. A single export can return up to 1000 records. You can choose csv (default) or json. Result.Content is the Base64-encoded file content, not a download link. When Truncated=true, more records may exist. Narrow the time range and export them separately.

This product is cngw, and its version is 2023-04-18. Configure common parameters and signatures according to TencentCloud API specifications. In API Explorer, select the target environment. The sample request body contains only business parameters, and the Chinese diagnostic sample assumes the common parameter Language=zh-CN. All business fields in the response are located in Response.Result, and Response.RequestId is the TencentCloud API request ID. An HTTP success does not mean Result.Success=true. The sample IDs, domain names, and authentication values are placeholders and must be replaced with actual values.
                 * @param req ExportAIGWCustomGuardrailHitsRequest
                 * @return ExportAIGWCustomGuardrailHitsOutcome
                 */
                ExportAIGWCustomGuardrailHitsOutcome ExportAIGWCustomGuardrailHits(const Model::ExportAIGWCustomGuardrailHitsRequest &request);
                void ExportAIGWCustomGuardrailHitsAsync(const Model::ExportAIGWCustomGuardrailHitsRequest& request, const ExportAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExportAIGWCustomGuardrailHitsOutcomeCallable ExportAIGWCustomGuardrailHitsCallable(const Model::ExportAIGWCustomGuardrailHitsRequest& request);

                /**
                 *This API is used to modify a custom security service policy. It supports direction-based review, external authentication, review windows, and priorities. Starting from version 3.9.9, a maximum of 50 policies can be bound to each capability of each resource in total. PII is counted separately for logs and forwarding. Repeated binding of the same resource and policy does not occupy additional quota. If the limit is exceeded, LimitExceeded.LimitExceeded is returned.
                 * @param req ModifyAIGWCustomGuardrailPolicyRequest
                 * @return ModifyAIGWCustomGuardrailPolicyOutcome
                 */
                ModifyAIGWCustomGuardrailPolicyOutcome ModifyAIGWCustomGuardrailPolicy(const Model::ModifyAIGWCustomGuardrailPolicyRequest &request);
                void ModifyAIGWCustomGuardrailPolicyAsync(const Model::ModifyAIGWCustomGuardrailPolicyRequest& request, const ModifyAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIGWCustomGuardrailPolicyOutcomeCallable ModifyAIGWCustomGuardrailPolicyCallable(const Model::ModifyAIGWCustomGuardrailPolicyRequest& request);

                /**
                 *This API is used to enable, update, or disable an IP allowlist or blocklist for a specified model API. When enabling, you must provide the list type and IP address list. Each request overwrites the original configuration.
                 * @param req ModifyAIGWLLMModelAPIIPRestrictionRequest
                 * @return ModifyAIGWLLMModelAPIIPRestrictionOutcome
                 */
                ModifyAIGWLLMModelAPIIPRestrictionOutcome ModifyAIGWLLMModelAPIIPRestriction(const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest &request);
                void ModifyAIGWLLMModelAPIIPRestrictionAsync(const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest& request, const ModifyAIGWLLMModelAPIIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIGWLLMModelAPIIPRestrictionOutcomeCallable ModifyAIGWLLMModelAPIIPRestrictionCallable(const Model::ModifyAIGWLLMModelAPIIPRestrictionRequest& request);

                /**
                 *This API is used to modify an AI gateway model access group.
                 * @param req ModifyAIGWMAGRequest
                 * @return ModifyAIGWMAGOutcome
                 */
                ModifyAIGWMAGOutcome ModifyAIGWMAG(const Model::ModifyAIGWMAGRequest &request);
                void ModifyAIGWMAGAsync(const Model::ModifyAIGWMAGRequest& request, const ModifyAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIGWMAGOutcomeCallable ModifyAIGWMAGCallable(const Model::ModifyAIGWMAGRequest& request);

                /**
                 *This API is used to modify AI gateway quotas.
                 * @param req ModifyCloudNativeAPIGatewayAIQuotaRequest
                 * @return ModifyCloudNativeAPIGatewayAIQuotaOutcome
                 */
                ModifyCloudNativeAPIGatewayAIQuotaOutcome ModifyCloudNativeAPIGatewayAIQuota(const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest &request);
                void ModifyCloudNativeAPIGatewayAIQuotaAsync(const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest& request, const ModifyCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayAIQuotaOutcomeCallable ModifyCloudNativeAPIGatewayAIQuotaCallable(const Model::ModifyCloudNativeAPIGatewayAIQuotaRequest& request);

                /**
                 *This API is used to modify the AI service source of a cloud-native gateway.
                 * @param req ModifyCloudNativeAPIGatewayAIServiceSourceRequest
                 * @return ModifyCloudNativeAPIGatewayAIServiceSourceOutcome
                 */
                ModifyCloudNativeAPIGatewayAIServiceSourceOutcome ModifyCloudNativeAPIGatewayAIServiceSource(const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest &request);
                void ModifyCloudNativeAPIGatewayAIServiceSourceAsync(const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest& request, const ModifyCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayAIServiceSourceOutcomeCallable ModifyCloudNativeAPIGatewayAIServiceSourceCallable(const Model::ModifyCloudNativeAPIGatewayAIServiceSourceRequest& request);

                /**
                 *This API is used to modify an AI gateway consumer.
                 * @param req ModifyCloudNativeAPIGatewayConsumerRequest
                 * @return ModifyCloudNativeAPIGatewayConsumerOutcome
                 */
                ModifyCloudNativeAPIGatewayConsumerOutcome ModifyCloudNativeAPIGatewayConsumer(const Model::ModifyCloudNativeAPIGatewayConsumerRequest &request);
                void ModifyCloudNativeAPIGatewayConsumerAsync(const Model::ModifyCloudNativeAPIGatewayConsumerRequest& request, const ModifyCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayConsumerOutcomeCallable ModifyCloudNativeAPIGatewayConsumerCallable(const Model::ModifyCloudNativeAPIGatewayConsumerRequest& request);

                /**
                 *This API is used to modify a consumer group.
                 * @param req ModifyCloudNativeAPIGatewayConsumerGroupRequest
                 * @return ModifyCloudNativeAPIGatewayConsumerGroupOutcome
                 */
                ModifyCloudNativeAPIGatewayConsumerGroupOutcome ModifyCloudNativeAPIGatewayConsumerGroup(const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest &request);
                void ModifyCloudNativeAPIGatewayConsumerGroupAsync(const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest& request, const ModifyCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayConsumerGroupOutcomeCallable ModifyCloudNativeAPIGatewayConsumerGroupCallable(const Model::ModifyCloudNativeAPIGatewayConsumerGroupRequest& request);

                /**
                 *This API is used to modify an LLM model API. AUTO intelligent routing can enable intelligent compression through ModelServiceRoute.AutoRouteConfig.CompressionEnabled, which requires the Chat scenario, gateway version 3.9.9 or later, and context compression capability. CompressionStatus and CompressionError are read-only query fields and are ignored when submitted. Sensitive information routing can reference enabled content security policies that cover this model API through SensitiveWordRoute.PolicyIds.
                 * @param req ModifyCloudNativeAPIGatewayLLMModelAPIRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelAPIOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelAPIOutcome ModifyCloudNativeAPIGatewayLLMModelAPI(const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelAPIAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest& request, const ModifyCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelAPIOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelAPICallable(const Model::ModifyCloudNativeAPIGatewayLLMModelAPIRequest& request);

                /**
                 *This API is used to modify the unit price configuration of an LLM model.
                 * @param req ModifyCloudNativeAPIGatewayLLMModelPriceRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelPriceOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelPriceOutcome ModifyCloudNativeAPIGatewayLLMModelPrice(const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelPriceAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelPriceOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelPriceCallable(const Model::ModifyCloudNativeAPIGatewayLLMModelPriceRequest& request);

                /**
                 *This API is used to modify an LLM ModelService.
                 * @param req ModifyCloudNativeAPIGatewayLLMModelServiceRequest
                 * @return ModifyCloudNativeAPIGatewayLLMModelServiceOutcome
                 */
                ModifyCloudNativeAPIGatewayLLMModelServiceOutcome ModifyCloudNativeAPIGatewayLLMModelService(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest &request);
                void ModifyCloudNativeAPIGatewayLLMModelServiceAsync(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable ModifyCloudNativeAPIGatewayLLMModelServiceCallable(const Model::ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request);

                /**
                 *This API is used to obtain COS-related information before uploading a plugin.
                 * @param req ModifyCloudNativeAPIGatewayMCPRouteRequest
                 * @return ModifyCloudNativeAPIGatewayMCPRouteOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPRouteOutcome ModifyCloudNativeAPIGatewayMCPRoute(const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest &request);
                void ModifyCloudNativeAPIGatewayMCPRouteAsync(const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest& request, const ModifyCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPRouteOutcomeCallable ModifyCloudNativeAPIGatewayMCPRouteCallable(const Model::ModifyCloudNativeAPIGatewayMCPRouteRequest& request);

                /**
                 *This API is used to obtain COS-related information before uploading a plugin.
                 * @param req ModifyCloudNativeAPIGatewayMCPRouteStatusRequest
                 * @return ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome ModifyCloudNativeAPIGatewayMCPRouteStatus(const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest &request);
                void ModifyCloudNativeAPIGatewayMCPRouteStatusAsync(const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPRouteStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPRouteStatusOutcomeCallable ModifyCloudNativeAPIGatewayMCPRouteStatusCallable(const Model::ModifyCloudNativeAPIGatewayMCPRouteStatusRequest& request);

                /**
                 *This API is used to modify the MCP service configuration.
                 * @param req ModifyCloudNativeAPIGatewayMCPServerRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerOutcome ModifyCloudNativeAPIGatewayMCPServer(const Model::ModifyCloudNativeAPIGatewayMCPServerRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerRequest& request, const ModifyCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerRequest& request);

                /**
                 *This API is used to modify the MCP Server ACL.
                 * @param req ModifyCloudNativeAPIGatewayMCPServerACLRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerACLOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerACLOutcome ModifyCloudNativeAPIGatewayMCPServerACL(const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerACLAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest& request, const ModifyCloudNativeAPIGatewayMCPServerACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerACLOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerACLCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerACLRequest& request);

                /**
                 *This API is used to modify the authentication configuration of an MCP Server.
                 * @param req ModifyCloudNativeAPIGatewayMCPServerAuthRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerAuthOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerAuthOutcome ModifyCloudNativeAPIGatewayMCPServerAuth(const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerAuthAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest& request, const ModifyCloudNativeAPIGatewayMCPServerAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerAuthOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerAuthCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerAuthRequest& request);

                /**
                 *This API is used to create an AI Gateway MCP Server.
                 * @param req ModifyCloudNativeAPIGatewayMCPServerStatusRequest
                 * @return ModifyCloudNativeAPIGatewayMCPServerStatusOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPServerStatusOutcome ModifyCloudNativeAPIGatewayMCPServerStatus(const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest &request);
                void ModifyCloudNativeAPIGatewayMCPServerStatusAsync(const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPServerStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPServerStatusOutcomeCallable ModifyCloudNativeAPIGatewayMCPServerStatusCallable(const Model::ModifyCloudNativeAPIGatewayMCPServerStatusRequest& request);

                /**
                 *This API is used to modify an AI Gateway MCP Tool.
                 * @param req ModifyCloudNativeAPIGatewayMCPToolRequest
                 * @return ModifyCloudNativeAPIGatewayMCPToolOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPToolOutcome ModifyCloudNativeAPIGatewayMCPTool(const Model::ModifyCloudNativeAPIGatewayMCPToolRequest &request);
                void ModifyCloudNativeAPIGatewayMCPToolAsync(const Model::ModifyCloudNativeAPIGatewayMCPToolRequest& request, const ModifyCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPToolOutcomeCallable ModifyCloudNativeAPIGatewayMCPToolCallable(const Model::ModifyCloudNativeAPIGatewayMCPToolRequest& request);

                /**
                 *This API is used to modify the MCP Server Tool ACL.
                 * @param req ModifyCloudNativeAPIGatewayMCPToolACLRequest
                 * @return ModifyCloudNativeAPIGatewayMCPToolACLOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPToolACLOutcome ModifyCloudNativeAPIGatewayMCPToolACL(const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest &request);
                void ModifyCloudNativeAPIGatewayMCPToolACLAsync(const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest& request, const ModifyCloudNativeAPIGatewayMCPToolACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPToolACLOutcomeCallable ModifyCloudNativeAPIGatewayMCPToolACLCallable(const Model::ModifyCloudNativeAPIGatewayMCPToolACLRequest& request);

                /**
                 *This API is used to modify the online/offline status of an AI Gateway MCP Tool.
                 * @param req ModifyCloudNativeAPIGatewayMCPToolStatusRequest
                 * @return ModifyCloudNativeAPIGatewayMCPToolStatusOutcome
                 */
                ModifyCloudNativeAPIGatewayMCPToolStatusOutcome ModifyCloudNativeAPIGatewayMCPToolStatus(const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest &request);
                void ModifyCloudNativeAPIGatewayMCPToolStatusAsync(const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPToolStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewayMCPToolStatusOutcomeCallable ModifyCloudNativeAPIGatewayMCPToolStatusCallable(const Model::ModifyCloudNativeAPIGatewayMCPToolStatusRequest& request);

                /**
                 *This API is used to modify an AI gateway key.
                 * @param req ModifyCloudNativeAPIGatewaySecretKeyRequest
                 * @return ModifyCloudNativeAPIGatewaySecretKeyOutcome
                 */
                ModifyCloudNativeAPIGatewaySecretKeyOutcome ModifyCloudNativeAPIGatewaySecretKey(const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest &request);
                void ModifyCloudNativeAPIGatewaySecretKeyAsync(const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest& request, const ModifyCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudNativeAPIGatewaySecretKeyOutcomeCallable ModifyCloudNativeAPIGatewaySecretKeyCallable(const Model::ModifyCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *This API is used to remove a consumer group authorization from a resource (model API / MCP Server).
                 * @param req RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest
                 * @return RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome
                 */
                RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome RemoveCloudNativeAPIGatewayConsumerGroupAuth(const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest &request);
                void RemoveCloudNativeAPIGatewayConsumerGroupAuthAsync(const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest& request, const RemoveCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable RemoveCloudNativeAPIGatewayConsumerGroupAuthCallable(const Model::RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest& request);

                /**
                 *This API is used to remove a consumer from a consumer group.
                 * @param req RemoveCloudNativeAPIGatewayConsumerInGroupRequest
                 * @return RemoveCloudNativeAPIGatewayConsumerInGroupOutcome
                 */
                RemoveCloudNativeAPIGatewayConsumerInGroupOutcome RemoveCloudNativeAPIGatewayConsumerInGroup(const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest &request);
                void RemoveCloudNativeAPIGatewayConsumerInGroupAsync(const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest& request, const RemoveCloudNativeAPIGatewayConsumerInGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveCloudNativeAPIGatewayConsumerInGroupOutcomeCallable RemoveCloudNativeAPIGatewayConsumerInGroupCallable(const Model::RemoveCloudNativeAPIGatewayConsumerInGroupRequest& request);

                /**
                 *This API is used to modify a cloud-native intelligent gateway MCP Tool.
                 * @param req RollbackCloudNativeAPIGatewayMCPToolVersionRequest
                 * @return RollbackCloudNativeAPIGatewayMCPToolVersionOutcome
                 */
                RollbackCloudNativeAPIGatewayMCPToolVersionOutcome RollbackCloudNativeAPIGatewayMCPToolVersion(const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest &request);
                void RollbackCloudNativeAPIGatewayMCPToolVersionAsync(const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest& request, const RollbackCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RollbackCloudNativeAPIGatewayMCPToolVersionOutcomeCallable RollbackCloudNativeAPIGatewayMCPToolVersionCallable(const Model::RollbackCloudNativeAPIGatewayMCPToolVersionRequest& request);

                /**
                 *This API is used to unbind a key.
                 * @param req UnbindCloudNativeAPIGatewaySecretKeyRequest
                 * @return UnbindCloudNativeAPIGatewaySecretKeyOutcome
                 */
                UnbindCloudNativeAPIGatewaySecretKeyOutcome UnbindCloudNativeAPIGatewaySecretKey(const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest &request);
                void UnbindCloudNativeAPIGatewaySecretKeyAsync(const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest& request, const UnbindCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindCloudNativeAPIGatewaySecretKeyOutcomeCallable UnbindCloudNativeAPIGatewaySecretKeyCallable(const Model::UnbindCloudNativeAPIGatewaySecretKeyRequest& request);

                /**
                 *This API is used to import MCP Tools parsed from OpenAPI files in batches.
                 * @param req UpdateCloudNativeAPIGatewayMCPToolsRequest
                 * @return UpdateCloudNativeAPIGatewayMCPToolsOutcome
                 */
                UpdateCloudNativeAPIGatewayMCPToolsOutcome UpdateCloudNativeAPIGatewayMCPTools(const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest &request);
                void UpdateCloudNativeAPIGatewayMCPToolsAsync(const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest& request, const UpdateCloudNativeAPIGatewayMCPToolsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateCloudNativeAPIGatewayMCPToolsOutcomeCallable UpdateCloudNativeAPIGatewayMCPToolsCallable(const Model::UpdateCloudNativeAPIGatewayMCPToolsRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_CNGWCLIENT_H_
