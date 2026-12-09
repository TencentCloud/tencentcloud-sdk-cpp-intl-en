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

#include <tencentcloud/thpc/v20230321/ThpcClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Thpc::V20230321;
using namespace TencentCloud::Thpc::V20230321::Model;
using namespace std;

namespace
{
    const string VERSION = "2023-03-21";
    const string ENDPOINT = "thpc.intl.tencentcloudapi.com";
}

ThpcClient::ThpcClient(const Credential &credential, const string &region) :
    ThpcClient(credential, region, ClientProfile())
{
}

ThpcClient::ThpcClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


ThpcClient::CreateWorkspacesOutcome ThpcClient::CreateWorkspaces(const CreateWorkspacesRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWorkspaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWorkspacesResponse rsp = CreateWorkspacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWorkspacesOutcome(rsp);
        else
            return CreateWorkspacesOutcome(o.GetError());
    }
    else
    {
        return CreateWorkspacesOutcome(outcome.GetError());
    }
}

void ThpcClient::CreateWorkspacesAsync(const CreateWorkspacesRequest& request, const CreateWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWorkspacesRequest&;
    using Resp = CreateWorkspacesResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWorkspaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::CreateWorkspacesOutcomeCallable ThpcClient::CreateWorkspacesCallable(const CreateWorkspacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWorkspacesOutcome>>();
    CreateWorkspacesAsync(
    request,
    [prom](
        const ThpcClient*,
        const CreateWorkspacesRequest&,
        CreateWorkspacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ThpcClient::DescribeWorkspacesOutcome ThpcClient::DescribeWorkspaces(const DescribeWorkspacesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkspaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkspacesResponse rsp = DescribeWorkspacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkspacesOutcome(rsp);
        else
            return DescribeWorkspacesOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkspacesOutcome(outcome.GetError());
    }
}

void ThpcClient::DescribeWorkspacesAsync(const DescribeWorkspacesRequest& request, const DescribeWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkspacesRequest&;
    using Resp = DescribeWorkspacesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkspaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::DescribeWorkspacesOutcomeCallable ThpcClient::DescribeWorkspacesCallable(const DescribeWorkspacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkspacesOutcome>>();
    DescribeWorkspacesAsync(
    request,
    [prom](
        const ThpcClient*,
        const DescribeWorkspacesRequest&,
        DescribeWorkspacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ThpcClient::InquirePriceModifyWorkspacesChargeTypeOutcome ThpcClient::InquirePriceModifyWorkspacesChargeType(const InquirePriceModifyWorkspacesChargeTypeRequest &request)
{
    auto outcome = MakeRequest(request, "InquirePriceModifyWorkspacesChargeType");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        InquirePriceModifyWorkspacesChargeTypeResponse rsp = InquirePriceModifyWorkspacesChargeTypeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return InquirePriceModifyWorkspacesChargeTypeOutcome(rsp);
        else
            return InquirePriceModifyWorkspacesChargeTypeOutcome(o.GetError());
    }
    else
    {
        return InquirePriceModifyWorkspacesChargeTypeOutcome(outcome.GetError());
    }
}

void ThpcClient::InquirePriceModifyWorkspacesChargeTypeAsync(const InquirePriceModifyWorkspacesChargeTypeRequest& request, const InquirePriceModifyWorkspacesChargeTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const InquirePriceModifyWorkspacesChargeTypeRequest&;
    using Resp = InquirePriceModifyWorkspacesChargeTypeResponse;

    DoRequestAsync<Req, Resp>(
        "InquirePriceModifyWorkspacesChargeType", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::InquirePriceModifyWorkspacesChargeTypeOutcomeCallable ThpcClient::InquirePriceModifyWorkspacesChargeTypeCallable(const InquirePriceModifyWorkspacesChargeTypeRequest &request)
{
    const auto prom = std::make_shared<std::promise<InquirePriceModifyWorkspacesChargeTypeOutcome>>();
    InquirePriceModifyWorkspacesChargeTypeAsync(
    request,
    [prom](
        const ThpcClient*,
        const InquirePriceModifyWorkspacesChargeTypeRequest&,
        InquirePriceModifyWorkspacesChargeTypeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ThpcClient::ModifyWorkspacesAttributeOutcome ThpcClient::ModifyWorkspacesAttribute(const ModifyWorkspacesAttributeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWorkspacesAttribute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWorkspacesAttributeResponse rsp = ModifyWorkspacesAttributeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWorkspacesAttributeOutcome(rsp);
        else
            return ModifyWorkspacesAttributeOutcome(o.GetError());
    }
    else
    {
        return ModifyWorkspacesAttributeOutcome(outcome.GetError());
    }
}

void ThpcClient::ModifyWorkspacesAttributeAsync(const ModifyWorkspacesAttributeRequest& request, const ModifyWorkspacesAttributeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWorkspacesAttributeRequest&;
    using Resp = ModifyWorkspacesAttributeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWorkspacesAttribute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::ModifyWorkspacesAttributeOutcomeCallable ThpcClient::ModifyWorkspacesAttributeCallable(const ModifyWorkspacesAttributeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWorkspacesAttributeOutcome>>();
    ModifyWorkspacesAttributeAsync(
    request,
    [prom](
        const ThpcClient*,
        const ModifyWorkspacesAttributeRequest&,
        ModifyWorkspacesAttributeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ThpcClient::ModifyWorkspacesChargeTypeOutcome ThpcClient::ModifyWorkspacesChargeType(const ModifyWorkspacesChargeTypeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWorkspacesChargeType");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWorkspacesChargeTypeResponse rsp = ModifyWorkspacesChargeTypeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWorkspacesChargeTypeOutcome(rsp);
        else
            return ModifyWorkspacesChargeTypeOutcome(o.GetError());
    }
    else
    {
        return ModifyWorkspacesChargeTypeOutcome(outcome.GetError());
    }
}

void ThpcClient::ModifyWorkspacesChargeTypeAsync(const ModifyWorkspacesChargeTypeRequest& request, const ModifyWorkspacesChargeTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWorkspacesChargeTypeRequest&;
    using Resp = ModifyWorkspacesChargeTypeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWorkspacesChargeType", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::ModifyWorkspacesChargeTypeOutcomeCallable ThpcClient::ModifyWorkspacesChargeTypeCallable(const ModifyWorkspacesChargeTypeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWorkspacesChargeTypeOutcome>>();
    ModifyWorkspacesChargeTypeAsync(
    request,
    [prom](
        const ThpcClient*,
        const ModifyWorkspacesChargeTypeRequest&,
        ModifyWorkspacesChargeTypeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ThpcClient::ModifyWorkspacesRenewFlagOutcome ThpcClient::ModifyWorkspacesRenewFlag(const ModifyWorkspacesRenewFlagRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWorkspacesRenewFlag");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWorkspacesRenewFlagResponse rsp = ModifyWorkspacesRenewFlagResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWorkspacesRenewFlagOutcome(rsp);
        else
            return ModifyWorkspacesRenewFlagOutcome(o.GetError());
    }
    else
    {
        return ModifyWorkspacesRenewFlagOutcome(outcome.GetError());
    }
}

void ThpcClient::ModifyWorkspacesRenewFlagAsync(const ModifyWorkspacesRenewFlagRequest& request, const ModifyWorkspacesRenewFlagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWorkspacesRenewFlagRequest&;
    using Resp = ModifyWorkspacesRenewFlagResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWorkspacesRenewFlag", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::ModifyWorkspacesRenewFlagOutcomeCallable ThpcClient::ModifyWorkspacesRenewFlagCallable(const ModifyWorkspacesRenewFlagRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWorkspacesRenewFlagOutcome>>();
    ModifyWorkspacesRenewFlagAsync(
    request,
    [prom](
        const ThpcClient*,
        const ModifyWorkspacesRenewFlagRequest&,
        ModifyWorkspacesRenewFlagOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ThpcClient::TerminateWorkspacesOutcome ThpcClient::TerminateWorkspaces(const TerminateWorkspacesRequest &request)
{
    auto outcome = MakeRequest(request, "TerminateWorkspaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        TerminateWorkspacesResponse rsp = TerminateWorkspacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return TerminateWorkspacesOutcome(rsp);
        else
            return TerminateWorkspacesOutcome(o.GetError());
    }
    else
    {
        return TerminateWorkspacesOutcome(outcome.GetError());
    }
}

void ThpcClient::TerminateWorkspacesAsync(const TerminateWorkspacesRequest& request, const TerminateWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const TerminateWorkspacesRequest&;
    using Resp = TerminateWorkspacesResponse;

    DoRequestAsync<Req, Resp>(
        "TerminateWorkspaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ThpcClient::TerminateWorkspacesOutcomeCallable ThpcClient::TerminateWorkspacesCallable(const TerminateWorkspacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<TerminateWorkspacesOutcome>>();
    TerminateWorkspacesAsync(
    request,
    [prom](
        const ThpcClient*,
        const TerminateWorkspacesRequest&,
        TerminateWorkspacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

