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

#include <tencentcloud/csip/v20221121/model/LocalImageLayer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageLayer::LocalImageLayer() :
    m_layerIndexHasBeenSet(false),
    m_layerIdHasBeenSet(false),
    m_layerCmdHasBeenSet(false),
    m_sizeHasBeenSet(false),
    m_layerCreateTimeHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageLayer::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LayerIndex") && !value["LayerIndex"].IsNull())
    {
        if (!value["LayerIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageLayer.LayerIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_layerIndex = value["LayerIndex"].GetUint64();
        m_layerIndexHasBeenSet = true;
    }

    if (value.HasMember("LayerId") && !value["LayerId"].IsNull())
    {
        if (!value["LayerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageLayer.LayerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_layerId = string(value["LayerId"].GetString());
        m_layerIdHasBeenSet = true;
    }

    if (value.HasMember("LayerCmd") && !value["LayerCmd"].IsNull())
    {
        if (!value["LayerCmd"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageLayer.LayerCmd` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_layerCmd = string(value["LayerCmd"].GetString());
        m_layerCmdHasBeenSet = true;
    }

    if (value.HasMember("Size") && !value["Size"].IsNull())
    {
        if (!value["Size"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageLayer.Size` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_size = value["Size"].GetUint64();
        m_sizeHasBeenSet = true;
    }

    if (value.HasMember("LayerCreateTime") && !value["LayerCreateTime"].IsNull())
    {
        if (!value["LayerCreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageLayer.LayerCreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_layerCreateTime = string(value["LayerCreateTime"].GetString());
        m_layerCreateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageLayer::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_layerIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_layerIndex, allocator);
    }

    if (m_layerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_layerId.c_str(), allocator).Move(), allocator);
    }

    if (m_layerCmdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerCmd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_layerCmd.c_str(), allocator).Move(), allocator);
    }

    if (m_sizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Size";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_size, allocator);
    }

    if (m_layerCreateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LayerCreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_layerCreateTime.c_str(), allocator).Move(), allocator);
    }

}


uint64_t LocalImageLayer::GetLayerIndex() const
{
    return m_layerIndex;
}

void LocalImageLayer::SetLayerIndex(const uint64_t& _layerIndex)
{
    m_layerIndex = _layerIndex;
    m_layerIndexHasBeenSet = true;
}

bool LocalImageLayer::LayerIndexHasBeenSet() const
{
    return m_layerIndexHasBeenSet;
}

string LocalImageLayer::GetLayerId() const
{
    return m_layerId;
}

void LocalImageLayer::SetLayerId(const string& _layerId)
{
    m_layerId = _layerId;
    m_layerIdHasBeenSet = true;
}

bool LocalImageLayer::LayerIdHasBeenSet() const
{
    return m_layerIdHasBeenSet;
}

string LocalImageLayer::GetLayerCmd() const
{
    return m_layerCmd;
}

void LocalImageLayer::SetLayerCmd(const string& _layerCmd)
{
    m_layerCmd = _layerCmd;
    m_layerCmdHasBeenSet = true;
}

bool LocalImageLayer::LayerCmdHasBeenSet() const
{
    return m_layerCmdHasBeenSet;
}

uint64_t LocalImageLayer::GetSize() const
{
    return m_size;
}

void LocalImageLayer::SetSize(const uint64_t& _size)
{
    m_size = _size;
    m_sizeHasBeenSet = true;
}

bool LocalImageLayer::SizeHasBeenSet() const
{
    return m_sizeHasBeenSet;
}

string LocalImageLayer::GetLayerCreateTime() const
{
    return m_layerCreateTime;
}

void LocalImageLayer::SetLayerCreateTime(const string& _layerCreateTime)
{
    m_layerCreateTime = _layerCreateTime;
    m_layerCreateTimeHasBeenSet = true;
}

bool LocalImageLayer::LayerCreateTimeHasBeenSet() const
{
    return m_layerCreateTimeHasBeenSet;
}

