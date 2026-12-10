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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_STOPCOMPUTEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_STOPCOMPUTEREQUEST_H_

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
                * StopCompute request structure.
                */
                class StopComputeRequest : public AbstractModel
                {
                public:
                    StopComputeRequest();
                    ~StopComputeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return WorkspaceId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _workspaceId <p>Workspace ID.</p>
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
                     * 获取<p>Compute resource ID, which can be obtained through the ListComputes API (response field Items[].BasicInfo.ResourceId). This parameter replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed. If both are passed, they must be consistent.</p>
                     * @return ComputeResourceId <p>Compute resource ID, which can be obtained through the ListComputes API (response field Items[].BasicInfo.ResourceId). This parameter replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed. If both are passed, they must be consistent.</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>Compute resource ID, which can be obtained through the ListComputes API (response field Items[].BasicInfo.ResourceId). This parameter replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed. If both are passed, they must be consistent.</p>
                     * @param _computeResourceId <p>Compute resource ID, which can be obtained through the ListComputes API (response field Items[].BasicInfo.ResourceId). This parameter replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed. If both are passed, they must be consistent.</p>
                     * 
                     */
                    void SetComputeResourceId(const std::string& _computeResourceId);

                    /**
                     * 判断参数 ComputeResourceId 是否已赋值
                     * @return ComputeResourceId 是否已赋值
                     * 
                     */
                    bool ComputeResourceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Compute resource ID, which can be obtained through the ListComputes API (response field Items[].BasicInfo.ResourceId). This parameter replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed. If both are passed, they must be consistent.</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_STOPCOMPUTEREQUEST_H_
