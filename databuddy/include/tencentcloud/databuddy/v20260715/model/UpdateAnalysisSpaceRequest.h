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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEANALYSISSPACEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEANALYSISSPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateAnalysisSpace request structure.
                */
                class UpdateAnalysisSpaceRequest : public AbstractModel
                {
                public:
                    UpdateAnalysisSpaceRequest();
                    ~UpdateAnalysisSpaceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique identifier of the analysis space. You can obtain it from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     * @return AnalysisSpaceId <p>Unique identifier of the analysis space. You can obtain it from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>Unique identifier of the analysis space. You can obtain it from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     * @param _analysisSpaceId <p>Unique identifier of the analysis space. You can obtain it from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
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
                     * 获取<p>Workspace ID. You can obtain it from the current DataBuddy workspace context.</p>
                     * @return WorkspaceId <p>Workspace ID. You can obtain it from the current DataBuddy workspace context.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID. You can obtain it from the current DataBuddy workspace context.</p>
                     * @param _workspaceId <p>Workspace ID. You can obtain it from the current DataBuddy workspace context.</p>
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
                     * 获取<p>List of sample questions (required, with full overwrite semantics). The caller must return the complete current list; Passing an empty array [] clears it. A maximum of 20 entries is allowed, and each entry cannot exceed 500 characters.</p>
                     * @return ExampleQuestions <p>List of sample questions (required, with full overwrite semantics). The caller must return the complete current list; Passing an empty array [] clears it. A maximum of 20 entries is allowed, and each entry cannot exceed 500 characters.</p>
                     * 
                     */
                    std::vector<std::string> GetExampleQuestions() const;

                    /**
                     * 设置<p>List of sample questions (required, with full overwrite semantics). The caller must return the complete current list; Passing an empty array [] clears it. A maximum of 20 entries is allowed, and each entry cannot exceed 500 characters.</p>
                     * @param _exampleQuestions <p>List of sample questions (required, with full overwrite semantics). The caller must return the complete current list; Passing an empty array [] clears it. A maximum of 20 entries is allowed, and each entry cannot exceed 500 characters.</p>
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
                     * 获取<p>Analysis space name (optional; if passed, it will be updated; cannot exceed 256 characters)</p>
                     * @return Name <p>Analysis space name (optional; if passed, it will be updated; cannot exceed 256 characters)</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Analysis space name (optional; if passed, it will be updated; cannot exceed 256 characters)</p>
                     * @param _name <p>Analysis space name (optional; if passed, it will be updated; cannot exceed 256 characters)</p>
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
                     * 获取<p>Analysis space description (optional; if passed, it will be updated)</p>
                     * @return Description <p>Analysis space description (optional; if passed, it will be updated)</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Analysis space description (optional; if passed, it will be updated)</p>
                     * @param _description <p>Analysis space description (optional; if passed, it will be updated)</p>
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
                     * 获取<p>Analysis space compute resource id, which is discarded and not processed</p>
                     * @return ComputeResourceId <p>Analysis space compute resource id, which is discarded and not processed</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>Analysis space compute resource id, which is discarded and not processed</p>
                     * @param _computeResourceId <p>Analysis space compute resource id, which is discarded and not processed</p>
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
                     * 获取<p>Compute resource type label (SPARK/DORIS), which is discarded and not processed</p>
                     * @return ClusterType <p>Compute resource type label (SPARK/DORIS), which is discarded and not processed</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>Compute resource type label (SPARK/DORIS), which is discarded and not processed</p>
                     * @param _clusterType <p>Compute resource type label (SPARK/DORIS), which is discarded and not processed</p>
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
                     * 获取<p>URL of the embedded page home image (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state: Not passed → no modification (keep the original value); Explicitly pass an empty string → clear the home image (return to the unuploaded state); Explicitly pass a non-empty value → update the home image URL.</p>
                     * @return HomepageImage <p>URL of the embedded page home image (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state: Not passed → no modification (keep the original value); Explicitly pass an empty string → clear the home image (return to the unuploaded state); Explicitly pass a non-empty value → update the home image URL.</p>
                     * 
                     */
                    std::string GetHomepageImage() const;

                    /**
                     * 设置<p>URL of the embedded page home image (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state: Not passed → no modification (keep the original value); Explicitly pass an empty string → clear the home image (return to the unuploaded state); Explicitly pass a non-empty value → update the home image URL.</p>
                     * @param _homepageImage <p>URL of the embedded page home image (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state: Not passed → no modification (keep the original value); Explicitly pass an empty string → clear the home image (return to the unuploaded state); Explicitly pass a non-empty value → update the home image URL.</p>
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
                     * 获取<p>Welcome message on the embedded page home (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state (semantics are the same as HomepageImage); Recommended to be no more than 30 characters.</p>
                     * @return WelcomeMessage <p>Welcome message on the embedded page home (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state (semantics are the same as HomepageImage); Recommended to be no more than 30 characters.</p>
                     * 
                     */
                    std::string GetWelcomeMessage() const;

                    /**
                     * 设置<p>Welcome message on the embedded page home (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state (semantics are the same as HomepageImage); Recommended to be no more than 30 characters.</p>
                     * @param _welcomeMessage <p>Welcome message on the embedded page home (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state (semantics are the same as HomepageImage); Recommended to be no more than 30 characters.</p>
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
                     * 获取<p>Whether to display sql (0: do not display, 1: display). Default value: 1</p>
                     * @return ShowSql <p>Whether to display sql (0: do not display, 1: display). Default value: 1</p>
                     * 
                     */
                    int64_t GetShowSql() const;

                    /**
                     * 设置<p>Whether to display sql (0: do not display, 1: display). Default value: 1</p>
                     * @param _showSql <p>Whether to display sql (0: do not display, 1: display). Default value: 1</p>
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
                     * 获取<p>Analysis report preference (optional): TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing; If not passed, no modification is made.</p>
                     * @return ReportStyle <p>Analysis report preference (optional): TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing; If not passed, no modification is made.</p>
                     * 
                     */
                    std::string GetReportStyle() const;

                    /**
                     * 设置<p>Analysis report preference (optional): TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing; If not passed, no modification is made.</p>
                     * @param _reportStyle <p>Analysis report preference (optional): TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing; If not passed, no modification is made.</p>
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
                     * <p>Unique identifier of the analysis space. You can obtain it from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>Workspace ID. You can obtain it from the current DataBuddy workspace context.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of sample questions (required, with full overwrite semantics). The caller must return the complete current list; Passing an empty array [] clears it. A maximum of 20 entries is allowed, and each entry cannot exceed 500 characters.</p>
                     */
                    std::vector<std::string> m_exampleQuestions;
                    bool m_exampleQuestionsHasBeenSet;

                    /**
                     * <p>Analysis space name (optional; if passed, it will be updated; cannot exceed 256 characters)</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Analysis space description (optional; if passed, it will be updated)</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Analysis space compute resource id, which is discarded and not processed</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>Compute resource type label (SPARK/DORIS), which is discarded and not processed</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>URL of the embedded page home image (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state: Not passed → no modification (keep the original value); Explicitly pass an empty string → clear the home image (return to the unuploaded state); Explicitly pass a non-empty value → update the home image URL.</p>
                     */
                    std::string m_homepageImage;
                    bool m_homepageImageHasBeenSet;

                    /**
                     * <p>Welcome message on the embedded page home (optional; Wallace embedded UI optimization requirement). proto3 optional PATCH tri-state (semantics are the same as HomepageImage); Recommended to be no more than 30 characters.</p>
                     */
                    std::string m_welcomeMessage;
                    bool m_welcomeMessageHasBeenSet;

                    /**
                     * <p>Whether to display sql (0: do not display, 1: display). Default value: 1</p>
                     */
                    int64_t m_showSql;
                    bool m_showSqlHasBeenSet;

                    /**
                     * <p>User avatar (only accepts cos allowlist cos.wedata3.hos and random avatar CDN: cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png)</p>
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                    /**
                     * <p>Analysis report preference (optional): TRACEABLE=analysis traceability, PRESENTATION=reporting and sharing; If not passed, no modification is made.</p>
                     */
                    std::string m_reportStyle;
                    bool m_reportStyleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEANALYSISSPACEREQUEST_H_
