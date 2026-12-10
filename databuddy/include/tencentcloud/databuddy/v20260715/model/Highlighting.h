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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_HIGHLIGHTING_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_HIGHLIGHTING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/Fragment.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Search hit highlights.
                */
                class Highlighting : public AbstractModel
                {
                public:
                    Highlighting();
                    ~Highlighting() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Name.
                     * @return Name Name.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Name.
                     * @param _name Name.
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
                     * 获取Description.
                     * @return Comment Description.
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Description.
                     * @param _comment Description.
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                    /**
                     * 获取Fragment.
                     * @return TextFragments Fragment.
                     * 
                     */
                    std::vector<Fragment> GetTextFragments() const;

                    /**
                     * 设置Fragment.
                     * @param _textFragments Fragment.
                     * 
                     */
                    void SetTextFragments(const std::vector<Fragment>& _textFragments);

                    /**
                     * 判断参数 TextFragments 是否已赋值
                     * @return TextFragments 是否已赋值
                     * 
                     */
                    bool TextFragmentsHasBeenSet() const;

                private:

                    /**
                     * Name.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Description.
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Fragment.
                     */
                    std::vector<Fragment> m_textFragments;
                    bool m_textFragmentsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_HIGHLIGHTING_H_
