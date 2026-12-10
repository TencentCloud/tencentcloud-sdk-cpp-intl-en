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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUEINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Input parameter for creating a tag value (an element of the TagValues list in the CreateTagValues API).
                */
                class CreateTagValueInfo : public AbstractModel
                {
                public:
                    CreateTagValueInfo();
                    ~CreateTagValueInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag value content (required).
                     * @return TagValue Tag value content (required).
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置Tag value content (required).
                     * @param _tagValue Tag value content (required).
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                    /**
                     * 获取Tag value weight (optional, positive integer, default: 1). A smaller value indicates a higher ranking. If this parameter is not specified or a value less than or equal to 0 is specified, the default value 1 is used.
                     * @return Weight Tag value weight (optional, positive integer, default: 1). A smaller value indicates a higher ranking. If this parameter is not specified or a value less than or equal to 0 is specified, the default value 1 is used.
                     * 
                     */
                    int64_t GetWeight() const;

                    /**
                     * 设置Tag value weight (optional, positive integer, default: 1). A smaller value indicates a higher ranking. If this parameter is not specified or a value less than or equal to 0 is specified, the default value 1 is used.
                     * @param _weight Tag value weight (optional, positive integer, default: 1). A smaller value indicates a higher ranking. If this parameter is not specified or a value less than or equal to 0 is specified, the default value 1 is used.
                     * 
                     */
                    void SetWeight(const int64_t& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                private:

                    /**
                     * Tag value content (required).
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * Tag value weight (optional, positive integer, default: 1). A smaller value indicates a higher ranking. If this parameter is not specified or a value less than or equal to 0 is specified, the default value 1 is used.
                     */
                    int64_t m_weight;
                    bool m_weightHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUEINFO_H_
