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

#include <tencentcloud/csip/v20221121/model/ImageBuildRiskDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ImageBuildRiskDetail::ImageBuildRiskDetail() :
    m_idHasBeenSet(false),
    m_ruleIdHasBeenSet(false),
    m_ruleNameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_instructionHasBeenSet(false),
    m_imageIdHasBeenSet(false),
    m_layerIdHasBeenSet(false),
    m_layerIndexHasBeenSet(false),
    m_levelHasBeenSet(false),
    m_affectedRegistryImageCountHasBeenSet(false),
    m_affectedCICDImageCountHasBeenSet(false),
    m_firstFoundTimeHasBeenSet(false),
    m_latestFoundTimeHasBeenSet(false),
    m_fixSuggestionHasBeenSet(false),
    m_imageNameHasBeenSet(false),
    m_imageTagHasBeenSet(false)
{
}

CoreInternalOutcome ImageBuildRiskDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("RuleId") && !value["RuleId"].IsNull())
    {
        if (!value["RuleId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.RuleId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ruleId = value["RuleId"].GetUint64();
        m_ruleIdHasBeenSet = true;
    }

    if (value.HasMember("RuleName") && !value["RuleName"].IsNull())
    {
        if (!value["RuleName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.RuleName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleName = string(value["RuleName"].GetString());
        m_ruleNameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Instruction") && !value["Instruction"].IsNull())
    {
        if (!value["Instruction"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.Instruction` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instruction = string(value["Instruction"].GetString());
        m_instructionHasBeenSet = true;
    }

    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.ImageId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = value["ImageId"].GetUint64();
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("LayerId") && !value["LayerId"].IsNull())
    {
        if (!value["LayerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.LayerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_layerId = string(value["LayerId"].GetString());
        m_layerIdHasBeenSet = true;
    }

    if (value.HasMember("LayerIndex") && !value["LayerIndex"].IsNull())
    {
        if (!value["LayerIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.LayerIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_layerIndex = value["LayerIndex"].GetUint64();
        m_layerIndexHasBeenSet = true;
    }

    if (value.HasMember("Level") && !value["Level"].IsNull())
    {
        if (!value["Level"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.Level` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_level = string(value["Level"].GetString());
        m_levelHasBeenSet = true;
    }

    if (value.HasMember("AffectedRegistryImageCount") && !value["AffectedRegistryImageCount"].IsNull())
    {
        if (!value["AffectedRegistryImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.AffectedRegistryImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedRegistryImageCount = value["AffectedRegistryImageCount"].GetUint64();
        m_affectedRegistryImageCountHasBeenSet = true;
    }

    if (value.HasMember("AffectedCICDImageCount") && !value["AffectedCICDImageCount"].IsNull())
    {
        if (!value["AffectedCICDImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.AffectedCICDImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedCICDImageCount = value["AffectedCICDImageCount"].GetUint64();
        m_affectedCICDImageCountHasBeenSet = true;
    }

    if (value.HasMember("FirstFoundTime") && !value["FirstFoundTime"].IsNull())
    {
        if (!value["FirstFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.FirstFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstFoundTime = string(value["FirstFoundTime"].GetString());
        m_firstFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("LatestFoundTime") && !value["LatestFoundTime"].IsNull())
    {
        if (!value["LatestFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.LatestFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestFoundTime = string(value["LatestFoundTime"].GetString());
        m_latestFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("FixSuggestion") && !value["FixSuggestion"].IsNull())
    {
        if (!value["FixSuggestion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.FixSuggestion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fixSuggestion = string(value["FixSuggestion"].GetString());
        m_fixSuggestionHasBeenSet = true;
    }

    if (value.HasMember("ImageName") && !value["ImageName"].IsNull())
    {
        if (!value["ImageName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.ImageName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageName = string(value["ImageName"].GetString());
        m_imageNameHasBeenSet = true;
    }

    if (value.HasMember("ImageTag") && !value["ImageTag"].IsNull())
    {
        if (!value["ImageTag"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageBuildRiskDetail.ImageTag` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageTag = string(value["ImageTag"].GetString());
        m_imageTagHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageBuildRiskDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_ruleIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ruleId, allocator);
    }

    if (m_ruleNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ruleName.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_instructionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Instruction";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instruction.c_str(), allocator).Move(), allocator);
    }

    if (m_imageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_imageId, allocator);
    }

    if (m_layerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_layerId.c_str(), allocator).Move(), allocator);
    }

    if (m_layerIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_layerIndex, allocator);
    }

    if (m_levelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Level";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_level.c_str(), allocator).Move(), allocator);
    }

    if (m_affectedRegistryImageCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedRegistryImageCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedRegistryImageCount, allocator);
    }

    if (m_affectedCICDImageCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedCICDImageCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedCICDImageCount, allocator);
    }

    if (m_firstFoundTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstFoundTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_firstFoundTime.c_str(), allocator).Move(), allocator);
    }

    if (m_latestFoundTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatestFoundTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_latestFoundTime.c_str(), allocator).Move(), allocator);
    }

    if (m_fixSuggestionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FixSuggestion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fixSuggestion.c_str(), allocator).Move(), allocator);
    }

    if (m_imageNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageName.c_str(), allocator).Move(), allocator);
    }

    if (m_imageTagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageTag";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageTag.c_str(), allocator).Move(), allocator);
    }

}


uint64_t ImageBuildRiskDetail::GetId() const
{
    return m_id;
}

void ImageBuildRiskDetail::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool ImageBuildRiskDetail::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

uint64_t ImageBuildRiskDetail::GetRuleId() const
{
    return m_ruleId;
}

void ImageBuildRiskDetail::SetRuleId(const uint64_t& _ruleId)
{
    m_ruleId = _ruleId;
    m_ruleIdHasBeenSet = true;
}

bool ImageBuildRiskDetail::RuleIdHasBeenSet() const
{
    return m_ruleIdHasBeenSet;
}

string ImageBuildRiskDetail::GetRuleName() const
{
    return m_ruleName;
}

void ImageBuildRiskDetail::SetRuleName(const string& _ruleName)
{
    m_ruleName = _ruleName;
    m_ruleNameHasBeenSet = true;
}

bool ImageBuildRiskDetail::RuleNameHasBeenSet() const
{
    return m_ruleNameHasBeenSet;
}

string ImageBuildRiskDetail::GetDescription() const
{
    return m_description;
}

void ImageBuildRiskDetail::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool ImageBuildRiskDetail::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string ImageBuildRiskDetail::GetInstruction() const
{
    return m_instruction;
}

void ImageBuildRiskDetail::SetInstruction(const string& _instruction)
{
    m_instruction = _instruction;
    m_instructionHasBeenSet = true;
}

bool ImageBuildRiskDetail::InstructionHasBeenSet() const
{
    return m_instructionHasBeenSet;
}

uint64_t ImageBuildRiskDetail::GetImageId() const
{
    return m_imageId;
}

void ImageBuildRiskDetail::SetImageId(const uint64_t& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool ImageBuildRiskDetail::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

string ImageBuildRiskDetail::GetLayerId() const
{
    return m_layerId;
}

void ImageBuildRiskDetail::SetLayerId(const string& _layerId)
{
    m_layerId = _layerId;
    m_layerIdHasBeenSet = true;
}

bool ImageBuildRiskDetail::LayerIdHasBeenSet() const
{
    return m_layerIdHasBeenSet;
}

uint64_t ImageBuildRiskDetail::GetLayerIndex() const
{
    return m_layerIndex;
}

void ImageBuildRiskDetail::SetLayerIndex(const uint64_t& _layerIndex)
{
    m_layerIndex = _layerIndex;
    m_layerIndexHasBeenSet = true;
}

bool ImageBuildRiskDetail::LayerIndexHasBeenSet() const
{
    return m_layerIndexHasBeenSet;
}

string ImageBuildRiskDetail::GetLevel() const
{
    return m_level;
}

void ImageBuildRiskDetail::SetLevel(const string& _level)
{
    m_level = _level;
    m_levelHasBeenSet = true;
}

bool ImageBuildRiskDetail::LevelHasBeenSet() const
{
    return m_levelHasBeenSet;
}

uint64_t ImageBuildRiskDetail::GetAffectedRegistryImageCount() const
{
    return m_affectedRegistryImageCount;
}

void ImageBuildRiskDetail::SetAffectedRegistryImageCount(const uint64_t& _affectedRegistryImageCount)
{
    m_affectedRegistryImageCount = _affectedRegistryImageCount;
    m_affectedRegistryImageCountHasBeenSet = true;
}

bool ImageBuildRiskDetail::AffectedRegistryImageCountHasBeenSet() const
{
    return m_affectedRegistryImageCountHasBeenSet;
}

uint64_t ImageBuildRiskDetail::GetAffectedCICDImageCount() const
{
    return m_affectedCICDImageCount;
}

void ImageBuildRiskDetail::SetAffectedCICDImageCount(const uint64_t& _affectedCICDImageCount)
{
    m_affectedCICDImageCount = _affectedCICDImageCount;
    m_affectedCICDImageCountHasBeenSet = true;
}

bool ImageBuildRiskDetail::AffectedCICDImageCountHasBeenSet() const
{
    return m_affectedCICDImageCountHasBeenSet;
}

string ImageBuildRiskDetail::GetFirstFoundTime() const
{
    return m_firstFoundTime;
}

void ImageBuildRiskDetail::SetFirstFoundTime(const string& _firstFoundTime)
{
    m_firstFoundTime = _firstFoundTime;
    m_firstFoundTimeHasBeenSet = true;
}

bool ImageBuildRiskDetail::FirstFoundTimeHasBeenSet() const
{
    return m_firstFoundTimeHasBeenSet;
}

string ImageBuildRiskDetail::GetLatestFoundTime() const
{
    return m_latestFoundTime;
}

void ImageBuildRiskDetail::SetLatestFoundTime(const string& _latestFoundTime)
{
    m_latestFoundTime = _latestFoundTime;
    m_latestFoundTimeHasBeenSet = true;
}

bool ImageBuildRiskDetail::LatestFoundTimeHasBeenSet() const
{
    return m_latestFoundTimeHasBeenSet;
}

string ImageBuildRiskDetail::GetFixSuggestion() const
{
    return m_fixSuggestion;
}

void ImageBuildRiskDetail::SetFixSuggestion(const string& _fixSuggestion)
{
    m_fixSuggestion = _fixSuggestion;
    m_fixSuggestionHasBeenSet = true;
}

bool ImageBuildRiskDetail::FixSuggestionHasBeenSet() const
{
    return m_fixSuggestionHasBeenSet;
}

string ImageBuildRiskDetail::GetImageName() const
{
    return m_imageName;
}

void ImageBuildRiskDetail::SetImageName(const string& _imageName)
{
    m_imageName = _imageName;
    m_imageNameHasBeenSet = true;
}

bool ImageBuildRiskDetail::ImageNameHasBeenSet() const
{
    return m_imageNameHasBeenSet;
}

string ImageBuildRiskDetail::GetImageTag() const
{
    return m_imageTag;
}

void ImageBuildRiskDetail::SetImageTag(const string& _imageTag)
{
    m_imageTag = _imageTag;
    m_imageTagHasBeenSet = true;
}

bool ImageBuildRiskDetail::ImageTagHasBeenSet() const
{
    return m_imageTagHasBeenSet;
}

