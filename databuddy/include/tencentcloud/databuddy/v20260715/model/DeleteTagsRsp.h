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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSRSP_H_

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
                * Delete tag response
                */
                class DeleteTagsRsp : public AbstractModel
                {
                public:
                    DeleteTagsRsp();
                    ~DeleteTagsRsp() = default;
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
                     * 获取List of tag IDs that are physically deleted successfully (governance tags converted to custom tags are not included in this list)
                     * @return TagIds List of tag IDs that are physically deleted successfully (governance tags converted to custom tags are not included in this list)
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置List of tag IDs that are physically deleted successfully (governance tags converted to custom tags are not included in this list)
                     * @param _tagIds List of tag IDs that are physically deleted successfully (governance tags converted to custom tags are not included in this list)
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                private:

                    /**
                     * Response message
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * List of tag IDs that are physically deleted successfully (governance tags converted to custom tags are not included in this list)
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSRSP_H_
