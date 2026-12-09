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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_DESCRIBEWORKSPACESRESPONSE_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_DESCRIBEWORKSPACESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/thpc/v20230321/model/SpaceInfo.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * DescribeWorkspaces response structure.
                */
                class DescribeWorkspacesResponse : public AbstractModel
                {
                public:
                    DescribeWorkspacesResponse();
                    ~DescribeWorkspacesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of cluster overview information.</p>
                     * @return SpaceSet <p>List of cluster overview information.</p>
                     * 
                     */
                    std::vector<SpaceInfo> GetSpaceSet() const;

                    /**
                     * 判断参数 SpaceSet 是否已赋值
                     * @return SpaceSet 是否已赋值
                     * 
                     */
                    bool SpaceSetHasBeenSet() const;

                    /**
                     * 获取<p>Number of clusters</p>
                     * @return TotalCount <p>Number of clusters</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>List of cluster overview information.</p>
                     */
                    std::vector<SpaceInfo> m_spaceSet;
                    bool m_spaceSetHasBeenSet;

                    /**
                     * <p>Number of clusters</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_DESCRIBEWORKSPACESRESPONSE_H_
