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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILRESOURCEREFINPUT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILRESOURCEREFINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Custom guardrail business resource reference.
                */
                class CustomGuardrailResourceRefInput : public AbstractModel
                {
                public:
                    CustomGuardrailResourceRefInput();
                    ~CustomGuardrailResourceRefInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Business resource type to be reviewed: model_api (Model API); mcp_server (MCP Server, currently supporting Streamable HTTP); agent_api (Agent API, currently supporting A2A).</p>
                     * @return ResourceType <p>Business resource type to be reviewed: model_api (Model API); mcp_server (MCP Server, currently supporting Streamable HTTP); agent_api (Agent API, currently supporting A2A).</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Business resource type to be reviewed: model_api (Model API); mcp_server (MCP Server, currently supporting Streamable HTTP); agent_api (Agent API, currently supporting A2A).</p>
                     * @param _resourceType <p>Business resource type to be reviewed: model_api (Model API); mcp_server (MCP Server, currently supporting Streamable HTTP); agent_api (Agent API, currently supporting A2A).</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>ID of the managed business resource of the above type. It can be obtained from DescribeAIGWCustomGuardrailBindableResources. It is neither the review engine ServiceId nor the Kong RouteId. Use the ID returned by the API as is.</p>
                     * @return ResourceId <p>ID of the managed business resource of the above type. It can be obtained from DescribeAIGWCustomGuardrailBindableResources. It is neither the review engine ServiceId nor the Kong RouteId. Use the ID returned by the API as is.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>ID of the managed business resource of the above type. It can be obtained from DescribeAIGWCustomGuardrailBindableResources. It is neither the review engine ServiceId nor the Kong RouteId. Use the ID returned by the API as is.</p>
                     * @param _resourceId <p>ID of the managed business resource of the above type. It can be obtained from DescribeAIGWCustomGuardrailBindableResources. It is neither the review engine ServiceId nor the Kong RouteId. Use the ID returned by the API as is.</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Business resource type to be reviewed: model_api (Model API); mcp_server (MCP Server, currently supporting Streamable HTTP); agent_api (Agent API, currently supporting A2A).</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>ID of the managed business resource of the above type. It can be obtained from DescribeAIGWCustomGuardrailBindableResources. It is neither the review engine ServiceId nor the Kong RouteId. Use the ID returned by the API as is.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILRESOURCEREFINPUT_H_
