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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILPOLICYFILTER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILPOLICYFILTER_H_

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
                * Filtering conditions for the custom guardrail policy list.
                */
                class CustomGuardrailPolicyFilter : public AbstractModel
                {
                public:
                    CustomGuardrailPolicyFilter();
                    ~CustomGuardrailPolicyFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Filter fields: Enabled, Direction, HandleAction, BindType, and SyncStatus. Names are case-sensitive. Direction uses input/output/both.</p>
                     * @return Name <p>Filter fields: Enabled, Direction, HandleAction, BindType, and SyncStatus. Names are case-sensitive. Direction uses input/output/both.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Filter fields: Enabled, Direction, HandleAction, BindType, and SyncStatus. Names are case-sensitive. Direction uses input/output/both.</p>
                     * @param _name <p>Filter fields: Enabled, Direction, HandleAction, BindType, and SyncStatus. Names are case-sensitive. Direction uses input/output/both.</p>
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
                     * 获取<p>At least one string value. Within the same filter item, multiple values are ORed; different filter items are ANDed. For example, the value of Enabled is the string "true", not a boolean.</p>
                     * @return Values <p>At least one string value. Within the same filter item, multiple values are ORed; different filter items are ANDed. For example, the value of Enabled is the string "true", not a boolean.</p>
                     * 
                     */
                    std::vector<std::string> GetValues() const;

                    /**
                     * 设置<p>At least one string value. Within the same filter item, multiple values are ORed; different filter items are ANDed. For example, the value of Enabled is the string "true", not a boolean.</p>
                     * @param _values <p>At least one string value. Within the same filter item, multiple values are ORed; different filter items are ANDed. For example, the value of Enabled is the string "true", not a boolean.</p>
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
                     * <p>Filter fields: Enabled, Direction, HandleAction, BindType, and SyncStatus. Names are case-sensitive. Direction uses input/output/both.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>At least one string value. Within the same filter item, multiple values are ORed; different filter items are ANDed. For example, the value of Enabled is the string "true", not a boolean.</p>
                     */
                    std::vector<std::string> m_values;
                    bool m_valuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILPOLICYFILTER_H_
