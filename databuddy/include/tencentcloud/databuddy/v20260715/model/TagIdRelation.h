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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGIDRELATION_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGIDRELATION_H_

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
                * Single result of tag creation (Tags[] element returned by CreateTags)
                */
                class TagIdRelation : public AbstractModel
                {
                public:
                    TagIdRelation();
                    ~TagIdRelation() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取ID of the created tag
                     * @return TagId ID of the created tag
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置ID of the created tag
                     * @param _tagId ID of the created tag
                     * 
                     */
                    void SetTagId(const std::string& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取List of IDs of tag values created under this tag
                     * @return TagValueIds List of IDs of tag values created under this tag
                     * 
                     */
                    std::vector<std::string> GetTagValueIds() const;

                    /**
                     * 设置List of IDs of tag values created under this tag
                     * @param _tagValueIds List of IDs of tag values created under this tag
                     * 
                     */
                    void SetTagValueIds(const std::vector<std::string>& _tagValueIds);

                    /**
                     * 判断参数 TagValueIds 是否已赋值
                     * @return TagValueIds 是否已赋值
                     * 
                     */
                    bool TagValueIdsHasBeenSet() const;

                private:

                    /**
                     * ID of the created tag
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * List of IDs of tag values created under this tag
                     */
                    std::vector<std::string> m_tagValueIds;
                    bool m_tagValueIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGIDRELATION_H_
