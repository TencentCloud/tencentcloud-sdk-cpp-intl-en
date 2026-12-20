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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_QUERYCONDITION_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_QUERYCONDITION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Query conditions
                */
                class QueryCondition : public AbstractModel
                {
                public:
                    QueryCondition();
                    ~QueryCondition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>key of the filter condition.</p>
                     * @return Key <p>key of the filter condition.</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>key of the filter condition.</p>
                     * @param _key <p>key of the filter condition.</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Filter condition operator. Valid operator types:</p><li>equals: equal to</li><li>notEquals: not equal to</li><li>include: includes</li><li>notInclude: does not include</li><li>startWith: starts with the value</li><li>notStartWith: does not start with the value</li><li>endWith: ends with the value</li><li>notEndWith: does not end with the value</li>
                     * @return Operator <p>Filter condition operator. Valid operator types:</p><li>equals: equal to</li><li>notEquals: not equal to</li><li>include: includes</li><li>notInclude: does not include</li><li>startWith: starts with the value</li><li>notStartWith: does not start with the value</li><li>endWith: ends with the value</li><li>notEndWith: does not end with the value</li>
                     * 
                     */
                    std::string GetOperator() const;

                    /**
                     * 设置<p>Filter condition operator. Valid operator types:</p><li>equals: equal to</li><li>notEquals: not equal to</li><li>include: includes</li><li>notInclude: does not include</li><li>startWith: starts with the value</li><li>notStartWith: does not start with the value</li><li>endWith: ends with the value</li><li>notEndWith: does not end with the value</li>
                     * @param _operator <p>Filter condition operator. Valid operator types:</p><li>equals: equal to</li><li>notEquals: not equal to</li><li>include: includes</li><li>notInclude: does not include</li><li>startWith: starts with the value</li><li>notStartWith: does not start with the value</li><li>endWith: ends with the value</li><li>notEndWith: does not end with the value</li>
                     * 
                     */
                    void SetOperator(const std::string& _operator);

                    /**
                     * 判断参数 Operator 是否已赋值
                     * @return Operator 是否已赋值
                     * 
                     */
                    bool OperatorHasBeenSet() const;

                    /**
                     * 获取<p>Value of the filter condition.</p>
                     * @return Value <p>Value of the filter condition.</p>
                     * 
                     */
                    std::vector<std::string> GetValue() const;

                    /**
                     * 设置<p>Value of the filter condition.</p>
                     * @param _value <p>Value of the filter condition.</p>
                     * 
                     */
                    void SetValue(const std::vector<std::string>& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * <p>key of the filter condition.</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Filter condition operator. Valid operator types:</p><li>equals: equal to</li><li>notEquals: not equal to</li><li>include: includes</li><li>notInclude: does not include</li><li>startWith: starts with the value</li><li>notStartWith: does not start with the value</li><li>endWith: ends with the value</li><li>notEndWith: does not end with the value</li>
                     */
                    std::string m_operator;
                    bool m_operatorHasBeenSet;

                    /**
                     * <p>Value of the filter condition.</p>
                     */
                    std::vector<std::string> m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_QUERYCONDITION_H_
