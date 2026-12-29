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

#include <tencentcloud/csip/v20221121/model/LocalImageBuildRisk.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageBuildRisk::LocalImageBuildRisk() :
    m_idHasBeenSet(false),
    m_ruleIdHasBeenSet(false),
    m_ruleNameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_instructionHasBeenSet(false),
    m_imageIdHasBeenSet(false),
    m_levelHasBeenSet(false),
    m_affectedLocalImageCountHasBeenSet(false),
    m_firstFoundTimeHasBeenSet(false),
    m_latestFoundTimeHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_ownerUinHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageBuildRisk::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("RuleId") && !value["RuleId"].IsNull())
    {
        if (!value["RuleId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.RuleId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ruleId = value["RuleId"].GetUint64();
        m_ruleIdHasBeenSet = true;
    }

    if (value.HasMember("RuleName") && !value["RuleName"].IsNull())
    {
        if (!value["RuleName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.RuleName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleName = string(value["RuleName"].GetString());
        m_ruleNameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Instruction") && !value["Instruction"].IsNull())
    {
        if (!value["Instruction"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.Instruction` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instruction = string(value["Instruction"].GetString());
        m_instructionHasBeenSet = true;
    }

    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.ImageId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = value["ImageId"].GetUint64();
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("Level") && !value["Level"].IsNull())
    {
        if (!value["Level"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.Level` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_level = string(value["Level"].GetString());
        m_levelHasBeenSet = true;
    }

    if (value.HasMember("AffectedLocalImageCount") && !value["AffectedLocalImageCount"].IsNull())
    {
        if (!value["AffectedLocalImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.AffectedLocalImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedLocalImageCount = value["AffectedLocalImageCount"].GetUint64();
        m_affectedLocalImageCountHasBeenSet = true;
    }

    if (value.HasMember("FirstFoundTime") && !value["FirstFoundTime"].IsNull())
    {
        if (!value["FirstFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.FirstFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstFoundTime = string(value["FirstFoundTime"].GetString());
        m_firstFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("LatestFoundTime") && !value["LatestFoundTime"].IsNull())
    {
        if (!value["LatestFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.LatestFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestFoundTime = string(value["LatestFoundTime"].GetString());
        m_latestFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageBuildRisk.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageBuildRisk::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_levelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Level";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_level.c_str(), allocator).Move(), allocator);
    }

    if (m_affectedLocalImageCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedLocalImageCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedLocalImageCount, allocator);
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

    if (m_ownerAccountNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAccountName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerAccountName.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppId, allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerUin.c_str(), allocator).Move(), allocator);
    }

}


uint64_t LocalImageBuildRisk::GetId() const
{
    return m_id;
}

void LocalImageBuildRisk::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool LocalImageBuildRisk::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

uint64_t LocalImageBuildRisk::GetRuleId() const
{
    return m_ruleId;
}

void LocalImageBuildRisk::SetRuleId(const uint64_t& _ruleId)
{
    m_ruleId = _ruleId;
    m_ruleIdHasBeenSet = true;
}

bool LocalImageBuildRisk::RuleIdHasBeenSet() const
{
    return m_ruleIdHasBeenSet;
}

string LocalImageBuildRisk::GetRuleName() const
{
    return m_ruleName;
}

void LocalImageBuildRisk::SetRuleName(const string& _ruleName)
{
    m_ruleName = _ruleName;
    m_ruleNameHasBeenSet = true;
}

bool LocalImageBuildRisk::RuleNameHasBeenSet() const
{
    return m_ruleNameHasBeenSet;
}

string LocalImageBuildRisk::GetDescription() const
{
    return m_description;
}

void LocalImageBuildRisk::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool LocalImageBuildRisk::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string LocalImageBuildRisk::GetInstruction() const
{
    return m_instruction;
}

void LocalImageBuildRisk::SetInstruction(const string& _instruction)
{
    m_instruction = _instruction;
    m_instructionHasBeenSet = true;
}

bool LocalImageBuildRisk::InstructionHasBeenSet() const
{
    return m_instructionHasBeenSet;
}

uint64_t LocalImageBuildRisk::GetImageId() const
{
    return m_imageId;
}

void LocalImageBuildRisk::SetImageId(const uint64_t& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool LocalImageBuildRisk::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

string LocalImageBuildRisk::GetLevel() const
{
    return m_level;
}

void LocalImageBuildRisk::SetLevel(const string& _level)
{
    m_level = _level;
    m_levelHasBeenSet = true;
}

bool LocalImageBuildRisk::LevelHasBeenSet() const
{
    return m_levelHasBeenSet;
}

uint64_t LocalImageBuildRisk::GetAffectedLocalImageCount() const
{
    return m_affectedLocalImageCount;
}

void LocalImageBuildRisk::SetAffectedLocalImageCount(const uint64_t& _affectedLocalImageCount)
{
    m_affectedLocalImageCount = _affectedLocalImageCount;
    m_affectedLocalImageCountHasBeenSet = true;
}

bool LocalImageBuildRisk::AffectedLocalImageCountHasBeenSet() const
{
    return m_affectedLocalImageCountHasBeenSet;
}

string LocalImageBuildRisk::GetFirstFoundTime() const
{
    return m_firstFoundTime;
}

void LocalImageBuildRisk::SetFirstFoundTime(const string& _firstFoundTime)
{
    m_firstFoundTime = _firstFoundTime;
    m_firstFoundTimeHasBeenSet = true;
}

bool LocalImageBuildRisk::FirstFoundTimeHasBeenSet() const
{
    return m_firstFoundTimeHasBeenSet;
}

string LocalImageBuildRisk::GetLatestFoundTime() const
{
    return m_latestFoundTime;
}

void LocalImageBuildRisk::SetLatestFoundTime(const string& _latestFoundTime)
{
    m_latestFoundTime = _latestFoundTime;
    m_latestFoundTimeHasBeenSet = true;
}

bool LocalImageBuildRisk::LatestFoundTimeHasBeenSet() const
{
    return m_latestFoundTimeHasBeenSet;
}

string LocalImageBuildRisk::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void LocalImageBuildRisk::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool LocalImageBuildRisk::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

uint64_t LocalImageBuildRisk::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void LocalImageBuildRisk::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool LocalImageBuildRisk::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

string LocalImageBuildRisk::GetOwnerUin() const
{
    return m_ownerUin;
}

void LocalImageBuildRisk::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool LocalImageBuildRisk::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

