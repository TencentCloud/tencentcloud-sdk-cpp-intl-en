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

#include <tencentcloud/makers/v20261113/model/MiddlewareScript.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

MiddlewareScript::MiddlewareScript() :
    m_zoneIdHasBeenSet(false),
    m_fileNameHasBeenSet(false),
    m_fileSizeHasBeenSet(false),
    m_modifiedOnHasBeenSet(false),
    m_publishedHasBeenSet(false)
{
}

CoreInternalOutcome MiddlewareScript::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MiddlewareScript.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("FileName") && !value["FileName"].IsNull())
    {
        if (!value["FileName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MiddlewareScript.FileName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileName = string(value["FileName"].GetString());
        m_fileNameHasBeenSet = true;
    }

    if (value.HasMember("FileSize") && !value["FileSize"].IsNull())
    {
        if (!value["FileSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MiddlewareScript.FileSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_fileSize = value["FileSize"].GetUint64();
        m_fileSizeHasBeenSet = true;
    }

    if (value.HasMember("ModifiedOn") && !value["ModifiedOn"].IsNull())
    {
        if (!value["ModifiedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MiddlewareScript.ModifiedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifiedOn = string(value["ModifiedOn"].GetString());
        m_modifiedOnHasBeenSet = true;
    }

    if (value.HasMember("Published") && !value["Published"].IsNull())
    {
        if (!value["Published"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MiddlewareScript.Published` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_published = value["Published"].GetBool();
        m_publishedHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MiddlewareScript::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_fileNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileName.c_str(), allocator).Move(), allocator);
    }

    if (m_fileSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_fileSize, allocator);
    }

    if (m_modifiedOnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifiedOn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifiedOn.c_str(), allocator).Move(), allocator);
    }

    if (m_publishedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Published";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_published, allocator);
    }

}


string MiddlewareScript::GetZoneId() const
{
    return m_zoneId;
}

void MiddlewareScript::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool MiddlewareScript::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string MiddlewareScript::GetFileName() const
{
    return m_fileName;
}

void MiddlewareScript::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool MiddlewareScript::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}

uint64_t MiddlewareScript::GetFileSize() const
{
    return m_fileSize;
}

void MiddlewareScript::SetFileSize(const uint64_t& _fileSize)
{
    m_fileSize = _fileSize;
    m_fileSizeHasBeenSet = true;
}

bool MiddlewareScript::FileSizeHasBeenSet() const
{
    return m_fileSizeHasBeenSet;
}

string MiddlewareScript::GetModifiedOn() const
{
    return m_modifiedOn;
}

void MiddlewareScript::SetModifiedOn(const string& _modifiedOn)
{
    m_modifiedOn = _modifiedOn;
    m_modifiedOnHasBeenSet = true;
}

bool MiddlewareScript::ModifiedOnHasBeenSet() const
{
    return m_modifiedOnHasBeenSet;
}

bool MiddlewareScript::GetPublished() const
{
    return m_published;
}

void MiddlewareScript::SetPublished(const bool& _published)
{
    m_published = _published;
    m_publishedHasBeenSet = true;
}

bool MiddlewareScript::PublishedHasBeenSet() const
{
    return m_publishedHasBeenSet;
}

