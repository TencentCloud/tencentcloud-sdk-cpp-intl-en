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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FRAGMENT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FRAGMENT_H_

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
                * Code snippet.
                */
                class Fragment : public AbstractModel
                {
                public:
                    Fragment();
                    ~Fragment() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Field name.
                     * @return Name Field name.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Field name.
                     * @param _name Field name.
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
                     * 获取Field type
                     * @return Type Field type
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Field type
                     * @param _type Field type
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取Table field description.
                     * @return Comment Table field description.
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Table field description.
                     * @param _comment Table field description.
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
                     * 获取Snippet content.
                     * @return Content Snippet content.
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置Snippet content.
                     * @param _content Snippet content.
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取Snippet language.
                     * @return Lang Snippet language.
                     * 
                     */
                    std::string GetLang() const;

                    /**
                     * 设置Snippet language.
                     * @param _lang Snippet language.
                     * 
                     */
                    void SetLang(const std::string& _lang);

                    /**
                     * 判断参数 Lang 是否已赋值
                     * @return Lang 是否已赋值
                     * 
                     */
                    bool LangHasBeenSet() const;

                private:

                    /**
                     * Field name.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Field type
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Table field description.
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Snippet content.
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * Snippet language.
                     */
                    std::string m_lang;
                    bool m_langHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FRAGMENT_H_
