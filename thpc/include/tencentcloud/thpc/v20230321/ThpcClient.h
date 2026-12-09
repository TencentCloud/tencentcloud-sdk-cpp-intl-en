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

#ifndef TENCENTCLOUD_THPC_V20230321_THPCCLIENT_H_
#define TENCENTCLOUD_THPC_V20230321_THPCCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/thpc/v20230321/model/CreateWorkspacesRequest.h>
#include <tencentcloud/thpc/v20230321/model/CreateWorkspacesResponse.h>
#include <tencentcloud/thpc/v20230321/model/DescribeWorkspacesRequest.h>
#include <tencentcloud/thpc/v20230321/model/DescribeWorkspacesResponse.h>
#include <tencentcloud/thpc/v20230321/model/InquirePriceModifyWorkspacesChargeTypeRequest.h>
#include <tencentcloud/thpc/v20230321/model/InquirePriceModifyWorkspacesChargeTypeResponse.h>
#include <tencentcloud/thpc/v20230321/model/ModifyWorkspacesAttributeRequest.h>
#include <tencentcloud/thpc/v20230321/model/ModifyWorkspacesAttributeResponse.h>
#include <tencentcloud/thpc/v20230321/model/ModifyWorkspacesChargeTypeRequest.h>
#include <tencentcloud/thpc/v20230321/model/ModifyWorkspacesChargeTypeResponse.h>
#include <tencentcloud/thpc/v20230321/model/ModifyWorkspacesRenewFlagRequest.h>
#include <tencentcloud/thpc/v20230321/model/ModifyWorkspacesRenewFlagResponse.h>
#include <tencentcloud/thpc/v20230321/model/TerminateWorkspacesRequest.h>
#include <tencentcloud/thpc/v20230321/model/TerminateWorkspacesResponse.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            class ThpcClient : public AbstractClient
            {
            public:
                ThpcClient(const Credential &credential, const std::string &region);
                ThpcClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::CreateWorkspacesResponse> CreateWorkspacesOutcome;
                typedef std::future<CreateWorkspacesOutcome> CreateWorkspacesOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::CreateWorkspacesRequest&, CreateWorkspacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWorkspacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkspacesResponse> DescribeWorkspacesOutcome;
                typedef std::future<DescribeWorkspacesOutcome> DescribeWorkspacesOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::DescribeWorkspacesRequest&, DescribeWorkspacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkspacesAsyncHandler;
                typedef Outcome<Core::Error, Model::InquirePriceModifyWorkspacesChargeTypeResponse> InquirePriceModifyWorkspacesChargeTypeOutcome;
                typedef std::future<InquirePriceModifyWorkspacesChargeTypeOutcome> InquirePriceModifyWorkspacesChargeTypeOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::InquirePriceModifyWorkspacesChargeTypeRequest&, InquirePriceModifyWorkspacesChargeTypeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquirePriceModifyWorkspacesChargeTypeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyWorkspacesAttributeResponse> ModifyWorkspacesAttributeOutcome;
                typedef std::future<ModifyWorkspacesAttributeOutcome> ModifyWorkspacesAttributeOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::ModifyWorkspacesAttributeRequest&, ModifyWorkspacesAttributeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyWorkspacesAttributeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyWorkspacesChargeTypeResponse> ModifyWorkspacesChargeTypeOutcome;
                typedef std::future<ModifyWorkspacesChargeTypeOutcome> ModifyWorkspacesChargeTypeOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::ModifyWorkspacesChargeTypeRequest&, ModifyWorkspacesChargeTypeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyWorkspacesChargeTypeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyWorkspacesRenewFlagResponse> ModifyWorkspacesRenewFlagOutcome;
                typedef std::future<ModifyWorkspacesRenewFlagOutcome> ModifyWorkspacesRenewFlagOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::ModifyWorkspacesRenewFlagRequest&, ModifyWorkspacesRenewFlagOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyWorkspacesRenewFlagAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateWorkspacesResponse> TerminateWorkspacesOutcome;
                typedef std::future<TerminateWorkspacesOutcome> TerminateWorkspacesOutcomeCallable;
                typedef std::function<void(const ThpcClient*, const Model::TerminateWorkspacesRequest&, TerminateWorkspacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateWorkspacesAsyncHandler;



                /**
                 *This API is used to create workspaces.
                 * @param req CreateWorkspacesRequest
                 * @return CreateWorkspacesOutcome
                 */
                CreateWorkspacesOutcome CreateWorkspaces(const Model::CreateWorkspacesRequest &request);
                void CreateWorkspacesAsync(const Model::CreateWorkspacesRequest& request, const CreateWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWorkspacesOutcomeCallable CreateWorkspacesCallable(const Model::CreateWorkspacesRequest& request);

                /**
                 *This API is used to query the workspace list.
                 * @param req DescribeWorkspacesRequest
                 * @return DescribeWorkspacesOutcome
                 */
                DescribeWorkspacesOutcome DescribeWorkspaces(const Model::DescribeWorkspacesRequest &request);
                void DescribeWorkspacesAsync(const Model::DescribeWorkspacesRequest& request, const DescribeWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkspacesOutcomeCallable DescribeWorkspacesCallable(const Model::DescribeWorkspacesRequest& request);

                /**
                 *This API is used to query the price of converting pay-as-you-go workspaces to monthly subscription. It does not create orders or change resources.
                 * @param req InquirePriceModifyWorkspacesChargeTypeRequest
                 * @return InquirePriceModifyWorkspacesChargeTypeOutcome
                 */
                InquirePriceModifyWorkspacesChargeTypeOutcome InquirePriceModifyWorkspacesChargeType(const Model::InquirePriceModifyWorkspacesChargeTypeRequest &request);
                void InquirePriceModifyWorkspacesChargeTypeAsync(const Model::InquirePriceModifyWorkspacesChargeTypeRequest& request, const InquirePriceModifyWorkspacesChargeTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquirePriceModifyWorkspacesChargeTypeOutcomeCallable InquirePriceModifyWorkspacesChargeTypeCallable(const Model::InquirePriceModifyWorkspacesChargeTypeRequest& request);

                /**
                 *This API is used to modify workspace attributes. Currently, only the workspace name can be modified.
                 * @param req ModifyWorkspacesAttributeRequest
                 * @return ModifyWorkspacesAttributeOutcome
                 */
                ModifyWorkspacesAttributeOutcome ModifyWorkspacesAttribute(const Model::ModifyWorkspacesAttributeRequest &request);
                void ModifyWorkspacesAttributeAsync(const Model::ModifyWorkspacesAttributeRequest& request, const ModifyWorkspacesAttributeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyWorkspacesAttributeOutcomeCallable ModifyWorkspacesAttributeCallable(const Model::ModifyWorkspacesAttributeRequest& request);

                /**
                 *This API is used to submit an order for converting a pay-as-you-go workspace to monthly subscription. Only workspaces in the ONLINE state with the POSTPAID_BY_HOUR billing mode are supported.
                 * @param req ModifyWorkspacesChargeTypeRequest
                 * @return ModifyWorkspacesChargeTypeOutcome
                 */
                ModifyWorkspacesChargeTypeOutcome ModifyWorkspacesChargeType(const Model::ModifyWorkspacesChargeTypeRequest &request);
                void ModifyWorkspacesChargeTypeAsync(const Model::ModifyWorkspacesChargeTypeRequest& request, const ModifyWorkspacesChargeTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyWorkspacesChargeTypeOutcomeCallable ModifyWorkspacesChargeTypeCallable(const Model::ModifyWorkspacesChargeTypeRequest& request);

                /**
                 *This API is used to modify the attributes of a workspace. Currently, only the name of a workspace can be modified.
                 * @param req ModifyWorkspacesRenewFlagRequest
                 * @return ModifyWorkspacesRenewFlagOutcome
                 */
                ModifyWorkspacesRenewFlagOutcome ModifyWorkspacesRenewFlag(const Model::ModifyWorkspacesRenewFlagRequest &request);
                void ModifyWorkspacesRenewFlagAsync(const Model::ModifyWorkspacesRenewFlagRequest& request, const ModifyWorkspacesRenewFlagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyWorkspacesRenewFlagOutcomeCallable ModifyWorkspacesRenewFlagCallable(const Model::ModifyWorkspacesRenewFlagRequest& request);

                /**
                 *This API is used to actively return workspaces.
                 * @param req TerminateWorkspacesRequest
                 * @return TerminateWorkspacesOutcome
                 */
                TerminateWorkspacesOutcome TerminateWorkspaces(const Model::TerminateWorkspacesRequest &request);
                void TerminateWorkspacesAsync(const Model::TerminateWorkspacesRequest& request, const TerminateWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateWorkspacesOutcomeCallable TerminateWorkspacesCallable(const Model::TerminateWorkspacesRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_THPCCLIENT_H_
