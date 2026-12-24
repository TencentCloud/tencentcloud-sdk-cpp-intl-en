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

#include <tencentcloud/cngw/v20230418/model/CreateAIGWLLMAutoRouteRecommendationRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CreateAIGWLLMAutoRouteRecommendationRequest::CreateAIGWLLMAutoRouteRecommendationRequest() :
    m_gatewayIdHasBeenSet(false),
    m_modelServiceIdsHasBeenSet(false)
{
}

string CreateAIGWLLMAutoRouteRecommendationRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelServiceIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_modelServiceIds.begin(); itr != m_modelServiceIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateAIGWLLMAutoRouteRecommendationRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void CreateAIGWLLMAutoRouteRecommendationRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool CreateAIGWLLMAutoRouteRecommendationRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

vector<string> CreateAIGWLLMAutoRouteRecommendationRequest::GetModelServiceIds() const
{
    return m_modelServiceIds;
}

void CreateAIGWLLMAutoRouteRecommendationRequest::SetModelServiceIds(const vector<string>& _modelServiceIds)
{
    m_modelServiceIds = _modelServiceIds;
    m_modelServiceIdsHasBeenSet = true;
}

bool CreateAIGWLLMAutoRouteRecommendationRequest::ModelServiceIdsHasBeenSet() const
{
    return m_modelServiceIdsHasBeenSet;
}


