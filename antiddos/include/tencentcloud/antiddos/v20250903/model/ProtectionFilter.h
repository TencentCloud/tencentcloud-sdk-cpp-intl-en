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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PROTECTIONFILTER_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PROTECTIONFILTER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * Used to filter query results by specified fields, such as protection instance ID, name, and status. Multiple filters are combined with a logical AND relationship. Multiple Values within the same Filter are combined with a logical OR relationship.
                */
                class ProtectionFilter : public AbstractModel
                {
                public:
                    ProtectionFilter();
                    ~ProtectionFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Name of the field to filter by.</p>
                     * @return Name <p>Name of the field to filter by.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name of the field to filter by.</p>
                     * @param _name <p>Name of the field to filter by.</p>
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
                     * 获取<p>Filter value of the corresponding field.</p>
                     * @return Values <p>Filter value of the corresponding field.</p>
                     * 
                     */
                    std::vector<std::string> GetValues() const;

                    /**
                     * 设置<p>Filter value of the corresponding field.</p>
                     * @param _values <p>Filter value of the corresponding field.</p>
                     * 
                     */
                    void SetValues(const std::vector<std::string>& _values);

                    /**
                     * 判断参数 Values 是否已赋值
                     * @return Values 是否已赋值
                     * 
                     */
                    bool ValuesHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable fuzzy query.</p>
                     * @return Fuzzy <p>Whether to enable fuzzy query.</p>
                     * 
                     */
                    bool GetFuzzy() const;

                    /**
                     * 设置<p>Whether to enable fuzzy query.</p>
                     * @param _fuzzy <p>Whether to enable fuzzy query.</p>
                     * 
                     */
                    void SetFuzzy(const bool& _fuzzy);

                    /**
                     * 判断参数 Fuzzy 是否已赋值
                     * @return Fuzzy 是否已赋值
                     * 
                     */
                    bool FuzzyHasBeenSet() const;

                private:

                    /**
                     * <p>Name of the field to filter by.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Filter value of the corresponding field.</p>
                     */
                    std::vector<std::string> m_values;
                    bool m_valuesHasBeenSet;

                    /**
                     * <p>Whether to enable fuzzy query.</p>
                     */
                    bool m_fuzzy;
                    bool m_fuzzyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PROTECTIONFILTER_H_
