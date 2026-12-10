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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AnalysisSpaceResourceItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateAnalysisSpace request structure.
                */
                class CreateAnalysisSpaceRequest : public AbstractModel
                {
                public:
                    CreateAnalysisSpaceRequest();
                    ~CreateAnalysisSpaceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * @return WorkspaceId <p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * @param _workspaceId <p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Analysis space name (required; unique within the same workspace of the same enterprise; no more than 256 characters in length)</p>
                     * @return Name <p>Analysis space name (required; unique within the same workspace of the same enterprise; no more than 256 characters in length)</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Analysis space name (required; unique within the same workspace of the same enterprise; no more than 256 characters in length)</p>
                     * @param _name <p>Analysis space name (required; unique within the same workspace of the same enterprise; no more than 256 characters in length)</p>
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
                     * 获取<p>Analysis space description (optional)</p>
                     * @return Description <p>Analysis space description (optional)</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Analysis space description (optional)</p>
                     * @param _description <p>Analysis space description (optional)</p>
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
                     * 获取<p>List of resources to bind at creation, optional and no more than 30 entries. Supported types: TABLE=data table, SEMANTIC_MODEL=metric model, ENTITY=ontology entity, LOGICAL_VIEW=logical view; Pass ResourceType and ResourceId for each entry.</p>
                     * @return Resources <p>List of resources to bind at creation, optional and no more than 30 entries. Supported types: TABLE=data table, SEMANTIC_MODEL=metric model, ENTITY=ontology entity, LOGICAL_VIEW=logical view; Pass ResourceType and ResourceId for each entry.</p>
                     * 
                     */
                    std::vector<AnalysisSpaceResourceItem> GetResources() const;

                    /**
                     * 设置<p>List of resources to bind at creation, optional and no more than 30 entries. Supported types: TABLE=data table, SEMANTIC_MODEL=metric model, ENTITY=ontology entity, LOGICAL_VIEW=logical view; Pass ResourceType and ResourceId for each entry.</p>
                     * @param _resources <p>List of resources to bind at creation, optional and no more than 30 entries. Supported types: TABLE=data table, SEMANTIC_MODEL=metric model, ENTITY=ontology entity, LOGICAL_VIEW=logical view; Pass ResourceType and ResourceId for each entry.</p>
                     * 
                     */
                    void SetResources(const std::vector<AnalysisSpaceResourceItem>& _resources);

                    /**
                     * 判断参数 Resources 是否已赋值
                     * @return Resources 是否已赋值
                     * 
                     */
                    bool ResourcesHasBeenSet() const;

                    /**
                     * 获取<p>List of sample questions (optional; up to 20 entries, each no more than 500 characters in length)</p>
                     * @return ExampleQuestions <p>List of sample questions (optional; up to 20 entries, each no more than 500 characters in length)</p>
                     * 
                     */
                    std::vector<std::string> GetExampleQuestions() const;

                    /**
                     * 设置<p>List of sample questions (optional; up to 20 entries, each no more than 500 characters in length)</p>
                     * @param _exampleQuestions <p>List of sample questions (optional; up to 20 entries, each no more than 500 characters in length)</p>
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
                     * 获取<p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (temporary scenarios such as one-time DataBuddy sessions)</p>
                     * @return SpaceType <p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (temporary scenarios such as one-time DataBuddy sessions)</p>
                     * 
                     */
                    int64_t GetSpaceType() const;

                    /**
                     * 设置<p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (temporary scenarios such as one-time DataBuddy sessions)</p>
                     * @param _spaceType <p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (temporary scenarios such as one-time DataBuddy sessions)</p>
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
                     * 获取<p>TC resource selection compute resource id (if empty, the backend fills in the default value)</p>
                     * @return ComputeResourceId <p>TC resource selection compute resource id (if empty, the backend fills in the default value)</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>TC resource selection compute resource id (if empty, the backend fills in the default value)</p>
                     * @param _computeResourceId <p>TC resource selection compute resource id (if empty, the backend fills in the default value)</p>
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
                     * 获取<p>Compute resource type tag</p>
                     * @return ClusterType <p>Compute resource type tag</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>Compute resource type tag</p>
                     * @param _clusterType <p>Compute resource type tag</p>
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
                     * 获取<p>URL of the homepage image on the embedded page (optional; Wallace embedded UI optimization requirement). Display location: Brand image area in the middle of the embedded page homepage. The frontend uploads the image, obtains the URL, and then passes it to the backend. The backend only persists it and does not validate the image content. Empty string = no homepage image set.</p>
                     * @return HomepageImage <p>URL of the homepage image on the embedded page (optional; Wallace embedded UI optimization requirement). Display location: Brand image area in the middle of the embedded page homepage. The frontend uploads the image, obtains the URL, and then passes it to the backend. The backend only persists it and does not validate the image content. Empty string = no homepage image set.</p>
                     * 
                     */
                    std::string GetHomepageImage() const;

                    /**
                     * 设置<p>URL of the homepage image on the embedded page (optional; Wallace embedded UI optimization requirement). Display location: Brand image area in the middle of the embedded page homepage. The frontend uploads the image, obtains the URL, and then passes it to the backend. The backend only persists it and does not validate the image content. Empty string = no homepage image set.</p>
                     * @param _homepageImage <p>URL of the homepage image on the embedded page (optional; Wallace embedded UI optimization requirement). Display location: Brand image area in the middle of the embedded page homepage. The frontend uploads the image, obtains the URL, and then passes it to the backend. The backend only persists it and does not validate the image content. Empty string = no homepage image set.</p>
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
                     * 获取<p>Welcome message on the embedded page homepage (optional; Wallace embedded UI optimization requirement). Display location: Below the title at the top of the embedded page homepage. Recommended length: no more than 30 characters. Empty string = no welcome message displayed on the homepage.</p>
                     * @return WelcomeMessage <p>Welcome message on the embedded page homepage (optional; Wallace embedded UI optimization requirement). Display location: Below the title at the top of the embedded page homepage. Recommended length: no more than 30 characters. Empty string = no welcome message displayed on the homepage.</p>
                     * 
                     */
                    std::string GetWelcomeMessage() const;

                    /**
                     * 设置<p>Welcome message on the embedded page homepage (optional; Wallace embedded UI optimization requirement). Display location: Below the title at the top of the embedded page homepage. Recommended length: no more than 30 characters. Empty string = no welcome message displayed on the homepage.</p>
                     * @param _welcomeMessage <p>Welcome message on the embedded page homepage (optional; Wallace embedded UI optimization requirement). Display location: Below the title at the top of the embedded page homepage. Recommended length: no more than 30 characters. Empty string = no welcome message displayed on the homepage.</p>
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
                     * 获取<p>User avatar (only accepts cos allowlist cos.wedata3.hos and random avatar CDN: cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png)</p>
                     * @return Avatar <p>User avatar (only accepts cos allowlist cos.wedata3.hos and random avatar CDN: cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png)</p>
                     * 
                     */
                    std::string GetAvatar() const;

                    /**
                     * 设置<p>User avatar (only accepts cos allowlist cos.wedata3.hos and random avatar CDN: cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png)</p>
                     * @param _avatar <p>User avatar (only accepts cos allowlist cos.wedata3.hos and random avatar CDN: cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png)</p>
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
                     * 获取<p>Whether to prepare data assets in the background (optional, default: false): When true, the request only performs parameter validation, and the agent is set to PREPARING and returned immediately. Resource validation, writing, and knowledge base synchronization are completed in the background. The frontend polls PrepareStatus of GetAnalysisSpace. If not passed, synchronous behavior is maintained.</p>
                     * @return AsyncPrepare <p>Whether to prepare data assets in the background (optional, default: false): When true, the request only performs parameter validation, and the agent is set to PREPARING and returned immediately. Resource validation, writing, and knowledge base synchronization are completed in the background. The frontend polls PrepareStatus of GetAnalysisSpace. If not passed, synchronous behavior is maintained.</p>
                     * 
                     */
                    bool GetAsyncPrepare() const;

                    /**
                     * 设置<p>Whether to prepare data assets in the background (optional, default: false): When true, the request only performs parameter validation, and the agent is set to PREPARING and returned immediately. Resource validation, writing, and knowledge base synchronization are completed in the background. The frontend polls PrepareStatus of GetAnalysisSpace. If not passed, synchronous behavior is maintained.</p>
                     * @param _asyncPrepare <p>Whether to prepare data assets in the background (optional, default: false): When true, the request only performs parameter validation, and the agent is set to PREPARING and returned immediately. Resource validation, writing, and knowledge base synchronization are completed in the background. The frontend polls PrepareStatus of GetAnalysisSpace. If not passed, synchronous behavior is maintained.</p>
                     * 
                     */
                    void SetAsyncPrepare(const bool& _asyncPrepare);

                    /**
                     * 判断参数 AsyncPrepare 是否已赋值
                     * @return AsyncPrepare 是否已赋值
                     * 
                     */
                    bool AsyncPrepareHasBeenSet() const;

                    /**
                     * 获取<p>Analysis report preference: TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing. If not passed, the default rule of the current tenant is used.</p>
                     * @return ReportStyle <p>Analysis report preference: TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing. If not passed, the default rule of the current tenant is used.</p>
                     * 
                     */
                    std::string GetReportStyle() const;

                    /**
                     * 设置<p>Analysis report preference: TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing. If not passed, the default rule of the current tenant is used.</p>
                     * @param _reportStyle <p>Analysis report preference: TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing. If not passed, the default rule of the current tenant is used.</p>
                     * 
                     */
                    void SetReportStyle(const std::string& _reportStyle);

                    /**
                     * 判断参数 ReportStyle 是否已赋值
                     * @return ReportStyle 是否已赋值
                     * 
                     */
                    bool ReportStyleHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Analysis space name (required; unique within the same workspace of the same enterprise; no more than 256 characters in length)</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Analysis space description (optional)</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>List of resources to bind at creation, optional and no more than 30 entries. Supported types: TABLE=data table, SEMANTIC_MODEL=metric model, ENTITY=ontology entity, LOGICAL_VIEW=logical view; Pass ResourceType and ResourceId for each entry.</p>
                     */
                    std::vector<AnalysisSpaceResourceItem> m_resources;
                    bool m_resourcesHasBeenSet;

                    /**
                     * <p>List of sample questions (optional; up to 20 entries, each no more than 500 characters in length)</p>
                     */
                    std::vector<std::string> m_exampleQuestions;
                    bool m_exampleQuestionsHasBeenSet;

                    /**
                     * <p>Analysis space type. Valid values: 1=normal space (default), 2=temporary analysis space (temporary scenarios such as one-time DataBuddy sessions)</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>TC resource selection compute resource id (if empty, the backend fills in the default value)</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>Compute resource type tag</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>URL of the homepage image on the embedded page (optional; Wallace embedded UI optimization requirement). Display location: Brand image area in the middle of the embedded page homepage. The frontend uploads the image, obtains the URL, and then passes it to the backend. The backend only persists it and does not validate the image content. Empty string = no homepage image set.</p>
                     */
                    std::string m_homepageImage;
                    bool m_homepageImageHasBeenSet;

                    /**
                     * <p>Welcome message on the embedded page homepage (optional; Wallace embedded UI optimization requirement). Display location: Below the title at the top of the embedded page homepage. Recommended length: no more than 30 characters. Empty string = no welcome message displayed on the homepage.</p>
                     */
                    std::string m_welcomeMessage;
                    bool m_welcomeMessageHasBeenSet;

                    /**
                     * <p>User avatar (only accepts cos allowlist cos.wedata3.hos and random avatar CDN: cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png)</p>
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                    /**
                     * <p>Whether to prepare data assets in the background (optional, default: false): When true, the request only performs parameter validation, and the agent is set to PREPARING and returned immediately. Resource validation, writing, and knowledge base synchronization are completed in the background. The frontend polls PrepareStatus of GetAnalysisSpace. If not passed, synchronous behavior is maintained.</p>
                     */
                    bool m_asyncPrepare;
                    bool m_asyncPrepareHasBeenSet;

                    /**
                     * <p>Analysis report preference: TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing. If not passed, the default rule of the current tenant is used.</p>
                     */
                    std::string m_reportStyle;
                    bool m_reportStyleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACEREQUEST_H_
