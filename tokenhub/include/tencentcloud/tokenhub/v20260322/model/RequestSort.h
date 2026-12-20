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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_REQUESTSORT_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_REQUESTSORT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Sort criteria
                */
                class RequestSort : public AbstractModel
                {
                public:
                    RequestSort();
                    ~RequestSort() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Sorting field name.
                     * @return Name Sorting field name.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Sorting field name.
                     * @param _name Sorting field name.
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
                     * 获取Sorting order. Value: `ASC` (ascending) or `DESC` (descending).
                     * @return Order Sorting order. Value: `ASC` (ascending) or `DESC` (descending).
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置Sorting order. Value: `ASC` (ascending) or `DESC` (descending).
                     * @param _order Sorting order. Value: `ASC` (ascending) or `DESC` (descending).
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
                     * Sorting field name.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Sorting order. Value: `ASC` (ascending) or `DESC` (descending).
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_REQUESTSORT_H_
