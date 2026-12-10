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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFORESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFORESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagValueResultItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Tag information result in GetTags output parameters.
                */
                class TagInfoResult : public AbstractModel
                {
                public:
                    TagInfoResult();
                    ~TagInfoResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID; Corresponds to Items[].TagId returned by ListTags.
                     * @return TagId Tag ID; Corresponds to Items[].TagId returned by ListTags.
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置Tag ID; Corresponds to Items[].TagId returned by ListTags.
                     * @param _tagId Tag ID; Corresponds to Items[].TagId returned by ListTags.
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
                     * 获取Tag name; Corresponds to Items[].TagName returned by ListTags.
                     * @return TagName Tag name; Corresponds to Items[].TagName returned by ListTags.
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置Tag name; Corresponds to Items[].TagName returned by ListTags.
                     * @param _tagName Tag name; Corresponds to Items[].TagName returned by ListTags.
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取List of tag value results under this tag; If TagValueIds is passed in the request, only the corresponding values are returned. If not, an empty list is returned.
                     * @return TagValues List of tag value results under this tag; If TagValueIds is passed in the request, only the corresponding values are returned. If not, an empty list is returned.
                     * 
                     */
                    std::vector<TagValueResultItem> GetTagValues() const;

                    /**
                     * 设置List of tag value results under this tag; If TagValueIds is passed in the request, only the corresponding values are returned. If not, an empty list is returned.
                     * @param _tagValues List of tag value results under this tag; If TagValueIds is passed in the request, only the corresponding values are returned. If not, an empty list is returned.
                     * 
                     */
                    void SetTagValues(const std::vector<TagValueResultItem>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                private:

                    /**
                     * Tag ID; Corresponds to Items[].TagId returned by ListTags.
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Tag name; Corresponds to Items[].TagName returned by ListTags.
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * List of tag value results under this tag; If TagValueIds is passed in the request, only the corresponding values are returned. If not, an empty list is returned.
                     */
                    std::vector<TagValueResultItem> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFORESULT_H_
