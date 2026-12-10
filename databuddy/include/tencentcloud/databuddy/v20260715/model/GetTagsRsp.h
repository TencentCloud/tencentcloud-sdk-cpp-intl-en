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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTAGSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTAGSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagInfoResult.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Response to batch query of tag names and values
                */
                class GetTagsRsp : public AbstractModel
                {
                public:
                    GetTagsRsp();
                    ~GetTagsRsp() = default;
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
                     * 获取List of tag information results, corresponding to the order of the request parameter QueryItems.
                     * @return Items List of tag information results, corresponding to the order of the request parameter QueryItems.
                     * 
                     */
                    std::vector<TagInfoResult> GetItems() const;

                    /**
                     * 设置List of tag information results, corresponding to the order of the request parameter QueryItems.
                     * @param _items List of tag information results, corresponding to the order of the request parameter QueryItems.
                     * 
                     */
                    void SetItems(const std::vector<TagInfoResult>& _items);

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
                     * List of tag information results, corresponding to the order of the request parameter QueryItems.
                     */
                    std::vector<TagInfoResult> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTAGSRSP_H_
