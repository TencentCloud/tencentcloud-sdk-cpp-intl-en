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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEMATCHDETAIL_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEMATCHDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Sensitive file hit details of the image.
                */
                class ImageSensitiveFileMatchDetail : public AbstractModel
                {
                public:
                    ImageSensitiveFileMatchDetail();
                    ~ImageSensitiveFileMatchDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Line number where the risk starts.</p>
                     * @return StartLine <p>Line number where the risk starts.</p>
                     * 
                     */
                    uint64_t GetStartLine() const;

                    /**
                     * 设置<p>Line number where the risk starts.</p>
                     * @param _startLine <p>Line number where the risk starts.</p>
                     * 
                     */
                    void SetStartLine(const uint64_t& _startLine);

                    /**
                     * 判断参数 StartLine 是否已赋值
                     * @return StartLine 是否已赋值
                     * 
                     */
                    bool StartLineHasBeenSet() const;

                    /**
                     * 获取<p>Line number where the risk ends.</p>
                     * @return EndLine <p>Line number where the risk ends.</p>
                     * 
                     */
                    uint64_t GetEndLine() const;

                    /**
                     * 设置<p>Line number where the risk ends.</p>
                     * @param _endLine <p>Line number where the risk ends.</p>
                     * 
                     */
                    void SetEndLine(const uint64_t& _endLine);

                    /**
                     * 判断参数 EndLine 是否已赋值
                     * @return EndLine 是否已赋值
                     * 
                     */
                    bool EndLineHasBeenSet() const;

                    /**
                     * 获取<p>Desensitized risk information.</p>
                     * @return MatchData <p>Desensitized risk information.</p>
                     * 
                     */
                    std::string GetMatchData() const;

                    /**
                     * 设置<p>Desensitized risk information.</p>
                     * @param _matchData <p>Desensitized risk information.</p>
                     * 
                     */
                    void SetMatchData(const std::string& _matchData);

                    /**
                     * 判断参数 MatchData 是否已赋值
                     * @return MatchData 是否已赋值
                     * 
                     */
                    bool MatchDataHasBeenSet() const;

                    /**
                     * 获取<p>id of the hit rule.</p>
                     * @return RuleId <p>id of the hit rule.</p>
                     * 
                     */
                    std::string GetRuleId() const;

                    /**
                     * 设置<p>id of the hit rule.</p>
                     * @param _ruleId <p>id of the hit rule.</p>
                     * 
                     */
                    void SetRuleId(const std::string& _ruleId);

                    /**
                     * 判断参数 RuleId 是否已赋值
                     * @return RuleId 是否已赋值
                     * 
                     */
                    bool RuleIdHasBeenSet() const;

                    /**
                     * 获取<p>Name of the hit rule.</p>
                     * @return RuleName <p>Name of the hit rule.</p>
                     * 
                     */
                    std::string GetRuleName() const;

                    /**
                     * 设置<p>Name of the hit rule.</p>
                     * @param _ruleName <p>Name of the hit rule.</p>
                     * 
                     */
                    void SetRuleName(const std::string& _ruleName);

                    /**
                     * 判断参数 RuleName 是否已赋值
                     * @return RuleName 是否已赋值
                     * 
                     */
                    bool RuleNameHasBeenSet() const;

                    /**
                     * 获取<p>Category of the hit rule.</p>
                     * @return Category <p>Category of the hit rule.</p>
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置<p>Category of the hit rule.</p>
                     * @param _category <p>Category of the hit rule.</p>
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取<p>Rule description.</p>
                     * @return Description <p>Rule description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Rule description.</p>
                     * @param _description <p>Rule description.</p>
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
                     * 获取<p>Risk remediation suggestion.</p>
                     * @return FixSuggestion <p>Risk remediation suggestion.</p>
                     * 
                     */
                    std::string GetFixSuggestion() const;

                    /**
                     * 设置<p>Risk remediation suggestion.</p>
                     * @param _fixSuggestion <p>Risk remediation suggestion.</p>
                     * 
                     */
                    void SetFixSuggestion(const std::string& _fixSuggestion);

                    /**
                     * 判断参数 FixSuggestion 是否已赋值
                     * @return FixSuggestion 是否已赋值
                     * 
                     */
                    bool FixSuggestionHasBeenSet() const;

                    /**
                     * 获取<p>Risk level.</p><p>Valid values:</p><ul><li>LOW: low risk</li><li>MEDIUM: medium risk</li><li>HIGH: high risk</li><li>CRITICAL: critical risk</li></ul>
                     * @return Level <p>Risk level.</p><p>Valid values:</p><ul><li>LOW: low risk</li><li>MEDIUM: medium risk</li><li>HIGH: high risk</li><li>CRITICAL: critical risk</li></ul>
                     * 
                     */
                    std::string GetLevel() const;

                    /**
                     * 设置<p>Risk level.</p><p>Valid values:</p><ul><li>LOW: low risk</li><li>MEDIUM: medium risk</li><li>HIGH: high risk</li><li>CRITICAL: critical risk</li></ul>
                     * @param _level <p>Risk level.</p><p>Valid values:</p><ul><li>LOW: low risk</li><li>MEDIUM: medium risk</li><li>HIGH: high risk</li><li>CRITICAL: critical risk</li></ul>
                     * 
                     */
                    void SetLevel(const std::string& _level);

                    /**
                     * 判断参数 Level 是否已赋值
                     * @return Level 是否已赋值
                     * 
                     */
                    bool LevelHasBeenSet() const;

                private:

                    /**
                     * <p>Line number where the risk starts.</p>
                     */
                    uint64_t m_startLine;
                    bool m_startLineHasBeenSet;

                    /**
                     * <p>Line number where the risk ends.</p>
                     */
                    uint64_t m_endLine;
                    bool m_endLineHasBeenSet;

                    /**
                     * <p>Desensitized risk information.</p>
                     */
                    std::string m_matchData;
                    bool m_matchDataHasBeenSet;

                    /**
                     * <p>id of the hit rule.</p>
                     */
                    std::string m_ruleId;
                    bool m_ruleIdHasBeenSet;

                    /**
                     * <p>Name of the hit rule.</p>
                     */
                    std::string m_ruleName;
                    bool m_ruleNameHasBeenSet;

                    /**
                     * <p>Category of the hit rule.</p>
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * <p>Rule description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Risk remediation suggestion.</p>
                     */
                    std::string m_fixSuggestion;
                    bool m_fixSuggestionHasBeenSet;

                    /**
                     * <p>Risk level.</p><p>Valid values:</p><ul><li>LOW: low risk</li><li>MEDIUM: medium risk</li><li>HIGH: high risk</li><li>CRITICAL: critical risk</li></ul>
                     */
                    std::string m_level;
                    bool m_levelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEMATCHDETAIL_H_
