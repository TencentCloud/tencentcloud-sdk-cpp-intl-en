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

#include <tencentcloud/csip/v20221121/model/ImageSensitiveFile.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ImageSensitiveFile::ImageSensitiveFile() :
    m_idHasBeenSet(false),
    m_layerIdHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_levelHasBeenSet(false),
    m_firstFoundTimeHasBeenSet(false),
    m_latestFoundTimeHasBeenSet(false),
    m_filePathHasBeenSet(false),
    m_fileNameHasBeenSet(false),
    m_affectedRegistryImageCountHasBeenSet(false),
    m_affectedCICDImageCountHasBeenSet(false),
    m_fileMd5HasBeenSet(false),
    m_secretFileAggIdHasBeenSet(false)
{
}

CoreInternalOutcome ImageSensitiveFile::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("LayerId") && !value["LayerId"].IsNull())
    {
        if (!value["LayerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.LayerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_layerId = string(value["LayerId"].GetString());
        m_layerIdHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.Category` is not array type"));

        const rapidjson::Value &tmpValue = value["Category"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_category.push_back((*itr).GetString());
        }
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("Level") && !value["Level"].IsNull())
    {
        if (!value["Level"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.Level` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_level = string(value["Level"].GetString());
        m_levelHasBeenSet = true;
    }

    if (value.HasMember("FirstFoundTime") && !value["FirstFoundTime"].IsNull())
    {
        if (!value["FirstFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.FirstFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstFoundTime = string(value["FirstFoundTime"].GetString());
        m_firstFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("LatestFoundTime") && !value["LatestFoundTime"].IsNull())
    {
        if (!value["LatestFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.LatestFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestFoundTime = string(value["LatestFoundTime"].GetString());
        m_latestFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("FilePath") && !value["FilePath"].IsNull())
    {
        if (!value["FilePath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.FilePath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_filePath = string(value["FilePath"].GetString());
        m_filePathHasBeenSet = true;
    }

    if (value.HasMember("FileName") && !value["FileName"].IsNull())
    {
        if (!value["FileName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.FileName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileName = string(value["FileName"].GetString());
        m_fileNameHasBeenSet = true;
    }

    if (value.HasMember("AffectedRegistryImageCount") && !value["AffectedRegistryImageCount"].IsNull())
    {
        if (!value["AffectedRegistryImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.AffectedRegistryImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedRegistryImageCount = value["AffectedRegistryImageCount"].GetUint64();
        m_affectedRegistryImageCountHasBeenSet = true;
    }

    if (value.HasMember("AffectedCICDImageCount") && !value["AffectedCICDImageCount"].IsNull())
    {
        if (!value["AffectedCICDImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.AffectedCICDImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedCICDImageCount = value["AffectedCICDImageCount"].GetUint64();
        m_affectedCICDImageCountHasBeenSet = true;
    }

    if (value.HasMember("FileMd5") && !value["FileMd5"].IsNull())
    {
        if (!value["FileMd5"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.FileMd5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileMd5 = string(value["FileMd5"].GetString());
        m_fileMd5HasBeenSet = true;
    }

    if (value.HasMember("SecretFileAggId") && !value["SecretFileAggId"].IsNull())
    {
        if (!value["SecretFileAggId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFile.SecretFileAggId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretFileAggId = string(value["SecretFileAggId"].GetString());
        m_secretFileAggIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageSensitiveFile::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_layerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_layerId.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_category.begin(); itr != m_category.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_levelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Level";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_level.c_str(), allocator).Move(), allocator);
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

    if (m_filePathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FilePath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_filePath.c_str(), allocator).Move(), allocator);
    }

    if (m_fileNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileName.c_str(), allocator).Move(), allocator);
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

    if (m_fileMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileMd5";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileMd5.c_str(), allocator).Move(), allocator);
    }

    if (m_secretFileAggIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretFileAggId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretFileAggId.c_str(), allocator).Move(), allocator);
    }

}


uint64_t ImageSensitiveFile::GetId() const
{
    return m_id;
}

void ImageSensitiveFile::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool ImageSensitiveFile::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string ImageSensitiveFile::GetLayerId() const
{
    return m_layerId;
}

void ImageSensitiveFile::SetLayerId(const string& _layerId)
{
    m_layerId = _layerId;
    m_layerIdHasBeenSet = true;
}

bool ImageSensitiveFile::LayerIdHasBeenSet() const
{
    return m_layerIdHasBeenSet;
}

vector<string> ImageSensitiveFile::GetCategory() const
{
    return m_category;
}

void ImageSensitiveFile::SetCategory(const vector<string>& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ImageSensitiveFile::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string ImageSensitiveFile::GetLevel() const
{
    return m_level;
}

void ImageSensitiveFile::SetLevel(const string& _level)
{
    m_level = _level;
    m_levelHasBeenSet = true;
}

bool ImageSensitiveFile::LevelHasBeenSet() const
{
    return m_levelHasBeenSet;
}

string ImageSensitiveFile::GetFirstFoundTime() const
{
    return m_firstFoundTime;
}

void ImageSensitiveFile::SetFirstFoundTime(const string& _firstFoundTime)
{
    m_firstFoundTime = _firstFoundTime;
    m_firstFoundTimeHasBeenSet = true;
}

bool ImageSensitiveFile::FirstFoundTimeHasBeenSet() const
{
    return m_firstFoundTimeHasBeenSet;
}

string ImageSensitiveFile::GetLatestFoundTime() const
{
    return m_latestFoundTime;
}

void ImageSensitiveFile::SetLatestFoundTime(const string& _latestFoundTime)
{
    m_latestFoundTime = _latestFoundTime;
    m_latestFoundTimeHasBeenSet = true;
}

bool ImageSensitiveFile::LatestFoundTimeHasBeenSet() const
{
    return m_latestFoundTimeHasBeenSet;
}

string ImageSensitiveFile::GetFilePath() const
{
    return m_filePath;
}

void ImageSensitiveFile::SetFilePath(const string& _filePath)
{
    m_filePath = _filePath;
    m_filePathHasBeenSet = true;
}

bool ImageSensitiveFile::FilePathHasBeenSet() const
{
    return m_filePathHasBeenSet;
}

string ImageSensitiveFile::GetFileName() const
{
    return m_fileName;
}

void ImageSensitiveFile::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool ImageSensitiveFile::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}

uint64_t ImageSensitiveFile::GetAffectedRegistryImageCount() const
{
    return m_affectedRegistryImageCount;
}

void ImageSensitiveFile::SetAffectedRegistryImageCount(const uint64_t& _affectedRegistryImageCount)
{
    m_affectedRegistryImageCount = _affectedRegistryImageCount;
    m_affectedRegistryImageCountHasBeenSet = true;
}

bool ImageSensitiveFile::AffectedRegistryImageCountHasBeenSet() const
{
    return m_affectedRegistryImageCountHasBeenSet;
}

uint64_t ImageSensitiveFile::GetAffectedCICDImageCount() const
{
    return m_affectedCICDImageCount;
}

void ImageSensitiveFile::SetAffectedCICDImageCount(const uint64_t& _affectedCICDImageCount)
{
    m_affectedCICDImageCount = _affectedCICDImageCount;
    m_affectedCICDImageCountHasBeenSet = true;
}

bool ImageSensitiveFile::AffectedCICDImageCountHasBeenSet() const
{
    return m_affectedCICDImageCountHasBeenSet;
}

string ImageSensitiveFile::GetFileMd5() const
{
    return m_fileMd5;
}

void ImageSensitiveFile::SetFileMd5(const string& _fileMd5)
{
    m_fileMd5 = _fileMd5;
    m_fileMd5HasBeenSet = true;
}

bool ImageSensitiveFile::FileMd5HasBeenSet() const
{
    return m_fileMd5HasBeenSet;
}

string ImageSensitiveFile::GetSecretFileAggId() const
{
    return m_secretFileAggId;
}

void ImageSensitiveFile::SetSecretFileAggId(const string& _secretFileAggId)
{
    m_secretFileAggId = _secretFileAggId;
    m_secretFileAggIdHasBeenSet = true;
}

bool ImageSensitiveFile::SecretFileAggIdHasBeenSet() const
{
    return m_secretFileAggIdHasBeenSet;
}

