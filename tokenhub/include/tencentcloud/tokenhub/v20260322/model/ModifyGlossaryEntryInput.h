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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYGLOSSARYENTRYINPUT_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYGLOSSARYENTRYINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Modify a terminology entry
                */
                class ModifyGlossaryEntryInput : public AbstractModel
                {
                public:
                    ModifyGlossaryEntryInput();
                    ~ModifyGlossaryEntryInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Term entry ID. You can obtain it through the DescribeGlossaryEntries API.
                     * @return EntryId Term entry ID. You can obtain it through the DescribeGlossaryEntries API.
                     * 
                     */
                    std::string GetEntryId() const;

                    /**
                     * 设置Term entry ID. You can obtain it through the DescribeGlossaryEntries API.
                     * @param _entryId Term entry ID. You can obtain it through the DescribeGlossaryEntries API.
                     * 
                     */
                    void SetEntryId(const std::string& _entryId);

                    /**
                     * 判断参数 EntryId 是否已赋值
                     * @return EntryId 是否已赋值
                     * 
                     */
                    bool EntryIdHasBeenSet() const;

                    /**
                     * 获取Terminology of the source language. Maximum length: 1000 characters. If not specified, it remains unchanged.
                     * @return SourceTerm Terminology of the source language. Maximum length: 1000 characters. If not specified, it remains unchanged.
                     * 
                     */
                    std::string GetSourceTerm() const;

                    /**
                     * 设置Terminology of the source language. Maximum length: 1000 characters. If not specified, it remains unchanged.
                     * @param _sourceTerm Terminology of the source language. Maximum length: 1000 characters. If not specified, it remains unchanged.
                     * 
                     */
                    void SetSourceTerm(const std::string& _sourceTerm);

                    /**
                     * 判断参数 SourceTerm 是否已赋值
                     * @return SourceTerm 是否已赋值
                     * 
                     */
                    bool SourceTermHasBeenSet() const;

                    /**
                     * 获取Terminology of the target language. Maximum length: 1000 characters. If not passed, it remains unchanged.
                     * @return TargetTerm Terminology of the target language. Maximum length: 1000 characters. If not passed, it remains unchanged.
                     * 
                     */
                    std::string GetTargetTerm() const;

                    /**
                     * 设置Terminology of the target language. Maximum length: 1000 characters. If not passed, it remains unchanged.
                     * @param _targetTerm Terminology of the target language. Maximum length: 1000 characters. If not passed, it remains unchanged.
                     * 
                     */
                    void SetTargetTerm(const std::string& _targetTerm);

                    /**
                     * 判断参数 TargetTerm 是否已赋值
                     * @return TargetTerm 是否已赋值
                     * 
                     */
                    bool TargetTermHasBeenSet() const;

                private:

                    /**
                     * Term entry ID. You can obtain it through the DescribeGlossaryEntries API.
                     */
                    std::string m_entryId;
                    bool m_entryIdHasBeenSet;

                    /**
                     * Terminology of the source language. Maximum length: 1000 characters. If not specified, it remains unchanged.
                     */
                    std::string m_sourceTerm;
                    bool m_sourceTermHasBeenSet;

                    /**
                     * Terminology of the target language. Maximum length: 1000 characters. If not passed, it remains unchanged.
                     */
                    std::string m_targetTerm;
                    bool m_targetTermHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYGLOSSARYENTRYINPUT_H_
