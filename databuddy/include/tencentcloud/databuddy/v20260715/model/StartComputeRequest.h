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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_STARTCOMPUTEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_STARTCOMPUTEREQUEST_H_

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
                * StartCompute request structure.
                */
                class StartComputeRequest : public AbstractModel
                {
                public:
                    StartComputeRequest();
                    ~StartComputeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Workspace ID
                     * @return WorkspaceId Workspace ID
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Workspace ID
                     * @param _workspaceId Workspace ID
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
                     * 获取Compute resource ID, which can be obtained through the ListComputes API (returned field Items[].BasicInfo.ResourceId). Replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed in. If both are passed in, they must be consistent.
                     * @return ComputeResourceId Compute resource ID, which can be obtained through the ListComputes API (returned field Items[].BasicInfo.ResourceId). Replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed in. If both are passed in, they must be consistent.
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置Compute resource ID, which can be obtained through the ListComputes API (returned field Items[].BasicInfo.ResourceId). Replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed in. If both are passed in, they must be consistent.
                     * @param _computeResourceId Compute resource ID, which can be obtained through the ListComputes API (returned field Items[].BasicInfo.ResourceId). Replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed in. If both are passed in, they must be consistent.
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
                     * Workspace ID
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Compute resource ID, which can be obtained through the ListComputes API (returned field Items[].BasicInfo.ResourceId). Replaces the deprecated ResourceId. During the transition period, at least one of ComputeResourceId and ResourceId must be passed in. If both are passed in, they must be consistent.
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_STARTCOMPUTEREQUEST_H_
