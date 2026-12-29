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

#include <tencentcloud/csip/v20221121/model/ImageSensitiveFileMatchDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ImageSensitiveFileMatchDetail::ImageSensitiveFileMatchDetail() :
    m_startLineHasBeenSet(false),
    m_endLineHasBeenSet(false),
    m_matchDataHasBeenSet(false),
    m_ruleIdHasBeenSet(false),
    m_ruleNameHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_fixSuggestionHasBeenSet(false),
    m_levelHasBeenSet(false)
{
}

CoreInternalOutcome ImageSensitiveFileMatchDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("StartLine") && !value["StartLine"].IsNull())
    {
        if (!value["StartLine"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.StartLine` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_startLine = value["StartLine"].GetUint64();
        m_startLineHasBeenSet = true;
    }

    if (value.HasMember("EndLine") && !value["EndLine"].IsNull())
    {
        if (!value["EndLine"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.EndLine` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_endLine = value["EndLine"].GetUint64();
        m_endLineHasBeenSet = true;
    }

    if (value.HasMember("MatchData") && !value["MatchData"].IsNull())
    {
        if (!value["MatchData"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.MatchData` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_matchData = string(value["MatchData"].GetString());
        m_matchDataHasBeenSet = true;
    }

    if (value.HasMember("RuleId") && !value["RuleId"].IsNull())
    {
        if (!value["RuleId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.RuleId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleId = string(value["RuleId"].GetString());
        m_ruleIdHasBeenSet = true;
    }

    if (value.HasMember("RuleName") && !value["RuleName"].IsNull())
    {
        if (!value["RuleName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.RuleName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleName = string(value["RuleName"].GetString());
        m_ruleNameHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("FixSuggestion") && !value["FixSuggestion"].IsNull())
    {
        if (!value["FixSuggestion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.FixSuggestion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fixSuggestion = string(value["FixSuggestion"].GetString());
        m_fixSuggestionHasBeenSet = true;
    }

    if (value.HasMember("Level") && !value["Level"].IsNull())
    {
        if (!value["Level"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileMatchDetail.Level` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_level = string(value["Level"].GetString());
        m_levelHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageSensitiveFileMatchDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_startLineHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartLine";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startLine, allocator);
    }

    if (m_endLineHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndLine";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_endLine, allocator);
    }

    if (m_matchDataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MatchData";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_matchData.c_str(), allocator).Move(), allocator);
    }

    if (m_ruleIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ruleId.c_str(), allocator).Move(), allocator);
    }

    if (m_ruleNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ruleName.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_fixSuggestionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FixSuggestion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fixSuggestion.c_str(), allocator).Move(), allocator);
    }

    if (m_levelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Level";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_level.c_str(), allocator).Move(), allocator);
    }

}


uint64_t ImageSensitiveFileMatchDetail::GetStartLine() const
{
    return m_startLine;
}

void ImageSensitiveFileMatchDetail::SetStartLine(const uint64_t& _startLine)
{
    m_startLine = _startLine;
    m_startLineHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::StartLineHasBeenSet() const
{
    return m_startLineHasBeenSet;
}

uint64_t ImageSensitiveFileMatchDetail::GetEndLine() const
{
    return m_endLine;
}

void ImageSensitiveFileMatchDetail::SetEndLine(const uint64_t& _endLine)
{
    m_endLine = _endLine;
    m_endLineHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::EndLineHasBeenSet() const
{
    return m_endLineHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetMatchData() const
{
    return m_matchData;
}

void ImageSensitiveFileMatchDetail::SetMatchData(const string& _matchData)
{
    m_matchData = _matchData;
    m_matchDataHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::MatchDataHasBeenSet() const
{
    return m_matchDataHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetRuleId() const
{
    return m_ruleId;
}

void ImageSensitiveFileMatchDetail::SetRuleId(const string& _ruleId)
{
    m_ruleId = _ruleId;
    m_ruleIdHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::RuleIdHasBeenSet() const
{
    return m_ruleIdHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetRuleName() const
{
    return m_ruleName;
}

void ImageSensitiveFileMatchDetail::SetRuleName(const string& _ruleName)
{
    m_ruleName = _ruleName;
    m_ruleNameHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::RuleNameHasBeenSet() const
{
    return m_ruleNameHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetCategory() const
{
    return m_category;
}

void ImageSensitiveFileMatchDetail::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetDescription() const
{
    return m_description;
}

void ImageSensitiveFileMatchDetail::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetFixSuggestion() const
{
    return m_fixSuggestion;
}

void ImageSensitiveFileMatchDetail::SetFixSuggestion(const string& _fixSuggestion)
{
    m_fixSuggestion = _fixSuggestion;
    m_fixSuggestionHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::FixSuggestionHasBeenSet() const
{
    return m_fixSuggestionHasBeenSet;
}

string ImageSensitiveFileMatchDetail::GetLevel() const
{
    return m_level;
}

void ImageSensitiveFileMatchDetail::SetLevel(const string& _level)
{
    m_level = _level;
    m_levelHasBeenSet = true;
}

bool ImageSensitiveFileMatchDetail::LevelHasBeenSet() const
{
    return m_levelHasBeenSet;
}

