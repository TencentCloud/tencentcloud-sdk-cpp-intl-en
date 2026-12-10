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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACERSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AnalysisSpacePermissionInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Response to the request for analysis space details (basic information only, excluding the resource list). To get the resource list, call ListAnalysisSpaceResources.
                */
                class GetAnalysisSpaceRsp : public AbstractModel
                {
                public:
                    GetAnalysisSpaceRsp();
                    ~GetAnalysisSpaceRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Unique identifier of the analysis space. It is returned after the analysis space is created by calling CreateAnalysisSpace. It can also be obtained from the list items returned by ListAnalysisSpaces or from the return value of GetAnalysisSpace.</p>
                     * @return AnalysisSpaceId <p>Unique identifier of the analysis space. It is returned after the analysis space is created by calling CreateAnalysisSpace. It can also be obtained from the list items returned by ListAnalysisSpaces or from the return value of GetAnalysisSpace.</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>Unique identifier of the analysis space. It is returned after the analysis space is created by calling CreateAnalysisSpace. It can also be obtained from the list items returned by ListAnalysisSpaces or from the return value of GetAnalysisSpace.</p>
                     * @param _analysisSpaceId <p>Unique identifier of the analysis space. It is returned after the analysis space is created by calling CreateAnalysisSpace. It can also be obtained from the list items returned by ListAnalysisSpaces or from the return value of GetAnalysisSpace.</p>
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
                     * 获取<p>Analysis space name.</p>
                     * @return Name <p>Analysis space name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Analysis space name.</p>
                     * @param _name <p>Analysis space name.</p>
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
                     * 获取<p>Description of the analysis space (may be an empty string).</p>
                     * @return Description <p>Description of the analysis space (may be an empty string).</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description of the analysis space (may be an empty string).</p>
                     * @param _description <p>Description of the analysis space (may be an empty string).</p>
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
                     * 获取<p>UIN of the creator.</p>
                     * @return CreateUserUin <p>UIN of the creator.</p>
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置<p>UIN of the creator.</p>
                     * @param _createUserUin <p>UIN of the creator.</p>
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
                     * 获取<p>Creation time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     * @return CreateTime <p>Creation time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     * @param _createTime <p>Creation time, a millisecond Unix timestamp (for example, 1784616382163).</p>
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
                     * 获取<p>UIN of the user who last modified the analysis space.</p>
                     * @return UpdateUserUin <p>UIN of the user who last modified the analysis space.</p>
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>UIN of the user who last modified the analysis space.</p>
                     * @param _updateUserUin <p>UIN of the user who last modified the analysis space.</p>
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
                     * 获取<p>Last modification time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     * @return ModifyTime <p>Last modification time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Last modification time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     * @param _modifyTime <p>Last modification time, a millisecond Unix timestamp (for example, 1784616382163).</p>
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
                     * 获取<p>List of sample questions (an empty array [] if there are no sample questions).</p>
                     * @return ExampleQuestions <p>List of sample questions (an empty array [] if there are no sample questions).</p>
                     * 
                     */
                    std::vector<std::string> GetExampleQuestions() const;

                    /**
                     * 设置<p>List of sample questions (an empty array [] if there are no sample questions).</p>
                     * @param _exampleQuestions <p>List of sample questions (an empty array [] if there are no sample questions).</p>
                     * 
                     */
                    void SetExampleQuestions(const std::vector<std::string>& _exampleQuestions);

                    /**
                     * 判断参数 ExampleQuestions 是否已赋值
                     * @return ExampleQuestions 是否已赋值
                     * 
                     */
                    bool ExampleQuestionsHasBeenSet() const;

                    /**
                     * 获取<p>Permission information of the current user on the analysis space (for UI display only, not for authentication). If the permission service is abnormal, this value is null, and the frontend should fall back to the minimum permission.</p>
                     * @return PermissionInfo <p>Permission information of the current user on the analysis space (for UI display only, not for authentication). If the permission service is abnormal, this value is null, and the frontend should fall back to the minimum permission.</p>
                     * 
                     */
                    AnalysisSpacePermissionInfo GetPermissionInfo() const;

                    /**
                     * 设置<p>Permission information of the current user on the analysis space (for UI display only, not for authentication). If the permission service is abnormal, this value is null, and the frontend should fall back to the minimum permission.</p>
                     * @param _permissionInfo <p>Permission information of the current user on the analysis space (for UI display only, not for authentication). If the permission service is abnormal, this value is null, and the frontend should fall back to the minimum permission.</p>
                     * 
                     */
                    void SetPermissionInfo(const AnalysisSpacePermissionInfo& _permissionInfo);

                    /**
                     * 判断参数 PermissionInfo 是否已赋值
                     * @return PermissionInfo 是否已赋值
                     * 
                     */
                    bool PermissionInfoHasBeenSet() const;

                    /**
                     * 获取<p>ID of the bound private knowledge base (this field is always non-empty as long as the analysis space exists).</p>
                     * @return KbId <p>ID of the bound private knowledge base (this field is always non-empty as long as the analysis space exists).</p>
                     * 
                     */
                    std::string GetKbId() const;

                    /**
                     * 设置<p>ID of the bound private knowledge base (this field is always non-empty as long as the analysis space exists).</p>
                     * @param _kbId <p>ID of the bound private knowledge base (this field is always non-empty as long as the analysis space exists).</p>
                     * 
                     */
                    void SetKbId(const std::string& _kbId);

                    /**
                     * 判断参数 KbId 是否已赋值
                     * @return KbId 是否已赋值
                     * 
                     */
                    bool KbIdHasBeenSet() const;

                    /**
                     * 获取<p>Analysis space type. Valid values: 1=standard space (default); 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions).</p>
                     * @return SpaceType <p>Analysis space type. Valid values: 1=standard space (default); 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions).</p>
                     * 
                     */
                    int64_t GetSpaceType() const;

                    /**
                     * 设置<p>Analysis space type. Valid values: 1=standard space (default); 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions).</p>
                     * @param _spaceType <p>Analysis space type. Valid values: 1=standard space (default); 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions).</p>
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
                     * 获取<p>Computing resource ID.</p>
                     * @return ComputeResourceId <p>Computing resource ID.</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>Computing resource ID.</p>
                     * @param _computeResourceId <p>Computing resource ID.</p>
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
                     * 获取<p>Type of the computing resource id (SPARK/DORIS).</p>
                     * @return ClusterType <p>Type of the computing resource id (SPARK/DORIS).</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>Type of the computing resource id (SPARK/DORIS).</p>
                     * @param _clusterType <p>Type of the computing resource id (SPARK/DORIS).</p>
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
                     * 获取<p>URL of the homepage image on the embedded page (for the Wallace embedded UI optimization). An empty string indicates that it is not set. This value is read directly from the database and displayed in the brand image area in the middle of the embedded page homepage.</p>
                     * @return HomepageImage <p>URL of the homepage image on the embedded page (for the Wallace embedded UI optimization). An empty string indicates that it is not set. This value is read directly from the database and displayed in the brand image area in the middle of the embedded page homepage.</p>
                     * 
                     */
                    std::string GetHomepageImage() const;

                    /**
                     * 设置<p>URL of the homepage image on the embedded page (for the Wallace embedded UI optimization). An empty string indicates that it is not set. This value is read directly from the database and displayed in the brand image area in the middle of the embedded page homepage.</p>
                     * @param _homepageImage <p>URL of the homepage image on the embedded page (for the Wallace embedded UI optimization). An empty string indicates that it is not set. This value is read directly from the database and displayed in the brand image area in the middle of the embedded page homepage.</p>
                     * 
                     */
                    void SetHomepageImage(const std::string& _homepageImage);

                    /**
                     * 判断参数 HomepageImage 是否已赋值
                     * @return HomepageImage 是否已赋值
                     * 
                     */
                    bool HomepageImageHasBeenSet() const;

                    /**
                     * 获取<p>Welcome message on the embedded page homepage (for the Wallace embedded UI optimization). An empty string indicates that it is not set (not displayed on the homepage). This value is read directly from the database and displayed below the title at the top of the embedded page homepage. A maximum of 30 characters is recommended.</p>
                     * @return WelcomeMessage <p>Welcome message on the embedded page homepage (for the Wallace embedded UI optimization). An empty string indicates that it is not set (not displayed on the homepage). This value is read directly from the database and displayed below the title at the top of the embedded page homepage. A maximum of 30 characters is recommended.</p>
                     * 
                     */
                    std::string GetWelcomeMessage() const;

                    /**
                     * 设置<p>Welcome message on the embedded page homepage (for the Wallace embedded UI optimization). An empty string indicates that it is not set (not displayed on the homepage). This value is read directly from the database and displayed below the title at the top of the embedded page homepage. A maximum of 30 characters is recommended.</p>
                     * @param _welcomeMessage <p>Welcome message on the embedded page homepage (for the Wallace embedded UI optimization). An empty string indicates that it is not set (not displayed on the homepage). This value is read directly from the database and displayed below the title at the top of the embedded page homepage. A maximum of 30 characters is recommended.</p>
                     * 
                     */
                    void SetWelcomeMessage(const std::string& _welcomeMessage);

                    /**
                     * 判断参数 WelcomeMessage 是否已赋值
                     * @return WelcomeMessage 是否已赋值
                     * 
                     */
                    bool WelcomeMessageHasBeenSet() const;

                    /**
                     * 获取<p>Whether to display sql (1-display, 0-do not display). Default value: 1.</p>
                     * @return ShowSql <p>Whether to display sql (1-display, 0-do not display). Default value: 1.</p>
                     * 
                     */
                    int64_t GetShowSql() const;

                    /**
                     * 设置<p>Whether to display sql (1-display, 0-do not display). Default value: 1.</p>
                     * @param _showSql <p>Whether to display sql (1-display, 0-do not display). Default value: 1.</p>
                     * 
                     */
                    void SetShowSql(const int64_t& _showSql);

                    /**
                     * 判断参数 ShowSql 是否已赋值
                     * @return ShowSql 是否已赋值
                     * 
                     */
                    bool ShowSqlHasBeenSet() const;

                    /**
                     * 获取<p>Owner name.</p>
                     * @return OwnerName <p>Owner name.</p>
                     * 
                     */
                    std::string GetOwnerName() const;

                    /**
                     * 设置<p>Owner name.</p>
                     * @param _ownerName <p>Owner name.</p>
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
                     * 获取<p>User avatar.</p>
                     * @return Avatar <p>User avatar.</p>
                     * 
                     */
                    std::string GetAvatar() const;

                    /**
                     * 设置<p>User avatar.</p>
                     * @param _avatar <p>User avatar.</p>
                     * 
                     */
                    void SetAvatar(const std::string& _avatar);

                    /**
                     * 判断参数 Avatar 是否已赋值
                     * @return Avatar 是否已赋值
                     * 
                     */
                    bool AvatarHasBeenSet() const;

                private:

                    /**
                     * <p>Unique identifier of the analysis space. It is returned after the analysis space is created by calling CreateAnalysisSpace. It can also be obtained from the list items returned by ListAnalysisSpaces or from the return value of GetAnalysisSpace.</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>Analysis space name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Description of the analysis space (may be an empty string).</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>UIN of the creator.</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>Creation time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>UIN of the user who last modified the analysis space.</p>
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>Last modification time, a millisecond Unix timestamp (for example, 1784616382163).</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>List of sample questions (an empty array [] if there are no sample questions).</p>
                     */
                    std::vector<std::string> m_exampleQuestions;
                    bool m_exampleQuestionsHasBeenSet;

                    /**
                     * <p>Permission information of the current user on the analysis space (for UI display only, not for authentication). If the permission service is abnormal, this value is null, and the frontend should fall back to the minimum permission.</p>
                     */
                    AnalysisSpacePermissionInfo m_permissionInfo;
                    bool m_permissionInfoHasBeenSet;

                    /**
                     * <p>ID of the bound private knowledge base (this field is always non-empty as long as the analysis space exists).</p>
                     */
                    std::string m_kbId;
                    bool m_kbIdHasBeenSet;

                    /**
                     * <p>Analysis space type. Valid values: 1=standard space (default); 2=temporary analysis space (for temporary scenarios such as one-time DataBuddy sessions).</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>Computing resource ID.</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>Type of the computing resource id (SPARK/DORIS).</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>URL of the homepage image on the embedded page (for the Wallace embedded UI optimization). An empty string indicates that it is not set. This value is read directly from the database and displayed in the brand image area in the middle of the embedded page homepage.</p>
                     */
                    std::string m_homepageImage;
                    bool m_homepageImageHasBeenSet;

                    /**
                     * <p>Welcome message on the embedded page homepage (for the Wallace embedded UI optimization). An empty string indicates that it is not set (not displayed on the homepage). This value is read directly from the database and displayed below the title at the top of the embedded page homepage. A maximum of 30 characters is recommended.</p>
                     */
                    std::string m_welcomeMessage;
                    bool m_welcomeMessageHasBeenSet;

                    /**
                     * <p>Whether to display sql (1-display, 0-do not display). Default value: 1.</p>
                     */
                    int64_t m_showSql;
                    bool m_showSqlHasBeenSet;

                    /**
                     * <p>Owner name.</p>
                     */
                    std::string m_ownerName;
                    bool m_ownerNameHasBeenSet;

                    /**
                     * <p>User avatar.</p>
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACERSP_H_
