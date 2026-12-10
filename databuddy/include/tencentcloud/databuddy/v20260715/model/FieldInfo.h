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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FIELDINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FIELDINFO_H_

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
                * Unified search field information.
                */
                class FieldInfo : public AbstractModel
                {
                public:
                    FieldInfo();
                    ~FieldInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Field name</p>
                     * @return Name <p>Field name</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Field name</p>
                     * @param _name <p>Field name</p>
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
                     * 获取<p>Field description</p>
                     * @return Comment <p>Field description</p>
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置<p>Field description</p>
                     * @param _comment <p>Field description</p>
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
                     * 获取<p>Field type</p>
                     * @return Type <p>Field type</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Field type</p>
                     * @param _type <p>Field type</p>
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
                     * 获取<p>Language type</p>
                     * @return Lang <p>Language type</p>
                     * 
                     */
                    std::string GetLang() const;

                    /**
                     * 设置<p>Language type</p>
                     * @param _lang <p>Language type</p>
                     * 
                     */
                    void SetLang(const std::string& _lang);

                    /**
                     * 判断参数 Lang 是否已赋值
                     * @return Lang 是否已赋值
                     * 
                     */
                    bool LangHasBeenSet() const;

                    /**
                     * 获取<p>Field content or code snippet</p>
                     * @return Content <p>Field content or code snippet</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>Field content or code snippet</p>
                     * @param _content <p>Field content or code snippet</p>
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
                     * 获取<p>Field sample value</p>
                     * @return SampleValues <p>Field sample value</p>
                     * 
                     */
                    std::vector<std::string> GetSampleValues() const;

                    /**
                     * 设置<p>Field sample value</p>
                     * @param _sampleValues <p>Field sample value</p>
                     * 
                     */
                    void SetSampleValues(const std::vector<std::string>& _sampleValues);

                    /**
                     * 判断参数 SampleValues 是否已赋值
                     * @return SampleValues 是否已赋值
                     * 
                     */
                    bool SampleValuesHasBeenSet() const;

                private:

                    /**
                     * <p>Field name</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Field description</p>
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * <p>Field type</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Language type</p>
                     */
                    std::string m_lang;
                    bool m_langHasBeenSet;

                    /**
                     * <p>Field content or code snippet</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>Field sample value</p>
                     */
                    std::vector<std::string> m_sampleValues;
                    bool m_sampleValuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FIELDINFO_H_
