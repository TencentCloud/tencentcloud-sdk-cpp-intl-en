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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_WHEREFILTER_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_WHEREFILTER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Filter criteria.
                */
                class WhereFilter : public AbstractModel
                {
                public:
                    WhereFilter();
                    ~WhereFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Filtered Items
                     * @return Name Filtered Items
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Filtered Items
                     * @param _name Filtered Items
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
                     * 获取Filtered Value
                     * @return Values Filtered Value
                     * 
                     */
                    std::vector<std::string> GetValues() const;

                    /**
                     * 设置Filtered Value
                     * @param _values Filtered Value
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
                     * 获取Definition in the middle platform:
1: equal to; 2: greater than; 3: less than; 4: greater than or equal to; 5: less than or equal to; 6: not equal to; 9: fuzzy match; 13: non-fuzzy match; 14: bitwise AND
Enter 7 for exact match and 9 for fuzzy match. 

                     * @return OperatorType Definition in the middle platform:
1: equal to; 2: greater than; 3: less than; 4: greater than or equal to; 5: less than or equal to; 6: not equal to; 9: fuzzy match; 13: non-fuzzy match; 14: bitwise AND
Enter 7 for exact match and 9 for fuzzy match. 

                     * 
                     */
                    int64_t GetOperatorType() const;

                    /**
                     * 设置Definition in the middle platform:
1: equal to; 2: greater than; 3: less than; 4: greater than or equal to; 5: less than or equal to; 6: not equal to; 9: fuzzy match; 13: non-fuzzy match; 14: bitwise AND
Enter 7 for exact match and 9 for fuzzy match. 

                     * @param _operatorType Definition in the middle platform:
1: equal to; 2: greater than; 3: less than; 4: greater than or equal to; 5: less than or equal to; 6: not equal to; 9: fuzzy match; 13: non-fuzzy match; 14: bitwise AND
Enter 7 for exact match and 9 for fuzzy match. 

                     * 
                     */
                    void SetOperatorType(const int64_t& _operatorType);

                    /**
                     * 判断参数 OperatorType 是否已赋值
                     * @return OperatorType 是否已赋值
                     * 
                     */
                    bool OperatorTypeHasBeenSet() const;

                private:

                    /**
                     * Filtered Items
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Filtered Value
                     */
                    std::vector<std::string> m_values;
                    bool m_valuesHasBeenSet;

                    /**
                     * Definition in the middle platform:
1: equal to; 2: greater than; 3: less than; 4: greater than or equal to; 5: less than or equal to; 6: not equal to; 9: fuzzy match; 13: non-fuzzy match; 14: bitwise AND
Enter 7 for exact match and 9 for fuzzy match. 

                     */
                    int64_t m_operatorType;
                    bool m_operatorTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_WHEREFILTER_H_
