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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_TERMINATEWORKSPACESREQUEST_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_TERMINATEWORKSPACESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * TerminateWorkspaces request structure.
                */
                class TerminateWorkspacesRequest : public AbstractModel
                {
                public:
                    TerminateWorkspacesRequest();
                    ~TerminateWorkspacesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Workspace ID
                     * @return SpaceIds Workspace ID
                     * 
                     */
                    std::vector<std::string> GetSpaceIds() const;

                    /**
                     * 设置Workspace ID
                     * @param _spaceIds Workspace ID
                     * 
                     */
                    void SetSpaceIds(const std::vector<std::string>& _spaceIds);

                    /**
                     * 判断参数 SpaceIds 是否已赋值
                     * @return SpaceIds 是否已赋值
                     * 
                     */
                    bool SpaceIdsHasBeenSet() const;

                    /**
                     * 获取Releases the monthly-subscribed data disks attached to the workspace. true indicates that the monthly-subscribed data disks are released when the workspace is terminated, and false indicates that only the workspace is terminated.</p>
                     * @return ReleasePrepaidDataDisks Releases the monthly-subscribed data disks attached to the workspace. true indicates that the monthly-subscribed data disks are released when the workspace is terminated, and false indicates that only the workspace is terminated.</p>
                     * 
                     */
                    bool GetReleasePrepaidDataDisks() const;

                    /**
                     * 设置Releases the monthly-subscribed data disks attached to the workspace. true indicates that the monthly-subscribed data disks are released when the workspace is terminated, and false indicates that only the workspace is terminated.</p>
                     * @param _releasePrepaidDataDisks Releases the monthly-subscribed data disks attached to the workspace. true indicates that the monthly-subscribed data disks are released when the workspace is terminated, and false indicates that only the workspace is terminated.</p>
                     * 
                     */
                    void SetReleasePrepaidDataDisks(const bool& _releasePrepaidDataDisks);

                    /**
                     * 判断参数 ReleasePrepaidDataDisks 是否已赋值
                     * @return ReleasePrepaidDataDisks 是否已赋值
                     * 
                     */
                    bool ReleasePrepaidDataDisksHasBeenSet() const;

                private:

                    /**
                     * Workspace ID
                     */
                    std::vector<std::string> m_spaceIds;
                    bool m_spaceIdsHasBeenSet;

                    /**
                     * Releases the monthly-subscribed data disks attached to the workspace. true indicates that the monthly-subscribed data disks are released when the workspace is terminated, and false indicates that only the workspace is terminated.</p>
                     */
                    bool m_releasePrepaidDataDisks;
                    bool m_releasePrepaidDataDisksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_TERMINATEWORKSPACESREQUEST_H_
