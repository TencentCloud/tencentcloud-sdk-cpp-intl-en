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

#include <tencentcloud/csip/v20221121/model/LogAnalysisStorageLanguageEntry.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisStorageLanguageEntry::LogAnalysisStorageLanguageEntry() :
    m_productHasBeenSet(false),
    m_languageHasBeenSet(false),
    m_appIdHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisStorageLanguageEntry::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisStorageLanguageEntry.Product` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_product = string(value["Product"].GetString());
        m_productHasBeenSet = true;
    }

    if (value.HasMember("Language") && !value["Language"].IsNull())
    {
        if (!value["Language"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisStorageLanguageEntry.Language` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_language = string(value["Language"].GetString());
        m_languageHasBeenSet = true;
    }

    if (value.HasMember("AppId") && !value["AppId"].IsNull())
    {
        if (!value["AppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisStorageLanguageEntry.AppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_appId = value["AppId"].GetUint64();
        m_appIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisStorageLanguageEntry::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_languageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Language";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_language.c_str(), allocator).Move(), allocator);
    }

    if (m_appIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appId, allocator);
    }

}


string LogAnalysisStorageLanguageEntry::GetProduct() const
{
    return m_product;
}

void LogAnalysisStorageLanguageEntry::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool LogAnalysisStorageLanguageEntry::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string LogAnalysisStorageLanguageEntry::GetLanguage() const
{
    return m_language;
}

void LogAnalysisStorageLanguageEntry::SetLanguage(const string& _language)
{
    m_language = _language;
    m_languageHasBeenSet = true;
}

bool LogAnalysisStorageLanguageEntry::LanguageHasBeenSet() const
{
    return m_languageHasBeenSet;
}

uint64_t LogAnalysisStorageLanguageEntry::GetAppId() const
{
    return m_appId;
}

void LogAnalysisStorageLanguageEntry::SetAppId(const uint64_t& _appId)
{
    m_appId = _appId;
    m_appIdHasBeenSet = true;
}

bool LogAnalysisStorageLanguageEntry::AppIdHasBeenSet() const
{
    return m_appIdHasBeenSet;
}

