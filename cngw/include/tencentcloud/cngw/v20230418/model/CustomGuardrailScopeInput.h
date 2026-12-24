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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILSCOPEINPUT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILSCOPEINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailResourceRefInput.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Effective scope of the custom guardrail.
                */
                class CustomGuardrailScopeInput : public AbstractModel
                {
                public:
                    CustomGuardrailScopeInput();
                    ~CustomGuardrailScopeInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Binding method: resource explicitly specifies the business resource; global covers the currently supported business resources in the gateway, is associated by the platform to its Kong Route, and coordinates binding as supported resources change. It does not create an independent Kong global plugin. The same Route cannot be occupied by multiple custom guardrail policies at the same time.</p>
                     * @return BindType <p>Binding method: resource explicitly specifies the business resource; global covers the currently supported business resources in the gateway, is associated by the platform to its Kong Route, and coordinates binding as supported resources change. It does not create an independent Kong global plugin. The same Route cannot be occupied by multiple custom guardrail policies at the same time.</p>
                     * 
                     */
                    std::string GetBindType() const;

                    /**
                     * 设置<p>Binding method: resource explicitly specifies the business resource; global covers the currently supported business resources in the gateway, is associated by the platform to its Kong Route, and coordinates binding as supported resources change. It does not create an independent Kong global plugin. The same Route cannot be occupied by multiple custom guardrail policies at the same time.</p>
                     * @param _bindType <p>Binding method: resource explicitly specifies the business resource; global covers the currently supported business resources in the gateway, is associated by the platform to its Kong Route, and coordinates binding as supported resources change. It does not create an independent Kong global plugin. The same Route cannot be occupied by multiple custom guardrail policies at the same time.</p>
                     * 
                     */
                    void SetBindType(const std::string& _bindType);

                    /**
                     * 判断参数 BindType 是否已赋值
                     * @return BindType 是否已赋值
                     * 
                     */
                    bool BindTypeHasBeenSet() const;

                    /**
                     * 获取<p>Required when BindType=resource. 1 to 200 resources. The ResourceType/ResourceId combination must not be duplicated. When BindType=global, do not specify resources or pass []. When Scope is passed in Modify, the entire scope is replaced, not incrementally appended. Dify/Custom Agent and Legacy SSE MCP are not included for now.</p>
                     * @return Resources <p>Required when BindType=resource. 1 to 200 resources. The ResourceType/ResourceId combination must not be duplicated. When BindType=global, do not specify resources or pass []. When Scope is passed in Modify, the entire scope is replaced, not incrementally appended. Dify/Custom Agent and Legacy SSE MCP are not included for now.</p>
                     * 
                     */
                    std::vector<CustomGuardrailResourceRefInput> GetResources() const;

                    /**
                     * 设置<p>Required when BindType=resource. 1 to 200 resources. The ResourceType/ResourceId combination must not be duplicated. When BindType=global, do not specify resources or pass []. When Scope is passed in Modify, the entire scope is replaced, not incrementally appended. Dify/Custom Agent and Legacy SSE MCP are not included for now.</p>
                     * @param _resources <p>Required when BindType=resource. 1 to 200 resources. The ResourceType/ResourceId combination must not be duplicated. When BindType=global, do not specify resources or pass []. When Scope is passed in Modify, the entire scope is replaced, not incrementally appended. Dify/Custom Agent and Legacy SSE MCP are not included for now.</p>
                     * 
                     */
                    void SetResources(const std::vector<CustomGuardrailResourceRefInput>& _resources);

                    /**
                     * 判断参数 Resources 是否已赋值
                     * @return Resources 是否已赋值
                     * 
                     */
                    bool ResourcesHasBeenSet() const;

                private:

                    /**
                     * <p>Binding method: resource explicitly specifies the business resource; global covers the currently supported business resources in the gateway, is associated by the platform to its Kong Route, and coordinates binding as supported resources change. It does not create an independent Kong global plugin. The same Route cannot be occupied by multiple custom guardrail policies at the same time.</p>
                     */
                    std::string m_bindType;
                    bool m_bindTypeHasBeenSet;

                    /**
                     * <p>Required when BindType=resource. 1 to 200 resources. The ResourceType/ResourceId combination must not be duplicated. When BindType=global, do not specify resources or pass []. When Scope is passed in Modify, the entire scope is replaced, not incrementally appended. Dify/Custom Agent and Legacy SSE MCP are not included for now.</p>
                     */
                    std::vector<CustomGuardrailResourceRefInput> m_resources;
                    bool m_resourcesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILSCOPEINPUT_H_
