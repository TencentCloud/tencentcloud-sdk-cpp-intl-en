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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_SPACEINFO_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_SPACEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/thpc/v20230321/model/Tag.h>
#include <tencentcloud/thpc/v20230321/model/Placement.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Describes the workspace information.
                */
                class SpaceInfo : public AbstractModel
                {
                public:
                    SpaceInfo();
                    ~SpaceInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return SpaceId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetSpaceId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _spaceId <p>Workspace ID.</p>
                     * 
                     */
                    void SetSpaceId(const std::string& _spaceId);

                    /**
                     * 判断参数 SpaceId 是否已赋值
                     * @return SpaceId 是否已赋值
                     * 
                     */
                    bool SpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Workspace category.</p>
                     * @return SpaceClass <p>Workspace category.</p>
                     * 
                     */
                    std::string GetSpaceClass() const;

                    /**
                     * 设置<p>Workspace category.</p>
                     * @param _spaceClass <p>Workspace category.</p>
                     * 
                     */
                    void SetSpaceClass(const std::string& _spaceClass);

                    /**
                     * 判断参数 SpaceClass 是否已赋值
                     * @return SpaceClass 是否已赋值
                     * 
                     */
                    bool SpaceClassHasBeenSet() const;

                    /**
                     * 获取<p>Workspace type.</p>
                     * @return SpaceFamily <p>Workspace type.</p>
                     * 
                     */
                    std::string GetSpaceFamily() const;

                    /**
                     * 设置<p>Workspace type.</p>
                     * @param _spaceFamily <p>Workspace type.</p>
                     * 
                     */
                    void SetSpaceFamily(const std::string& _spaceFamily);

                    /**
                     * 判断参数 SpaceFamily 是否已赋值
                     * @return SpaceFamily 是否已赋值
                     * 
                     */
                    bool SpaceFamilyHasBeenSet() const;

                    /**
                     * 获取<p>Workspace specifications.</p>
                     * @return SpaceType <p>Workspace specifications.</p>
                     * 
                     */
                    std::string GetSpaceType() const;

                    /**
                     * 设置<p>Workspace specifications.</p>
                     * @param _spaceType <p>Workspace specifications.</p>
                     * 
                     */
                    void SetSpaceType(const std::string& _spaceType);

                    /**
                     * 判断参数 SpaceType 是否已赋值
                     * @return SpaceType 是否已赋值
                     * 
                     */
                    bool SpaceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Workspace name.</p>
                     * @return SpaceName <p>Workspace name.</p>
                     * 
                     */
                    std::string GetSpaceName() const;

                    /**
                     * 设置<p>Workspace name.</p>
                     * @param _spaceName <p>Workspace name.</p>
                     * 
                     */
                    void SetSpaceName(const std::string& _spaceName);

                    /**
                     * 判断参数 SpaceName 是否已赋值
                     * @return SpaceName 是否已赋值
                     * 
                     */
                    bool SpaceNameHasBeenSet() const;

                    /**
                     * 获取<p>Workspace status. Valid values: <br><li>PENDING: Creating<br></li><li>LAUNCH_FAILED: Failed to create<br></li><li>ONLINE: Running<br></li><li>ARREARS: Isolated<br></li><li>TERMINATING: Terminating<br></li></p>
                     * @return SpaceState <p>Workspace status. Valid values: <br><li>PENDING: Creating<br></li><li>LAUNCH_FAILED: Failed to create<br></li><li>ONLINE: Running<br></li><li>ARREARS: Isolated<br></li><li>TERMINATING: Terminating<br></li></p>
                     * 
                     */
                    std::string GetSpaceState() const;

                    /**
                     * 设置<p>Workspace status. Valid values: <br><li>PENDING: Creating<br></li><li>LAUNCH_FAILED: Failed to create<br></li><li>ONLINE: Running<br></li><li>ARREARS: Isolated<br></li><li>TERMINATING: Terminating<br></li></p>
                     * @param _spaceState <p>Workspace status. Valid values: <br><li>PENDING: Creating<br></li><li>LAUNCH_FAILED: Failed to create<br></li><li>ONLINE: Running<br></li><li>ARREARS: Isolated<br></li><li>TERMINATING: Terminating<br></li></p>
                     * 
                     */
                    void SetSpaceState(const std::string& _spaceState);

                    /**
                     * 判断参数 SpaceState 是否已赋值
                     * @return SpaceState 是否已赋值
                     * 
                     */
                    bool SpaceStateHasBeenSet() const;

                    /**
                     * 获取<p>Workspace billing mode.</p>
                     * @return SpaceChargeType <p>Workspace billing mode.</p>
                     * 
                     */
                    std::string GetSpaceChargeType() const;

                    /**
                     * 设置<p>Workspace billing mode.</p>
                     * @param _spaceChargeType <p>Workspace billing mode.</p>
                     * 
                     */
                    void SetSpaceChargeType(const std::string& _spaceChargeType);

                    /**
                     * 判断参数 SpaceChargeType 是否已赋值
                     * @return SpaceChargeType 是否已赋值
                     * 
                     */
                    bool SpaceChargeTypeHasBeenSet() const;

                    /**
                     * 获取<p>ID of the resource corresponding to the workspace.</p>
                     * @return ResourceId <p>ID of the resource corresponding to the workspace.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>ID of the resource corresponding to the workspace.</p>
                     * @param _resourceId <p>ID of the resource corresponding to the workspace.</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Auto-renewal flag.</p>
                     * @return RenewFlag <p>Auto-renewal flag.</p>
                     * 
                     */
                    std::string GetRenewFlag() const;

                    /**
                     * 设置<p>Auto-renewal flag.</p>
                     * @param _renewFlag <p>Auto-renewal flag.</p>
                     * 
                     */
                    void SetRenewFlag(const std::string& _renewFlag);

                    /**
                     * 判断参数 RenewFlag 是否已赋值
                     * @return RenewFlag 是否已赋值
                     * 
                     */
                    bool RenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>List of jobs associated with the workspace.</p>
                     * @return Tags <p>List of jobs associated with the workspace.</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>List of jobs associated with the workspace.</p>
                     * @param _tags <p>List of jobs associated with the workspace.</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreatedTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createdTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreatedTime(const std::string& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>Expiration time.</p>
                     * @return ExpiredTime <p>Expiration time.</p>
                     * 
                     */
                    std::string GetExpiredTime() const;

                    /**
                     * 设置<p>Expiration time.</p>
                     * @param _expiredTime <p>Expiration time.</p>
                     * 
                     */
                    void SetExpiredTime(const std::string& _expiredTime);

                    /**
                     * 判断参数 ExpiredTime 是否已赋值
                     * @return ExpiredTime 是否已赋值
                     * 
                     */
                    bool ExpiredTimeHasBeenSet() const;

                    /**
                     * 获取<p>Location of the workspace.</p>
                     * @return Placement <p>Location of the workspace.</p>
                     * 
                     */
                    Placement GetPlacement() const;

                    /**
                     * 设置<p>Location of the workspace.</p>
                     * @param _placement <p>Location of the workspace.</p>
                     * 
                     */
                    void SetPlacement(const Placement& _placement);

                    /**
                     * 判断参数 Placement 是否已赋值
                     * @return Placement 是否已赋值
                     * 
                     */
                    bool PlacementHasBeenSet() const;

                    /**
                     * 获取<p>Latest operation on the workspace.</p>
                     * @return LatestOperation <p>Latest operation on the workspace.</p>
                     * 
                     */
                    std::string GetLatestOperation() const;

                    /**
                     * 设置<p>Latest operation on the workspace.</p>
                     * @param _latestOperation <p>Latest operation on the workspace.</p>
                     * 
                     */
                    void SetLatestOperation(const std::string& _latestOperation);

                    /**
                     * 判断参数 LatestOperation 是否已赋值
                     * @return LatestOperation 是否已赋值
                     * 
                     */
                    bool LatestOperationHasBeenSet() const;

                    /**
                     * 获取<p>Latest operation status of the workspace.</p>
                     * @return LatestOperationState <p>Latest operation status of the workspace.</p>
                     * 
                     */
                    std::string GetLatestOperationState() const;

                    /**
                     * 设置<p>Latest operation status of the workspace.</p>
                     * @param _latestOperationState <p>Latest operation status of the workspace.</p>
                     * 
                     */
                    void SetLatestOperationState(const std::string& _latestOperationState);

                    /**
                     * 判断参数 LatestOperationState 是否已赋值
                     * @return LatestOperationState 是否已赋值
                     * 
                     */
                    bool LatestOperationStateHasBeenSet() const;

                    /**
                     * 获取<p>Private IP of the instance.</p>
                     * @return PrivateIpAddresses <p>Private IP of the instance.</p>
                     * 
                     */
                    std::vector<std::string> GetPrivateIpAddresses() const;

                    /**
                     * 设置<p>Private IP of the instance.</p>
                     * @param _privateIpAddresses <p>Private IP of the instance.</p>
                     * 
                     */
                    void SetPrivateIpAddresses(const std::vector<std::string>& _privateIpAddresses);

                    /**
                     * 判断参数 PrivateIpAddresses 是否已赋值
                     * @return PrivateIpAddresses 是否已赋值
                     * 
                     */
                    bool PrivateIpAddressesHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_spaceId;
                    bool m_spaceIdHasBeenSet;

                    /**
                     * <p>Workspace category.</p>
                     */
                    std::string m_spaceClass;
                    bool m_spaceClassHasBeenSet;

                    /**
                     * <p>Workspace type.</p>
                     */
                    std::string m_spaceFamily;
                    bool m_spaceFamilyHasBeenSet;

                    /**
                     * <p>Workspace specifications.</p>
                     */
                    std::string m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>Workspace name.</p>
                     */
                    std::string m_spaceName;
                    bool m_spaceNameHasBeenSet;

                    /**
                     * <p>Workspace status. Valid values: <br><li>PENDING: Creating<br></li><li>LAUNCH_FAILED: Failed to create<br></li><li>ONLINE: Running<br></li><li>ARREARS: Isolated<br></li><li>TERMINATING: Terminating<br></li></p>
                     */
                    std::string m_spaceState;
                    bool m_spaceStateHasBeenSet;

                    /**
                     * <p>Workspace billing mode.</p>
                     */
                    std::string m_spaceChargeType;
                    bool m_spaceChargeTypeHasBeenSet;

                    /**
                     * <p>ID of the resource corresponding to the workspace.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Auto-renewal flag.</p>
                     */
                    std::string m_renewFlag;
                    bool m_renewFlagHasBeenSet;

                    /**
                     * <p>List of jobs associated with the workspace.</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>Expiration time.</p>
                     */
                    std::string m_expiredTime;
                    bool m_expiredTimeHasBeenSet;

                    /**
                     * <p>Location of the workspace.</p>
                     */
                    Placement m_placement;
                    bool m_placementHasBeenSet;

                    /**
                     * <p>Latest operation on the workspace.</p>
                     */
                    std::string m_latestOperation;
                    bool m_latestOperationHasBeenSet;

                    /**
                     * <p>Latest operation status of the workspace.</p>
                     */
                    std::string m_latestOperationState;
                    bool m_latestOperationStateHasBeenSet;

                    /**
                     * <p>Private IP of the instance.</p>
                     */
                    std::vector<std::string> m_privateIpAddresses;
                    bool m_privateIpAddressesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_SPACEINFO_H_
