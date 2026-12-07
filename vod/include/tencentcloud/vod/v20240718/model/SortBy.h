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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_SORTBY_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_SORTBY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * Attribute for sorting.
                */
                class SortBy : public AbstractModel
                {
                public:
                    SortBy();
                    ~SortBy() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Order field.
                     * @return Field Order field.
                     * 
                     */
                    std::string GetField() const;

                    /**
                     * 设置Order field.
                     * @param _field Order field.
                     * 
                     */
                    void SetField(const std::string& _field);

                    /**
                     * 判断参数 Field 是否已赋值
                     * @return Field 是否已赋值
                     * 
                     */
                    bool FieldHasBeenSet() const;

                    /**
                     * 获取Sorting method. Optional values:
<li>Asc: ascending order;</li>
<li>Desc: descending order.</li>
                     * @return Order Sorting method. Optional values:
<li>Asc: ascending order;</li>
<li>Desc: descending order.</li>
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置Sorting method. Optional values:
<li>Asc: ascending order;</li>
<li>Desc: descending order.</li>
                     * @param _order Sorting method. Optional values:
<li>Asc: ascending order;</li>
<li>Desc: descending order.</li>
                     * 
                     */
                    void SetOrder(const std::string& _order);

                    /**
                     * 判断参数 Order 是否已赋值
                     * @return Order 是否已赋值
                     * 
                     */
                    bool OrderHasBeenSet() const;

                private:

                    /**
                     * Order field.
                     */
                    std::string m_field;
                    bool m_fieldHasBeenSet;

                    /**
                     * Sorting method. Optional values:
<li>Asc: ascending order;</li>
<li>Desc: descending order.</li>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_SORTBY_H_
