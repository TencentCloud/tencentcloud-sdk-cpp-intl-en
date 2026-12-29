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

#include <tencentcloud/csip/v20221121/model/ImageAssociatedSuperNode.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ImageAssociatedSuperNode::ImageAssociatedSuperNode() :
    m_instanceIdHasBeenSet(false),
    m_instanceNameHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_clientStatusHasBeenSet(false),
    m_nodeIdHasBeenSet(false),
    m_nodeNameHasBeenSet(false),
    m_runStatusHasBeenSet(false),
    m_clusterIdHasBeenSet(false),
    m_clusterCaMd5HasBeenSet(false),
    m_uniqueIDHasBeenSet(false),
    m_cidrBlockHasBeenSet(false)
{
}

CoreInternalOutcome ImageAssociatedSuperNode::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("InstanceName") && !value["InstanceName"].IsNull())
    {
        if (!value["InstanceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.InstanceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceName = string(value["InstanceName"].GetString());
        m_instanceNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("ClientStatus") && !value["ClientStatus"].IsNull())
    {
        if (!value["ClientStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.ClientStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clientStatus = string(value["ClientStatus"].GetString());
        m_clientStatusHasBeenSet = true;
    }

    if (value.HasMember("NodeId") && !value["NodeId"].IsNull())
    {
        if (!value["NodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.NodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeId = string(value["NodeId"].GetString());
        m_nodeIdHasBeenSet = true;
    }

    if (value.HasMember("NodeName") && !value["NodeName"].IsNull())
    {
        if (!value["NodeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.NodeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeName = string(value["NodeName"].GetString());
        m_nodeNameHasBeenSet = true;
    }

    if (value.HasMember("RunStatus") && !value["RunStatus"].IsNull())
    {
        if (!value["RunStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.RunStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_runStatus = string(value["RunStatus"].GetString());
        m_runStatusHasBeenSet = true;
    }

    if (value.HasMember("ClusterId") && !value["ClusterId"].IsNull())
    {
        if (!value["ClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.ClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterId = string(value["ClusterId"].GetString());
        m_clusterIdHasBeenSet = true;
    }

    if (value.HasMember("ClusterCaMd5") && !value["ClusterCaMd5"].IsNull())
    {
        if (!value["ClusterCaMd5"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.ClusterCaMd5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterCaMd5 = string(value["ClusterCaMd5"].GetString());
        m_clusterCaMd5HasBeenSet = true;
    }

    if (value.HasMember("UniqueID") && !value["UniqueID"].IsNull())
    {
        if (!value["UniqueID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.UniqueID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uniqueID = string(value["UniqueID"].GetString());
        m_uniqueIDHasBeenSet = true;
    }

    if (value.HasMember("CidrBlock") && !value["CidrBlock"].IsNull())
    {
        if (!value["CidrBlock"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageAssociatedSuperNode.CidrBlock` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cidrBlock = string(value["CidrBlock"].GetString());
        m_cidrBlockHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageAssociatedSuperNode::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceName.c_str(), allocator).Move(), allocator);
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

    if (m_clientStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clientStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeName.c_str(), allocator).Move(), allocator);
    }

    if (m_runStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RunStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_runStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterId.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterCaMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterCaMd5";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterCaMd5.c_str(), allocator).Move(), allocator);
    }

    if (m_uniqueIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UniqueID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uniqueID.c_str(), allocator).Move(), allocator);
    }

    if (m_cidrBlockHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CidrBlock";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cidrBlock.c_str(), allocator).Move(), allocator);
    }

}


string ImageAssociatedSuperNode::GetInstanceId() const
{
    return m_instanceId;
}

void ImageAssociatedSuperNode::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool ImageAssociatedSuperNode::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string ImageAssociatedSuperNode::GetInstanceName() const
{
    return m_instanceName;
}

void ImageAssociatedSuperNode::SetInstanceName(const string& _instanceName)
{
    m_instanceName = _instanceName;
    m_instanceNameHasBeenSet = true;
}

bool ImageAssociatedSuperNode::InstanceNameHasBeenSet() const
{
    return m_instanceNameHasBeenSet;
}

string ImageAssociatedSuperNode::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void ImageAssociatedSuperNode::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool ImageAssociatedSuperNode::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

uint64_t ImageAssociatedSuperNode::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void ImageAssociatedSuperNode::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool ImageAssociatedSuperNode::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

string ImageAssociatedSuperNode::GetOwnerUin() const
{
    return m_ownerUin;
}

void ImageAssociatedSuperNode::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool ImageAssociatedSuperNode::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

string ImageAssociatedSuperNode::GetClientStatus() const
{
    return m_clientStatus;
}

void ImageAssociatedSuperNode::SetClientStatus(const string& _clientStatus)
{
    m_clientStatus = _clientStatus;
    m_clientStatusHasBeenSet = true;
}

bool ImageAssociatedSuperNode::ClientStatusHasBeenSet() const
{
    return m_clientStatusHasBeenSet;
}

string ImageAssociatedSuperNode::GetNodeId() const
{
    return m_nodeId;
}

void ImageAssociatedSuperNode::SetNodeId(const string& _nodeId)
{
    m_nodeId = _nodeId;
    m_nodeIdHasBeenSet = true;
}

bool ImageAssociatedSuperNode::NodeIdHasBeenSet() const
{
    return m_nodeIdHasBeenSet;
}

string ImageAssociatedSuperNode::GetNodeName() const
{
    return m_nodeName;
}

void ImageAssociatedSuperNode::SetNodeName(const string& _nodeName)
{
    m_nodeName = _nodeName;
    m_nodeNameHasBeenSet = true;
}

bool ImageAssociatedSuperNode::NodeNameHasBeenSet() const
{
    return m_nodeNameHasBeenSet;
}

string ImageAssociatedSuperNode::GetRunStatus() const
{
    return m_runStatus;
}

void ImageAssociatedSuperNode::SetRunStatus(const string& _runStatus)
{
    m_runStatus = _runStatus;
    m_runStatusHasBeenSet = true;
}

bool ImageAssociatedSuperNode::RunStatusHasBeenSet() const
{
    return m_runStatusHasBeenSet;
}

string ImageAssociatedSuperNode::GetClusterId() const
{
    return m_clusterId;
}

void ImageAssociatedSuperNode::SetClusterId(const string& _clusterId)
{
    m_clusterId = _clusterId;
    m_clusterIdHasBeenSet = true;
}

bool ImageAssociatedSuperNode::ClusterIdHasBeenSet() const
{
    return m_clusterIdHasBeenSet;
}

string ImageAssociatedSuperNode::GetClusterCaMd5() const
{
    return m_clusterCaMd5;
}

void ImageAssociatedSuperNode::SetClusterCaMd5(const string& _clusterCaMd5)
{
    m_clusterCaMd5 = _clusterCaMd5;
    m_clusterCaMd5HasBeenSet = true;
}

bool ImageAssociatedSuperNode::ClusterCaMd5HasBeenSet() const
{
    return m_clusterCaMd5HasBeenSet;
}

string ImageAssociatedSuperNode::GetUniqueID() const
{
    return m_uniqueID;
}

void ImageAssociatedSuperNode::SetUniqueID(const string& _uniqueID)
{
    m_uniqueID = _uniqueID;
    m_uniqueIDHasBeenSet = true;
}

bool ImageAssociatedSuperNode::UniqueIDHasBeenSet() const
{
    return m_uniqueIDHasBeenSet;
}

string ImageAssociatedSuperNode::GetCidrBlock() const
{
    return m_cidrBlock;
}

void ImageAssociatedSuperNode::SetCidrBlock(const string& _cidrBlock)
{
    m_cidrBlock = _cidrBlock;
    m_cidrBlockHasBeenSet = true;
}

bool ImageAssociatedSuperNode::CidrBlockHasBeenSet() const
{
    return m_cidrBlockHasBeenSet;
}

