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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACELISTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACELISTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AnalysisAgentHealth.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Analysis space list item (simplified view; call GetAnalysisSpace for details)
                */
                class AnalysisSpaceListItem : public AbstractModel
                {
                public:
                    AnalysisSpaceListItem();
                    ~AnalysisSpaceListItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Unique identifier of the analysis space. Returned after successful creation by CreateAnalysisSpace. It can also be obtained from the list items of ListAnalysisSpaces or the return value of GetAnalysisSpace.</p>
                     * @return AnalysisSpaceId <p>Unique identifier of the analysis space. Returned after successful creation by CreateAnalysisSpace. It can also be obtained from the list items of ListAnalysisSpaces or the return value of GetAnalysisSpace.</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>Unique identifier of the analysis space. Returned after successful creation by CreateAnalysisSpace. It can also be obtained from the list items of ListAnalysisSpaces or the return value of GetAnalysisSpace.</p>
                     * @param _analysisSpaceId <p>Unique identifier of the analysis space. Returned after successful creation by CreateAnalysisSpace. It can also be obtained from the list items of ListAnalysisSpaces or the return value of GetAnalysisSpace.</p>
                     * 
                     */
                    void SetAnalysisSpaceId(const std::string& _analysisSpaceId);

                    /**
                     * 判断参数 AnalysisSpaceId 是否已赋值
                     * @return AnalysisSpaceId 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Analysis space name</p>
                     * @return Name <p>Analysis space name</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Analysis space name</p>
                     * @param _name <p>Analysis space name</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Analysis space description</p>
                     * @return Description <p>Analysis space description</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Analysis space description</p>
                     * @param _description <p>Analysis space description</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Creator UIN</p>
                     * @return CreateUserUin <p>Creator UIN</p>
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置<p>Creator UIN</p>
                     * @param _createUserUin <p>Creator UIN</p>
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>Creation time, Unix timestamp in milliseconds</p>
                     * @return CreateTime <p>Creation time, Unix timestamp in milliseconds</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time, Unix timestamp in milliseconds</p>
                     * @param _createTime <p>Creation time, Unix timestamp in milliseconds</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions)</p>
                     * @return SpaceType <p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions)</p>
                     * 
                     */
                    int64_t GetSpaceType() const;

                    /**
                     * 设置<p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions)</p>
                     * @param _spaceType <p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions)</p>
                     * 
                     */
                    void SetSpaceType(const int64_t& _spaceType);

                    /**
                     * 判断参数 SpaceType 是否已赋值
                     * @return SpaceType 是否已赋值
                     * 
                     */
                    bool SpaceTypeHasBeenSet() const;

                    /**
                     * 获取<p>id of the compute resource bound to the analysis space</p>
                     * @return ComputeResourceId <p>id of the compute resource bound to the analysis space</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>id of the compute resource bound to the analysis space</p>
                     * @param _computeResourceId <p>id of the compute resource bound to the analysis space</p>
                     * 
                     */
                    void SetComputeResourceId(const std::string& _computeResourceId);

                    /**
                     * 判断参数 ComputeResourceId 是否已赋值
                     * @return ComputeResourceId 是否已赋值
                     * 
                     */
                    bool ComputeResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Type label of the compute resource bound to the analysis space</p>
                     * @return ClusterType <p>Type label of the compute resource bound to the analysis space</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>Type label of the compute resource bound to the analysis space</p>
                     * @param _clusterType <p>Type label of the compute resource bound to the analysis space</p>
                     * 
                     */
                    void SetClusterType(const std::string& _clusterType);

                    /**
                     * 判断参数 ClusterType 是否已赋值
                     * @return ClusterType 是否已赋值
                     * 
                     */
                    bool ClusterTypeHasBeenSet() const;

                    /**
                     * 获取<p>Owner name</p>
                     * @return OwnerName <p>Owner name</p>
                     * 
                     */
                    std::string GetOwnerName() const;

                    /**
                     * 设置<p>Owner name</p>
                     * @param _ownerName <p>Owner name</p>
                     * 
                     */
                    void SetOwnerName(const std::string& _ownerName);

                    /**
                     * 判断参数 OwnerName 是否已赋值
                     * @return OwnerName 是否已赋值
                     * 
                     */
                    bool OwnerNameHasBeenSet() const;

                    /**
                     * 获取<p>User avatar</p>
                     * @return Avatar <p>User avatar</p>
                     * 
                     */
                    std::string GetAvatar() const;

                    /**
                     * 设置<p>User avatar</p>
                     * @param _avatar <p>User avatar</p>
                     * 
                     */
                    void SetAvatar(const std::string& _avatar);

                    /**
                     * 判断参数 Avatar 是否已赋值
                     * @return Avatar 是否已赋值
                     * 
                     */
                    bool AvatarHasBeenSet() const;

                    /**
                     * 获取<p>uin of the latest updater</p>
                     * @return UpdateUserUin <p>uin of the latest updater</p>
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>uin of the latest updater</p>
                     * @param _updateUserUin <p>uin of the latest updater</p>
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>Latest update time</p>
                     * @return ModifyTime <p>Latest update time</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Latest update time</p>
                     * @param _modifyTime <p>Latest update time</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取Health summary (2026-11), used for the health status label on the list page.
                     * @return Health Health summary (2026-11), used for the health status label on the list page.
                     * 
                     */
                    AnalysisAgentHealth GetHealth() const;

                    /**
                     * 设置Health summary (2026-11), used for the health status label on the list page.
                     * @param _health Health summary (2026-11), used for the health status label on the list page.
                     * 
                     */
                    void SetHealth(const AnalysisAgentHealth& _health);

                    /**
                     * 判断参数 Health 是否已赋值
                     * @return Health 是否已赋值
                     * 
                     */
                    bool HealthHasBeenSet() const;

                    /**
                     * 获取<p>Data asset preparation status: READY / PREPARING / FAILED. When the status is PREPARING, the frontend should disable entry points such as conversation.</p>
                     * @return PrepareStatus <p>Data asset preparation status: READY / PREPARING / FAILED. When the status is PREPARING, the frontend should disable entry points such as conversation.</p>
                     * 
                     */
                    std::string GetPrepareStatus() const;

                    /**
                     * 设置<p>Data asset preparation status: READY / PREPARING / FAILED. When the status is PREPARING, the frontend should disable entry points such as conversation.</p>
                     * @param _prepareStatus <p>Data asset preparation status: READY / PREPARING / FAILED. When the status is PREPARING, the frontend should disable entry points such as conversation.</p>
                     * 
                     */
                    void SetPrepareStatus(const std::string& _prepareStatus);

                    /**
                     * 判断参数 PrepareStatus 是否已赋值
                     * @return PrepareStatus 是否已赋值
                     * 
                     */
                    bool PrepareStatusHasBeenSet() const;

                    /**
                     * 获取<p>Reason for the last preparation failure. This field has a value only when the status is FAILED.</p>
                     * @return PrepareError <p>Reason for the last preparation failure. This field has a value only when the status is FAILED.</p>
                     * 
                     */
                    std::string GetPrepareError() const;

                    /**
                     * 设置<p>Reason for the last preparation failure. This field has a value only when the status is FAILED.</p>
                     * @param _prepareError <p>Reason for the last preparation failure. This field has a value only when the status is FAILED.</p>
                     * 
                     */
                    void SetPrepareError(const std::string& _prepareError);

                    /**
                     * 判断参数 PrepareError 是否已赋值
                     * @return PrepareError 是否已赋值
                     * 
                     */
                    bool PrepareErrorHasBeenSet() const;

                private:

                    /**
                     * <p>Unique identifier of the analysis space. Returned after successful creation by CreateAnalysisSpace. It can also be obtained from the list items of ListAnalysisSpaces or the return value of GetAnalysisSpace.</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>Analysis space name</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Analysis space description</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Creator UIN</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>Creation time, Unix timestamp in milliseconds</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions)</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>id of the compute resource bound to the analysis space</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>Type label of the compute resource bound to the analysis space</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>Owner name</p>
                     */
                    std::string m_ownerName;
                    bool m_ownerNameHasBeenSet;

                    /**
                     * <p>User avatar</p>
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                    /**
                     * <p>uin of the latest updater</p>
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>Latest update time</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * Health summary (2026-11), used for the health status label on the list page.
                     */
                    AnalysisAgentHealth m_health;
                    bool m_healthHasBeenSet;

                    /**
                     * <p>Data asset preparation status: READY / PREPARING / FAILED. When the status is PREPARING, the frontend should disable entry points such as conversation.</p>
                     */
                    std::string m_prepareStatus;
                    bool m_prepareStatusHasBeenSet;

                    /**
                     * <p>Reason for the last preparation failure. This field has a value only when the status is FAILED.</p>
                     */
                    std::string m_prepareError;
                    bool m_prepareErrorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACELISTITEM_H_
