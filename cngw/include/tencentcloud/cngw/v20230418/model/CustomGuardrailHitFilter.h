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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILHITFILTER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILHITFILTER_H_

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
                * Custom guardrail moderation record filter conditions.
                */
                class CustomGuardrailHitFilter : public AbstractModel
                {
                public:
                    CustomGuardrailHitFilter();
                    ~CustomGuardrailHitFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Supports PolicyId, Direction, Decision, EffectiveAction, ResourceType, ResourceId, Protocol, RouteId, RequestId, and ErrorCode. Direction uses request/response. Protocol should use the protocol name in the actual moderation log, such as mcp-streamable-http.</p>
                     * @return Name <p>Supports PolicyId, Direction, Decision, EffectiveAction, ResourceType, ResourceId, Protocol, RouteId, RequestId, and ErrorCode. Direction uses request/response. Protocol should use the protocol name in the actual moderation log, such as mcp-streamable-http.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Supports PolicyId, Direction, Decision, EffectiveAction, ResourceType, ResourceId, Protocol, RouteId, RequestId, and ErrorCode. Direction uses request/response. Protocol should use the protocol name in the actual moderation log, such as mcp-streamable-http.</p>
                     * @param _name <p>Supports PolicyId, Direction, Decision, EffectiveAction, ResourceType, ResourceId, Protocol, RouteId, RequestId, and ErrorCode. Direction uses request/response. Protocol should use the protocol name in the actual moderation log, such as mcp-streamable-http.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Each filter item supports only one non-empty string value. Multiple values within the same item are not supported for OR. Different filter items are ANDed.</p>
                     * @return Values <p>Each filter item supports only one non-empty string value. Multiple values within the same item are not supported for OR. Different filter items are ANDed.</p>
                     * 
                     */
                    std::vector<std::string> GetValues() const;

                    /**
                     * 设置<p>Each filter item supports only one non-empty string value. Multiple values within the same item are not supported for OR. Different filter items are ANDed.</p>
                     * @param _values <p>Each filter item supports only one non-empty string value. Multiple values within the same item are not supported for OR. Different filter items are ANDed.</p>
                     * 
                     */
                    void SetValues(const std::vector<std::string>& _values);

                    /**
                     * 判断参数 Values 是否已赋值
                     * @return Values 是否已赋值
                     * 
                     */
                    bool ValuesHasBeenSet() const;

                private:

                    /**
                     * <p>Supports PolicyId, Direction, Decision, EffectiveAction, ResourceType, ResourceId, Protocol, RouteId, RequestId, and ErrorCode. Direction uses request/response. Protocol should use the protocol name in the actual moderation log, such as mcp-streamable-http.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Each filter item supports only one non-empty string value. Multiple values within the same item are not supported for OR. Different filter items are ANDed.</p>
                     */
                    std::vector<std::string> m_values;
                    bool m_valuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILHITFILTER_H_
