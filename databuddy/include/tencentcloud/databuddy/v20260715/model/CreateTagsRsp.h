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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagIdRelation.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagResultItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateTag response
                */
                class CreateTagsRsp : public AbstractModel
                {
                public:
                    CreateTagsRsp();
                    ~CreateTagsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Response message
                     * @return Message Response message
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置Response message
                     * @param _message Response message
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取List of IDs of successfully created tags
                     * @return TagIds List of IDs of successfully created tags
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置List of IDs of successfully created tags
                     * @param _tagIds List of IDs of successfully created tags
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取List of associations between tags and tag values
                     * @return Tags List of associations between tags and tag values
                     * 
                     */
                    std::vector<TagIdRelation> GetTags() const;

                    /**
                     * 设置List of associations between tags and tag values
                     * @param _tags List of associations between tags and tag values
                     * 
                     */
                    void SetTags(const std::vector<TagIdRelation>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取Creation result of each tag (in the same order as the requested Tags[])
                     * @return Items Creation result of each tag (in the same order as the requested Tags[])
                     * 
                     */
                    std::vector<CreateTagResultItem> GetItems() const;

                    /**
                     * 设置Creation result of each tag (in the same order as the requested Tags[])
                     * @param _items Creation result of each tag (in the same order as the requested Tags[])
                     * 
                     */
                    void SetItems(const std::vector<CreateTagResultItem>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * Response message
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * List of IDs of successfully created tags
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * List of associations between tags and tag values
                     */
                    std::vector<TagIdRelation> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * Creation result of each tag (in the same order as the requested Tags[])
                     */
                    std::vector<CreateTagResultItem> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSRSP_H_
