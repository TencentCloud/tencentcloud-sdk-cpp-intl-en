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

#include <tencentcloud/makers/v20261113/model/PlatformMiddlewareKvBind.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

PlatformMiddlewareKvBind::PlatformMiddlewareKvBind() :
    m_idHasBeenSet(false),
    m_zoneIdHasBeenSet(false),
    m_namespaceIdHasBeenSet(false),
    m_varNameHasBeenSet(false),
    m_namespaceHasBeenSet(false),
    m_createdOnHasBeenSet(false),
    m_modifiedOnHasBeenSet(false)
{
}

CoreInternalOutcome PlatformMiddlewareKvBind::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("NamespaceId") && !value["NamespaceId"].IsNull())
    {
        if (!value["NamespaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.NamespaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_namespaceId = string(value["NamespaceId"].GetString());
        m_namespaceIdHasBeenSet = true;
    }

    if (value.HasMember("VarName") && !value["VarName"].IsNull())
    {
        if (!value["VarName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.VarName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_varName = string(value["VarName"].GetString());
        m_varNameHasBeenSet = true;
    }

    if (value.HasMember("Namespace") && !value["Namespace"].IsNull())
    {
        if (!value["Namespace"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.Namespace` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_namespace = string(value["Namespace"].GetString());
        m_namespaceHasBeenSet = true;
    }

    if (value.HasMember("CreatedOn") && !value["CreatedOn"].IsNull())
    {
        if (!value["CreatedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.CreatedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdOn = string(value["CreatedOn"].GetString());
        m_createdOnHasBeenSet = true;
    }

    if (value.HasMember("ModifiedOn") && !value["ModifiedOn"].IsNull())
    {
        if (!value["ModifiedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PlatformMiddlewareKvBind.ModifiedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifiedOn = string(value["ModifiedOn"].GetString());
        m_modifiedOnHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PlatformMiddlewareKvBind::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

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

    if (m_namespaceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Namespace";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_namespace.c_str(), allocator).Move(), allocator);
    }

    if (m_createdOnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedOn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdOn.c_str(), allocator).Move(), allocator);
    }

    if (m_modifiedOnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifiedOn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifiedOn.c_str(), allocator).Move(), allocator);
    }

}


string PlatformMiddlewareKvBind::GetId() const
{
    return m_id;
}

void PlatformMiddlewareKvBind::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string PlatformMiddlewareKvBind::GetZoneId() const
{
    return m_zoneId;
}

void PlatformMiddlewareKvBind::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string PlatformMiddlewareKvBind::GetNamespaceId() const
{
    return m_namespaceId;
}

void PlatformMiddlewareKvBind::SetNamespaceId(const string& _namespaceId)
{
    m_namespaceId = _namespaceId;
    m_namespaceIdHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::NamespaceIdHasBeenSet() const
{
    return m_namespaceIdHasBeenSet;
}

string PlatformMiddlewareKvBind::GetVarName() const
{
    return m_varName;
}

void PlatformMiddlewareKvBind::SetVarName(const string& _varName)
{
    m_varName = _varName;
    m_varNameHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::VarNameHasBeenSet() const
{
    return m_varNameHasBeenSet;
}

string PlatformMiddlewareKvBind::GetNamespace() const
{
    return m_namespace;
}

void PlatformMiddlewareKvBind::SetNamespace(const string& _namespace)
{
    m_namespace = _namespace;
    m_namespaceHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::NamespaceHasBeenSet() const
{
    return m_namespaceHasBeenSet;
}

string PlatformMiddlewareKvBind::GetCreatedOn() const
{
    return m_createdOn;
}

void PlatformMiddlewareKvBind::SetCreatedOn(const string& _createdOn)
{
    m_createdOn = _createdOn;
    m_createdOnHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::CreatedOnHasBeenSet() const
{
    return m_createdOnHasBeenSet;
}

string PlatformMiddlewareKvBind::GetModifiedOn() const
{
    return m_modifiedOn;
}

void PlatformMiddlewareKvBind::SetModifiedOn(const string& _modifiedOn)
{
    m_modifiedOn = _modifiedOn;
    m_modifiedOnHasBeenSet = true;
}

bool PlatformMiddlewareKvBind::ModifiedOnHasBeenSet() const
{
    return m_modifiedOnHasBeenSet;
}

