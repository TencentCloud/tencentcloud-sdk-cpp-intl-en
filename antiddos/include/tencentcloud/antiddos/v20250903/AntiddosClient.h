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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_ANTIDDOSCLIENT_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_ANTIDDOSCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/antiddos/v20250903/model/CreateProtectionRequest.h>
#include <tencentcloud/antiddos/v20250903/model/CreateProtectionResponse.h>
#include <tencentcloud/antiddos/v20250903/model/DeleteProtectionRequest.h>
#include <tencentcloud/antiddos/v20250903/model/DeleteProtectionResponse.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeDDoSBlockRecordsRequest.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeDDoSBlockRecordsResponse.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeDDoSProtectionPolicyRequest.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeDDoSProtectionPolicyResponse.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeProtectionResourcesRequest.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeProtectionResourcesResponse.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeProtectionsRequest.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeProtectionsResponse.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeResourceProtectionsRequest.h>
#include <tencentcloud/antiddos/v20250903/model/DescribeResourceProtectionsResponse.h>
#include <tencentcloud/antiddos/v20250903/model/ModifyDDoSProtectionPolicyRequest.h>
#include <tencentcloud/antiddos/v20250903/model/ModifyDDoSProtectionPolicyResponse.h>
#include <tencentcloud/antiddos/v20250903/model/ModifyProtectionRequest.h>
#include <tencentcloud/antiddos/v20250903/model/ModifyProtectionResponse.h>
#include <tencentcloud/antiddos/v20250903/model/ModifyProtectionResourceRequest.h>
#include <tencentcloud/antiddos/v20250903/model/ModifyProtectionResourceResponse.h>
#include <tencentcloud/antiddos/v20250903/model/UnblockResourcesRequest.h>
#include <tencentcloud/antiddos/v20250903/model/UnblockResourcesResponse.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            class AntiddosClient : public AbstractClient
            {
            public:
                AntiddosClient(const Credential &credential, const std::string &region);
                AntiddosClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::CreateProtectionResponse> CreateProtectionOutcome;
                typedef std::future<CreateProtectionOutcome> CreateProtectionOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::CreateProtectionRequest&, CreateProtectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateProtectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProtectionResponse> DeleteProtectionOutcome;
                typedef std::future<DeleteProtectionOutcome> DeleteProtectionOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::DeleteProtectionRequest&, DeleteProtectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProtectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDDoSBlockRecordsResponse> DescribeDDoSBlockRecordsOutcome;
                typedef std::future<DescribeDDoSBlockRecordsOutcome> DescribeDDoSBlockRecordsOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::DescribeDDoSBlockRecordsRequest&, DescribeDDoSBlockRecordsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDDoSBlockRecordsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDDoSProtectionPolicyResponse> DescribeDDoSProtectionPolicyOutcome;
                typedef std::future<DescribeDDoSProtectionPolicyOutcome> DescribeDDoSProtectionPolicyOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::DescribeDDoSProtectionPolicyRequest&, DescribeDDoSProtectionPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDDoSProtectionPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProtectionResourcesResponse> DescribeProtectionResourcesOutcome;
                typedef std::future<DescribeProtectionResourcesOutcome> DescribeProtectionResourcesOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::DescribeProtectionResourcesRequest&, DescribeProtectionResourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProtectionResourcesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProtectionsResponse> DescribeProtectionsOutcome;
                typedef std::future<DescribeProtectionsOutcome> DescribeProtectionsOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::DescribeProtectionsRequest&, DescribeProtectionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProtectionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceProtectionsResponse> DescribeResourceProtectionsOutcome;
                typedef std::future<DescribeResourceProtectionsOutcome> DescribeResourceProtectionsOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::DescribeResourceProtectionsRequest&, DescribeResourceProtectionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceProtectionsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDDoSProtectionPolicyResponse> ModifyDDoSProtectionPolicyOutcome;
                typedef std::future<ModifyDDoSProtectionPolicyOutcome> ModifyDDoSProtectionPolicyOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::ModifyDDoSProtectionPolicyRequest&, ModifyDDoSProtectionPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDDoSProtectionPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProtectionResponse> ModifyProtectionOutcome;
                typedef std::future<ModifyProtectionOutcome> ModifyProtectionOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::ModifyProtectionRequest&, ModifyProtectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProtectionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProtectionResourceResponse> ModifyProtectionResourceOutcome;
                typedef std::future<ModifyProtectionResourceOutcome> ModifyProtectionResourceOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::ModifyProtectionResourceRequest&, ModifyProtectionResourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProtectionResourceAsyncHandler;
                typedef Outcome<Core::Error, Model::UnblockResourcesResponse> UnblockResourcesOutcome;
                typedef std::future<UnblockResourcesOutcome> UnblockResourcesOutcomeCallable;
                typedef std::function<void(const AntiddosClient*, const Model::UnblockResourcesRequest&, UnblockResourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnblockResourcesAsyncHandler;



                /**
                 *<p>This API is used to create a DDoS Defender protection instance.</p><p>A protection instance is the basic unit that carries protection policies and protected resources in DDoS Defender. After creation, you can configure protection policies in the instance and bind cloud resources that need protection.</p><p><strong>Prerequisites:</strong> The current Tencent Cloud root account has subscribed to a DDoS Defender plan. For details, see <a href="https://www.tencentcloud.com/document/product/297/137989?from_cn_redirect=1">Purchase Guide</a>.</p>
                 * @param req CreateProtectionRequest
                 * @return CreateProtectionOutcome
                 */
                CreateProtectionOutcome CreateProtection(const Model::CreateProtectionRequest &request);
                void CreateProtectionAsync(const Model::CreateProtectionRequest& request, const CreateProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateProtectionOutcomeCallable CreateProtectionCallable(const Model::CreateProtectionRequest& request);

                /**
                 *<p>This API is used to delete a protection instance.</p>
<p>After deletion, the protection instance and its bound protection policies will no longer take effect. Ensure that no protected resources are in use in the protection instance, or rebind the protected resources to another protection instance in advance.</p>
                 * @param req DeleteProtectionRequest
                 * @return DeleteProtectionOutcome
                 */
                DeleteProtectionOutcome DeleteProtection(const Model::DeleteProtectionRequest &request);
                void DeleteProtectionAsync(const Model::DeleteProtectionRequest& request, const DeleteProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProtectionOutcomeCallable DeleteProtectionCallable(const Model::DeleteProtectionRequest& request);

                /**
                 *Query block unblock records and unblocking quota info.
                 * @param req DescribeDDoSBlockRecordsRequest
                 * @return DescribeDDoSBlockRecordsOutcome
                 */
                DescribeDDoSBlockRecordsOutcome DescribeDDoSBlockRecords(const Model::DescribeDDoSBlockRecordsRequest &request);
                void DescribeDDoSBlockRecordsAsync(const Model::DescribeDDoSBlockRecordsRequest& request, const DescribeDDoSBlockRecordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDDoSBlockRecordsOutcomeCallable DescribeDDoSBlockRecordsCallable(const Model::DescribeDDoSBlockRecordsRequest& request);

                /**
                 *<p>This API is used to query the details of L3/4 DDoS protection policies under a protection instance by instance ID.</p>
                 * @param req DescribeDDoSProtectionPolicyRequest
                 * @return DescribeDDoSProtectionPolicyOutcome
                 */
                DescribeDDoSProtectionPolicyOutcome DescribeDDoSProtectionPolicy(const Model::DescribeDDoSProtectionPolicyRequest &request);
                void DescribeDDoSProtectionPolicyAsync(const Model::DescribeDDoSProtectionPolicyRequest& request, const DescribeDDoSProtectionPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDDoSProtectionPolicyOutcomeCallable DescribeDDoSProtectionPolicyCallable(const Model::DescribeDDoSProtectionPolicyRequest& request);

                /**
                 *<p>This API is used to query the protected resources bound to a protection instance by the protection instance ID. Pagination and filtering by resource type are supported.</p>
                 * @param req DescribeProtectionResourcesRequest
                 * @return DescribeProtectionResourcesOutcome
                 */
                DescribeProtectionResourcesOutcome DescribeProtectionResources(const Model::DescribeProtectionResourcesRequest &request);
                void DescribeProtectionResourcesAsync(const Model::DescribeProtectionResourcesRequest& request, const DescribeProtectionResourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProtectionResourcesOutcomeCallable DescribeProtectionResourcesCallable(const Model::DescribeProtectionResourcesRequest& request);

                /**
                 *<p>This API is used to query the DDoS Defender protection instances that the current account has permission to access by filter conditions, with pagination supported.</p>
                 * @param req DescribeProtectionsRequest
                 * @return DescribeProtectionsOutcome
                 */
                DescribeProtectionsOutcome DescribeProtections(const Model::DescribeProtectionsRequest &request);
                void DescribeProtectionsAsync(const Model::DescribeProtectionsRequest& request, const DescribeProtectionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProtectionsOutcomeCallable DescribeProtectionsCallable(const Model::DescribeProtectionsRequest& request);

                /**
                 *<p>This API is used to query the DDoS Defender protection instance currently bound to a cloud resource by the six-segment resource format.</p>
                 * @param req DescribeResourceProtectionsRequest
                 * @return DescribeResourceProtectionsOutcome
                 */
                DescribeResourceProtectionsOutcome DescribeResourceProtections(const Model::DescribeResourceProtectionsRequest &request);
                void DescribeResourceProtectionsAsync(const Model::DescribeResourceProtectionsRequest& request, const DescribeResourceProtectionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceProtectionsOutcomeCallable DescribeResourceProtectionsCallable(const Model::DescribeResourceProtectionsRequest& request);

                /**
                 *<p>This API is used to modify the L3/4 DDoS protection policy of a protection instance by the protection instance ID.</p>
                 * @param req ModifyDDoSProtectionPolicyRequest
                 * @return ModifyDDoSProtectionPolicyOutcome
                 */
                ModifyDDoSProtectionPolicyOutcome ModifyDDoSProtectionPolicy(const Model::ModifyDDoSProtectionPolicyRequest &request);
                void ModifyDDoSProtectionPolicyAsync(const Model::ModifyDDoSProtectionPolicyRequest& request, const ModifyDDoSProtectionPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDDoSProtectionPolicyOutcomeCallable ModifyDDoSProtectionPolicyCallable(const Model::ModifyDDoSProtectionPolicyRequest& request);

                /**
                 *This API is used to modify a protection instance. You can modify the name of the protection instance.
                 * @param req ModifyProtectionRequest
                 * @return ModifyProtectionOutcome
                 */
                ModifyProtectionOutcome ModifyProtection(const Model::ModifyProtectionRequest &request);
                void ModifyProtectionAsync(const Model::ModifyProtectionRequest& request, const ModifyProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProtectionOutcomeCallable ModifyProtectionCallable(const Model::ModifyProtectionRequest& request);

                /**
                 *<p>This API is used to modify the protected resources of a protection instance.</p><p>This API is used to add, replace, or remove protected resources (that is, cloud resources bound to the instance for protection) in a protection instance.</p>
                 * @param req ModifyProtectionResourceRequest
                 * @return ModifyProtectionResourceOutcome
                 */
                ModifyProtectionResourceOutcome ModifyProtectionResource(const Model::ModifyProtectionResourceRequest &request);
                void ModifyProtectionResourceAsync(const Model::ModifyProtectionResourceRequest& request, const ModifyProtectionResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProtectionResourceOutcomeCallable ModifyProtectionResourceCallable(const Model::ModifyProtectionResourceRequest& request);

                /**
                 *Apply for unblocking resources. You can obtain the unblocking status of resources through the DescribeDDoSBlockRecords API.
                 * @param req UnblockResourcesRequest
                 * @return UnblockResourcesOutcome
                 */
                UnblockResourcesOutcome UnblockResources(const Model::UnblockResourcesRequest &request);
                void UnblockResourcesAsync(const Model::UnblockResourcesRequest& request, const UnblockResourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnblockResourcesOutcomeCallable UnblockResourcesCallable(const Model::UnblockResourcesRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_ANTIDDOSCLIENT_H_
