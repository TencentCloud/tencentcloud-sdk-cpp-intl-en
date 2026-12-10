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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACEREQUEST_H_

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
                * GetAnalysisSpace request structure.
                */
                class GetAnalysisSpaceRequest : public AbstractModel
                {
                public:
                    GetAnalysisSpaceRequest();
                    ~GetAnalysisSpaceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique identifier of the analysis space. It can be obtained from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     * @return AnalysisSpaceId <p>Unique identifier of the analysis space. It can be obtained from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>Unique identifier of the analysis space. It can be obtained from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     * @param _analysisSpaceId <p>Unique identifier of the analysis space. It can be obtained from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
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
                     * 获取<p>Workspace ID. It can be obtained from the current DataBuddy workspace context.</p>
                     * @return WorkspaceId <p>Workspace ID. It can be obtained from the current DataBuddy workspace context.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID. It can be obtained from the current DataBuddy workspace context.</p>
                     * @param _workspaceId <p>Workspace ID. It can be obtained from the current DataBuddy workspace context.</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Unique identifier of the analysis space. It can be obtained from the return value of CreateAnalysisSpace, the list items of ListAnalysisSpaces, or the return value of GetAnalysisSpace.</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>Workspace ID. It can be obtained from the current DataBuddy workspace context.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACEREQUEST_H_
