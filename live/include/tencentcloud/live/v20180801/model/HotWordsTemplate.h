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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_HOTWORDSTEMPLATE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_HOTWORDSTEMPLATE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/live/v20180801/model/TermPhrase.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * Subtitle hotword template.
                */
                class HotWordsTemplate : public AbstractModel
                {
                public:
                    HotWordsTemplate();
                    ~HotWordsTemplate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Template ID. This parameter is not required when calling CreateHotWordsTemplate.<br>This parameter is required when calling ModifyHotWordsTemplate.</p>
                     * @return TemplateId <p>Template ID. This parameter is not required when calling CreateHotWordsTemplate.<br>This parameter is required when calling ModifyHotWordsTemplate.</p>
                     * 
                     */
                    int64_t GetTemplateId() const;

                    /**
                     * 设置<p>Template ID. This parameter is not required when calling CreateHotWordsTemplate.<br>This parameter is required when calling ModifyHotWordsTemplate.</p>
                     * @param _templateId <p>Template ID. This parameter is not required when calling CreateHotWordsTemplate.<br>This parameter is required when calling ModifyHotWordsTemplate.</p>
                     * 
                     */
                    void SetTemplateId(const int64_t& _templateId);

                    /**
                     * 判断参数 TemplateId 是否已赋值
                     * @return TemplateId 是否已赋值
                     * 
                     */
                    bool TemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>Template name. This parameter is required when calling CreateHotWordsTemplate.</p>
                     * @return Name <p>Template name. This parameter is required when calling CreateHotWordsTemplate.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Template name. This parameter is required when calling CreateHotWordsTemplate.</p>
                     * @param _name <p>Template name. This parameter is required when calling CreateHotWordsTemplate.</p>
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
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Hot words and weights, separated by commas.</p>
                     * @return WordList <p>Hot words and weights, separated by commas.</p>
                     * 
                     */
                    std::string GetWordList() const;

                    /**
                     * 设置<p>Hot words and weights, separated by commas.</p>
                     * @param _wordList <p>Hot words and weights, separated by commas.</p>
                     * 
                     */
                    void SetWordList(const std::string& _wordList);

                    /**
                     * 判断参数 WordList 是否已赋值
                     * @return WordList 是否已赋值
                     * 
                     */
                    bool WordListHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update time.</p>
                     * @return UpdateTime <p>Update time.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time.</p>
                     * @param _updateTime <p>Update time.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Lexicon type. hotword: hot words; term: terminology lexicon.</p>
                     * @return Type <p>Lexicon type. hotword: hot words; term: terminology lexicon.</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Lexicon type. hotword: hot words; term: terminology lexicon.</p>
                     * @param _type <p>Lexicon type. hotword: hot words; term: terminology lexicon.</p>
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
                     * 获取<p>Terminology library id. This parameter is valid only when type is term.</p>
                     * @return TermBase <p>Terminology library id. This parameter is valid only when type is term.</p>
                     * 
                     */
                    std::string GetTermBase() const;

                    /**
                     * 设置<p>Terminology library id. This parameter is valid only when type is term.</p>
                     * @param _termBase <p>Terminology library id. This parameter is valid only when type is term.</p>
                     * 
                     */
                    void SetTermBase(const std::string& _termBase);

                    /**
                     * 判断参数 TermBase 是否已赋值
                     * @return TermBase 是否已赋值
                     * 
                     */
                    bool TermBaseHasBeenSet() const;

                    /**
                     * 获取<p>Valid for terminology. Source language.</p>
                     * @return Source <p>Valid for terminology. Source language.</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>Valid for terminology. Source language.</p>
                     * @param _source <p>Valid for terminology. Source language.</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>Valid for terminology. Target language.</p>
                     * @return Target <p>Valid for terminology. Target language.</p>
                     * 
                     */
                    std::string GetTarget() const;

                    /**
                     * 设置<p>Valid for terminology. Target language.</p>
                     * @param _target <p>Valid for terminology. Target language.</p>
                     * 
                     */
                    void SetTarget(const std::string& _target);

                    /**
                     * 判断参数 Target 是否已赋值
                     * @return Target 是否已赋值
                     * 
                     */
                    bool TargetHasBeenSet() const;

                    /**
                     * 获取<p>Valid for terminology. Indicates whether it is bidirectional.</p>
                     * @return Reversible <p>Valid for terminology. Indicates whether it is bidirectional.</p>
                     * 
                     */
                    bool GetReversible() const;

                    /**
                     * 设置<p>Valid for terminology. Indicates whether it is bidirectional.</p>
                     * @param _reversible <p>Valid for terminology. Indicates whether it is bidirectional.</p>
                     * 
                     */
                    void SetReversible(const bool& _reversible);

                    /**
                     * 判断参数 Reversible 是否已赋值
                     * @return Reversible 是否已赋值
                     * 
                     */
                    bool ReversibleHasBeenSet() const;

                    /**
                     * 获取<p>Valid for terminology. Term pair.</p>
                     * @return TermPhrase <p>Valid for terminology. Term pair.</p>
                     * 
                     */
                    std::vector<TermPhrase> GetTermPhrase() const;

                    /**
                     * 设置<p>Valid for terminology. Term pair.</p>
                     * @param _termPhrase <p>Valid for terminology. Term pair.</p>
                     * 
                     */
                    void SetTermPhrase(const std::vector<TermPhrase>& _termPhrase);

                    /**
                     * 判断参数 TermPhrase 是否已赋值
                     * @return TermPhrase 是否已赋值
                     * 
                     */
                    bool TermPhraseHasBeenSet() const;

                private:

                    /**
                     * <p>Template ID. This parameter is not required when calling CreateHotWordsTemplate.<br>This parameter is required when calling ModifyHotWordsTemplate.</p>
                     */
                    int64_t m_templateId;
                    bool m_templateIdHasBeenSet;

                    /**
                     * <p>Template name. This parameter is required when calling CreateHotWordsTemplate.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Hot words and weights, separated by commas.</p>
                     */
                    std::string m_wordList;
                    bool m_wordListHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Lexicon type. hotword: hot words; term: terminology lexicon.</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Terminology library id. This parameter is valid only when type is term.</p>
                     */
                    std::string m_termBase;
                    bool m_termBaseHasBeenSet;

                    /**
                     * <p>Valid for terminology. Source language.</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>Valid for terminology. Target language.</p>
                     */
                    std::string m_target;
                    bool m_targetHasBeenSet;

                    /**
                     * <p>Valid for terminology. Indicates whether it is bidirectional.</p>
                     */
                    bool m_reversible;
                    bool m_reversibleHasBeenSet;

                    /**
                     * <p>Valid for terminology. Term pair.</p>
                     */
                    std::vector<TermPhrase> m_termPhrase;
                    bool m_termPhraseHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_HOTWORDSTEMPLATE_H_
