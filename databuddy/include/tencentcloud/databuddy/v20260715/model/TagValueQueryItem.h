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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEQUERYITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEQUERYITEM_H_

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
                * Query item for tags and values. Element of the QueryItems list in the GetTags API (input parameter only).
                */
                class TagValueQueryItem : public AbstractModel
                {
                public:
                    TagValueQueryItem();
                    ~TagValueQueryItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID (required). Source: Items[].TagId returned by ListTags.
                     * @return TagId Tag ID (required). Source: Items[].TagId returned by ListTags.
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置Tag ID (required). Source: Items[].TagId returned by ListTags.
                     * @param _tagId Tag ID (required). Source: Items[].TagId returned by ListTags.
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
                     * 获取List of tag value IDs to query under this tag (optional. If not passed, an empty list of TagValues is returned). Source: Items[].TagValues[].TagValueId returned by ListTags.
                     * @return TagValueIds List of tag value IDs to query under this tag (optional. If not passed, an empty list of TagValues is returned). Source: Items[].TagValues[].TagValueId returned by ListTags.
                     * 
                     */
                    std::vector<std::string> GetTagValueIds() const;

                    /**
                     * 设置List of tag value IDs to query under this tag (optional. If not passed, an empty list of TagValues is returned). Source: Items[].TagValues[].TagValueId returned by ListTags.
                     * @param _tagValueIds List of tag value IDs to query under this tag (optional. If not passed, an empty list of TagValues is returned). Source: Items[].TagValues[].TagValueId returned by ListTags.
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
                     * Tag ID (required). Source: Items[].TagId returned by ListTags.
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * List of tag value IDs to query under this tag (optional. If not passed, an empty list of TagValues is returned). Source: Items[].TagValues[].TagValueId returned by ListTags.
                     */
                    std::vector<std::string> m_tagValueIds;
                    bool m_tagValueIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEQUERYITEM_H_
