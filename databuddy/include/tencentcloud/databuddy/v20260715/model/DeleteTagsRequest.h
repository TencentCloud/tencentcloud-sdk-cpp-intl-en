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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSREQUEST_H_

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
                * DeleteTags request structure.
                */
                class DeleteTagsRequest : public AbstractModel
                {
                public:
                    DeleteTagsRequest();
                    ~DeleteTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Workspace ID (required).
                     * @return WorkspaceId Workspace ID (required).
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Workspace ID (required).
                     * @param _workspaceId Workspace ID (required).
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
                     * 获取List of tag IDs to delete (required), which is obtained from the Items[].TagId returned by ListTags.
                     * @return TagIds List of tag IDs to delete (required), which is obtained from the Items[].TagId returned by ListTags.
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置List of tag IDs to delete (required), which is obtained from the Items[].TagId returned by ListTags.
                     * @param _tagIds List of tag IDs to delete (required), which is obtained from the Items[].TagId returned by ListTags.
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                private:

                    /**
                     * Workspace ID (required).
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * List of tag IDs to delete (required), which is obtained from the Items[].TagId returned by ListTags.
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSREQUEST_H_
