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

#include <tencentcloud/csip/v20221121/model/LocalImageVirus.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageVirus::LocalImageVirus() :
    m_pathHasBeenSet(false),
    m_riskLevelHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_virusNameHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_fileTypeHasBeenSet(false),
    m_fileNameHasBeenSet(false),
    m_fileMd5HasBeenSet(false),
    m_fileSizeHasBeenSet(false),
    m_firstDetectedTimeHasBeenSet(false),
    m_latestDetectedTimeHasBeenSet(false),
    m_imageIdHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_checkPlatformHasBeenSet(false),
    m_idHasBeenSet(false),
    m_suggestionHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_virusTypeHasBeenSet(false),
    m_affectedLocalImageCountHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageVirus::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("RiskLevel") && !value["RiskLevel"].IsNull())
    {
        if (!value["RiskLevel"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.RiskLevel` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_riskLevel = string(value["RiskLevel"].GetString());
        m_riskLevelHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("VirusName") && !value["VirusName"].IsNull())
    {
        if (!value["VirusName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.VirusName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_virusName = string(value["VirusName"].GetString());
        m_virusNameHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.Tags` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tags = string(value["Tags"].GetString());
        m_tagsHasBeenSet = true;
    }

    if (value.HasMember("FileType") && !value["FileType"].IsNull())
    {
        if (!value["FileType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.FileType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileType = string(value["FileType"].GetString());
        m_fileTypeHasBeenSet = true;
    }

    if (value.HasMember("FileName") && !value["FileName"].IsNull())
    {
        if (!value["FileName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.FileName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileName = string(value["FileName"].GetString());
        m_fileNameHasBeenSet = true;
    }

    if (value.HasMember("FileMd5") && !value["FileMd5"].IsNull())
    {
        if (!value["FileMd5"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.FileMd5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileMd5 = string(value["FileMd5"].GetString());
        m_fileMd5HasBeenSet = true;
    }

    if (value.HasMember("FileSize") && !value["FileSize"].IsNull())
    {
        if (!value["FileSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.FileSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_fileSize = value["FileSize"].GetUint64();
        m_fileSizeHasBeenSet = true;
    }

    if (value.HasMember("FirstDetectedTime") && !value["FirstDetectedTime"].IsNull())
    {
        if (!value["FirstDetectedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.FirstDetectedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstDetectedTime = string(value["FirstDetectedTime"].GetString());
        m_firstDetectedTimeHasBeenSet = true;
    }

    if (value.HasMember("LatestDetectedTime") && !value["LatestDetectedTime"].IsNull())
    {
        if (!value["LatestDetectedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.LatestDetectedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestDetectedTime = string(value["LatestDetectedTime"].GetString());
        m_latestDetectedTimeHasBeenSet = true;
    }

    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.ImageId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = string(value["ImageId"].GetString());
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("CheckPlatform") && !value["CheckPlatform"].IsNull())
    {
        if (!value["CheckPlatform"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.CheckPlatform` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_checkPlatform = string(value["CheckPlatform"].GetString());
        m_checkPlatformHasBeenSet = true;
    }

    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Suggestion") && !value["Suggestion"].IsNull())
    {
        if (!value["Suggestion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.Suggestion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_suggestion = string(value["Suggestion"].GetString());
        m_suggestionHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("VirusType") && !value["VirusType"].IsNull())
    {
        if (!value["VirusType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.VirusType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_virusType = string(value["VirusType"].GetString());
        m_virusTypeHasBeenSet = true;
    }

    if (value.HasMember("AffectedLocalImageCount") && !value["AffectedLocalImageCount"].IsNull())
    {
        if (!value["AffectedLocalImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageVirus.AffectedLocalImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedLocalImageCount = value["AffectedLocalImageCount"].GetUint64();
        m_affectedLocalImageCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageVirus::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_riskLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RiskLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_riskLevel.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_virusNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VirusName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_virusName.c_str(), allocator).Move(), allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tags.c_str(), allocator).Move(), allocator);
    }

    if (m_fileTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileType.c_str(), allocator).Move(), allocator);
    }

    if (m_fileNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileName.c_str(), allocator).Move(), allocator);
    }

    if (m_fileMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileMd5";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileMd5.c_str(), allocator).Move(), allocator);
    }

    if (m_fileSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_fileSize, allocator);
    }

    if (m_firstDetectedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstDetectedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_firstDetectedTime.c_str(), allocator).Move(), allocator);
    }

    if (m_latestDetectedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatestDetectedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_latestDetectedTime.c_str(), allocator).Move(), allocator);
    }

    if (m_imageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageId.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerAccountNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAccountName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerAccountName.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerUin.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppId, allocator);
    }

    if (m_checkPlatformHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CheckPlatform";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_checkPlatform.c_str(), allocator).Move(), allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_suggestionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Suggestion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_suggestion.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_virusTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VirusType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_virusType.c_str(), allocator).Move(), allocator);
    }

    if (m_affectedLocalImageCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedLocalImageCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedLocalImageCount, allocator);
    }

}


string LocalImageVirus::GetPath() const
{
    return m_path;
}

void LocalImageVirus::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool LocalImageVirus::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

string LocalImageVirus::GetRiskLevel() const
{
    return m_riskLevel;
}

void LocalImageVirus::SetRiskLevel(const string& _riskLevel)
{
    m_riskLevel = _riskLevel;
    m_riskLevelHasBeenSet = true;
}

bool LocalImageVirus::RiskLevelHasBeenSet() const
{
    return m_riskLevelHasBeenSet;
}

string LocalImageVirus::GetCategory() const
{
    return m_category;
}

void LocalImageVirus::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool LocalImageVirus::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string LocalImageVirus::GetVirusName() const
{
    return m_virusName;
}

void LocalImageVirus::SetVirusName(const string& _virusName)
{
    m_virusName = _virusName;
    m_virusNameHasBeenSet = true;
}

bool LocalImageVirus::VirusNameHasBeenSet() const
{
    return m_virusNameHasBeenSet;
}

string LocalImageVirus::GetTags() const
{
    return m_tags;
}

void LocalImageVirus::SetTags(const string& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool LocalImageVirus::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string LocalImageVirus::GetFileType() const
{
    return m_fileType;
}

void LocalImageVirus::SetFileType(const string& _fileType)
{
    m_fileType = _fileType;
    m_fileTypeHasBeenSet = true;
}

bool LocalImageVirus::FileTypeHasBeenSet() const
{
    return m_fileTypeHasBeenSet;
}

string LocalImageVirus::GetFileName() const
{
    return m_fileName;
}

void LocalImageVirus::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool LocalImageVirus::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}

string LocalImageVirus::GetFileMd5() const
{
    return m_fileMd5;
}

void LocalImageVirus::SetFileMd5(const string& _fileMd5)
{
    m_fileMd5 = _fileMd5;
    m_fileMd5HasBeenSet = true;
}

bool LocalImageVirus::FileMd5HasBeenSet() const
{
    return m_fileMd5HasBeenSet;
}

uint64_t LocalImageVirus::GetFileSize() const
{
    return m_fileSize;
}

void LocalImageVirus::SetFileSize(const uint64_t& _fileSize)
{
    m_fileSize = _fileSize;
    m_fileSizeHasBeenSet = true;
}

bool LocalImageVirus::FileSizeHasBeenSet() const
{
    return m_fileSizeHasBeenSet;
}

string LocalImageVirus::GetFirstDetectedTime() const
{
    return m_firstDetectedTime;
}

void LocalImageVirus::SetFirstDetectedTime(const string& _firstDetectedTime)
{
    m_firstDetectedTime = _firstDetectedTime;
    m_firstDetectedTimeHasBeenSet = true;
}

bool LocalImageVirus::FirstDetectedTimeHasBeenSet() const
{
    return m_firstDetectedTimeHasBeenSet;
}

string LocalImageVirus::GetLatestDetectedTime() const
{
    return m_latestDetectedTime;
}

void LocalImageVirus::SetLatestDetectedTime(const string& _latestDetectedTime)
{
    m_latestDetectedTime = _latestDetectedTime;
    m_latestDetectedTimeHasBeenSet = true;
}

bool LocalImageVirus::LatestDetectedTimeHasBeenSet() const
{
    return m_latestDetectedTimeHasBeenSet;
}

string LocalImageVirus::GetImageId() const
{
    return m_imageId;
}

void LocalImageVirus::SetImageId(const string& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool LocalImageVirus::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

string LocalImageVirus::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void LocalImageVirus::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool LocalImageVirus::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

string LocalImageVirus::GetOwnerUin() const
{
    return m_ownerUin;
}

void LocalImageVirus::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool LocalImageVirus::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

uint64_t LocalImageVirus::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void LocalImageVirus::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool LocalImageVirus::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

string LocalImageVirus::GetCheckPlatform() const
{
    return m_checkPlatform;
}

void LocalImageVirus::SetCheckPlatform(const string& _checkPlatform)
{
    m_checkPlatform = _checkPlatform;
    m_checkPlatformHasBeenSet = true;
}

bool LocalImageVirus::CheckPlatformHasBeenSet() const
{
    return m_checkPlatformHasBeenSet;
}

uint64_t LocalImageVirus::GetId() const
{
    return m_id;
}

void LocalImageVirus::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool LocalImageVirus::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string LocalImageVirus::GetSuggestion() const
{
    return m_suggestion;
}

void LocalImageVirus::SetSuggestion(const string& _suggestion)
{
    m_suggestion = _suggestion;
    m_suggestionHasBeenSet = true;
}

bool LocalImageVirus::SuggestionHasBeenSet() const
{
    return m_suggestionHasBeenSet;
}

string LocalImageVirus::GetDescription() const
{
    return m_description;
}

void LocalImageVirus::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool LocalImageVirus::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string LocalImageVirus::GetVirusType() const
{
    return m_virusType;
}

void LocalImageVirus::SetVirusType(const string& _virusType)
{
    m_virusType = _virusType;
    m_virusTypeHasBeenSet = true;
}

bool LocalImageVirus::VirusTypeHasBeenSet() const
{
    return m_virusTypeHasBeenSet;
}

uint64_t LocalImageVirus::GetAffectedLocalImageCount() const
{
    return m_affectedLocalImageCount;
}

void LocalImageVirus::SetAffectedLocalImageCount(const uint64_t& _affectedLocalImageCount)
{
    m_affectedLocalImageCount = _affectedLocalImageCount;
    m_affectedLocalImageCountHasBeenSet = true;
}

bool LocalImageVirus::AffectedLocalImageCountHasBeenSet() const
{
    return m_affectedLocalImageCountHasBeenSet;
}

