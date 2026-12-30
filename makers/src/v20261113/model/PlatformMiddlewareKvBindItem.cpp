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

#include <tencentcloud/makers/v20261113/model/PlatformMiddlewareKvBindItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

PlatformMiddlewareKvBindItem::PlatformMiddlewareKvBindItem() :
    m_namespaceIdHasBeenSet(false),
    m_varNameHasBeenSet(false)
{
}

CoreInternalOutcome PlatformMiddlewareKvBindItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NamespaceId") && !value["NamespaceId"].IsNull())
    {
        if (!value["NamespaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBindItem.NamespaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_namespaceId = string(value["NamespaceId"].GetString());
        m_namespaceIdHasBeenSet = true;
    }

    if (value.HasMember("VarName") && !value["VarName"].IsNull())
    {
        if (!value["VarName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBindItem.VarName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_varName = string(value["VarName"].GetString());
        m_varNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PlatformMiddlewareKvBindItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_namespaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NamespaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_namespaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_varNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VarName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_varName.c_str(), allocator).Move(), allocator);
    }

}


string PlatformMiddlewareKvBindItem::GetNamespaceId() const
{
    return m_namespaceId;
}

void PlatformMiddlewareKvBindItem::SetNamespaceId(const string& _namespaceId)
{
    m_namespaceId = _namespaceId;
    m_namespaceIdHasBeenSet = true;
}

bool PlatformMiddlewareKvBindItem::NamespaceIdHasBeenSet() const
{
    return m_namespaceIdHasBeenSet;
}

string PlatformMiddlewareKvBindItem::GetVarName() const
{
    return m_varName;
}

void PlatformMiddlewareKvBindItem::SetVarName(const string& _varName)
{
    m_varName = _varName;
    m_varNameHasBeenSet = true;
}

bool PlatformMiddlewareKvBindItem::VarNameHasBeenSet() const
{
    return m_varNameHasBeenSet;
}

