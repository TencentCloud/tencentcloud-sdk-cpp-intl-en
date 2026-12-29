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

#include <tencentcloud/csip/v20221121/model/LocalImageSensitiveFileDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageSensitiveFileDetail::LocalImageSensitiveFileDetail() :
    m_idHasBeenSet(false),
    m_filePathHasBeenSet(false),
    m_fileNameHasBeenSet(false),
    m_fileMd5HasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_levelHasBeenSet(false),
    m_firstFoundTimeHasBeenSet(false),
    m_latestFoundTimeHasBeenSet(false),
    m_matchDetailsHasBeenSet(false),
    m_secretFileAggIdHasBeenSet(false),
    m_affectedLocalImageCountHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageSensitiveFileDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("FilePath") && !value["FilePath"].IsNull())
    {
        if (!value["FilePath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.FilePath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_filePath = string(value["FilePath"].GetString());
        m_filePathHasBeenSet = true;
    }

    if (value.HasMember("FileName") && !value["FileName"].IsNull())
    {
        if (!value["FileName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.FileName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileName = string(value["FileName"].GetString());
        m_fileNameHasBeenSet = true;
    }

    if (value.HasMember("FileMd5") && !value["FileMd5"].IsNull())
    {
        if (!value["FileMd5"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.FileMd5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileMd5 = string(value["FileMd5"].GetString());
        m_fileMd5HasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.Category` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.Level` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_level = string(value["Level"].GetString());
        m_levelHasBeenSet = true;
    }

    if (value.HasMember("FirstFoundTime") && !value["FirstFoundTime"].IsNull())
    {
        if (!value["FirstFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.FirstFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstFoundTime = string(value["FirstFoundTime"].GetString());
        m_firstFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("LatestFoundTime") && !value["LatestFoundTime"].IsNull())
    {
        if (!value["LatestFoundTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.LatestFoundTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestFoundTime = string(value["LatestFoundTime"].GetString());
        m_latestFoundTimeHasBeenSet = true;
    }

    if (value.HasMember("MatchDetails") && !value["MatchDetails"].IsNull())
    {
        if (!value["MatchDetails"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.MatchDetails` is not array type"));

        const rapidjson::Value &tmpValue = value["MatchDetails"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ImageSensitiveFileMatchDetail item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_matchDetails.push_back(item);
        }
        m_matchDetailsHasBeenSet = true;
    }

    if (value.HasMember("SecretFileAggId") && !value["SecretFileAggId"].IsNull())
    {
        if (!value["SecretFileAggId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.SecretFileAggId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretFileAggId = string(value["SecretFileAggId"].GetString());
        m_secretFileAggIdHasBeenSet = true;
    }

    if (value.HasMember("AffectedLocalImageCount") && !value["AffectedLocalImageCount"].IsNull())
    {
        if (!value["AffectedLocalImageCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageSensitiveFileDetail.AffectedLocalImageCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedLocalImageCount = value["AffectedLocalImageCount"].GetUint64();
        m_affectedLocalImageCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageSensitiveFileDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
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

    if (m_fileMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileMd5";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileMd5.c_str(), allocator).Move(), allocator);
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

    if (m_matchDetailsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MatchDetails";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_matchDetails.begin(); itr != m_matchDetails.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_secretFileAggIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretFileAggId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretFileAggId.c_str(), allocator).Move(), allocator);
    }

    if (m_affectedLocalImageCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedLocalImageCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedLocalImageCount, allocator);
    }

}


uint64_t LocalImageSensitiveFileDetail::GetId() const
{
    return m_id;
}

void LocalImageSensitiveFileDetail::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetFilePath() const
{
    return m_filePath;
}

void LocalImageSensitiveFileDetail::SetFilePath(const string& _filePath)
{
    m_filePath = _filePath;
    m_filePathHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::FilePathHasBeenSet() const
{
    return m_filePathHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetFileName() const
{
    return m_fileName;
}

void LocalImageSensitiveFileDetail::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetFileMd5() const
{
    return m_fileMd5;
}

void LocalImageSensitiveFileDetail::SetFileMd5(const string& _fileMd5)
{
    m_fileMd5 = _fileMd5;
    m_fileMd5HasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::FileMd5HasBeenSet() const
{
    return m_fileMd5HasBeenSet;
}

vector<string> LocalImageSensitiveFileDetail::GetCategory() const
{
    return m_category;
}

void LocalImageSensitiveFileDetail::SetCategory(const vector<string>& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetLevel() const
{
    return m_level;
}

void LocalImageSensitiveFileDetail::SetLevel(const string& _level)
{
    m_level = _level;
    m_levelHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::LevelHasBeenSet() const
{
    return m_levelHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetFirstFoundTime() const
{
    return m_firstFoundTime;
}

void LocalImageSensitiveFileDetail::SetFirstFoundTime(const string& _firstFoundTime)
{
    m_firstFoundTime = _firstFoundTime;
    m_firstFoundTimeHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::FirstFoundTimeHasBeenSet() const
{
    return m_firstFoundTimeHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetLatestFoundTime() const
{
    return m_latestFoundTime;
}

void LocalImageSensitiveFileDetail::SetLatestFoundTime(const string& _latestFoundTime)
{
    m_latestFoundTime = _latestFoundTime;
    m_latestFoundTimeHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::LatestFoundTimeHasBeenSet() const
{
    return m_latestFoundTimeHasBeenSet;
}

vector<ImageSensitiveFileMatchDetail> LocalImageSensitiveFileDetail::GetMatchDetails() const
{
    return m_matchDetails;
}

void LocalImageSensitiveFileDetail::SetMatchDetails(const vector<ImageSensitiveFileMatchDetail>& _matchDetails)
{
    m_matchDetails = _matchDetails;
    m_matchDetailsHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::MatchDetailsHasBeenSet() const
{
    return m_matchDetailsHasBeenSet;
}

string LocalImageSensitiveFileDetail::GetSecretFileAggId() const
{
    return m_secretFileAggId;
}

void LocalImageSensitiveFileDetail::SetSecretFileAggId(const string& _secretFileAggId)
{
    m_secretFileAggId = _secretFileAggId;
    m_secretFileAggIdHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::SecretFileAggIdHasBeenSet() const
{
    return m_secretFileAggIdHasBeenSet;
}

uint64_t LocalImageSensitiveFileDetail::GetAffectedLocalImageCount() const
{
    return m_affectedLocalImageCount;
}

void LocalImageSensitiveFileDetail::SetAffectedLocalImageCount(const uint64_t& _affectedLocalImageCount)
{
    m_affectedLocalImageCount = _affectedLocalImageCount;
    m_affectedLocalImageCountHasBeenSet = true;
}

bool LocalImageSensitiveFileDetail::AffectedLocalImageCountHasBeenSet() const
{
    return m_affectedLocalImageCountHasBeenSet;
}

