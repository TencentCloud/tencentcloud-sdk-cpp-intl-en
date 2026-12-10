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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RANGEPARTITION_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RANGEPARTITION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/Literal.h>
#include <tencentcloud/databuddy/v20260715/model/KVPair.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Range partition.
                */
                class RangePartition : public AbstractModel
                {
                public:
                    RangePartition();
                    ~RangePartition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Partition name
                     * @return Name Partition name
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Partition name
                     * @param _name Partition name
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
                     * 获取Lower bound.
                     * @return Lower Lower bound.
                     * 
                     */
                    Literal GetLower() const;

                    /**
                     * 设置Lower bound.
                     * @param _lower Lower bound.
                     * 
                     */
                    void SetLower(const Literal& _lower);

                    /**
                     * 判断参数 Lower 是否已赋值
                     * @return Lower 是否已赋值
                     * 
                     */
                    bool LowerHasBeenSet() const;

                    /**
                     * 获取Upper bound.
                     * @return Upper Upper bound.
                     * 
                     */
                    Literal GetUpper() const;

                    /**
                     * 设置Upper bound.
                     * @param _upper Upper bound.
                     * 
                     */
                    void SetUpper(const Literal& _upper);

                    /**
                     * 判断参数 Upper 是否已赋值
                     * @return Upper 是否已赋值
                     * 
                     */
                    bool UpperHasBeenSet() const;

                    /**
                     * 获取Attribute.
                     * @return Properties Attribute.
                     * 
                     */
                    std::vector<KVPair> GetProperties() const;

                    /**
                     * 设置Attribute.
                     * @param _properties Attribute.
                     * 
                     */
                    void SetProperties(const std::vector<KVPair>& _properties);

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                private:

                    /**
                     * Partition name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Lower bound.
                     */
                    Literal m_lower;
                    bool m_lowerHasBeenSet;

                    /**
                     * Upper bound.
                     */
                    Literal m_upper;
                    bool m_upperHasBeenSet;

                    /**
                     * Attribute.
                     */
                    std::vector<KVPair> m_properties;
                    bool m_propertiesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RANGEPARTITION_H_
