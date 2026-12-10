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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEWORKSPACEGROUPSTAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEWORKSPACEGROUPSTAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/UserTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateWorkspaceGroupsTags request structure.
                */
                class UpdateWorkspaceGroupsTagsRequest : public AbstractModel
                {
                public:
                    UpdateWorkspaceGroupsTagsRequest();
                    ~UpdateWorkspaceGroupsTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Required. List of user group IDs, with a maximum of 100 per request. You can obtain the IDs through the ListWorkspaceGroups API.</p>
                     * @return GroupIds <p>Required. List of user group IDs, with a maximum of 100 per request. You can obtain the IDs through the ListWorkspaceGroups API.</p>
                     * 
                     */
                    std::vector<std::string> GetGroupIds() const;

                    /**
                     * 设置<p>Required. List of user group IDs, with a maximum of 100 per request. You can obtain the IDs through the ListWorkspaceGroups API.</p>
                     * @param _groupIds <p>Required. List of user group IDs, with a maximum of 100 per request. You can obtain the IDs through the ListWorkspaceGroups API.</p>
                     * 
                     */
                    void SetGroupIds(const std::vector<std::string>& _groupIds);

                    /**
                     * 判断参数 GroupIds 是否已赋值
                     * @return GroupIds 是否已赋值
                     * 
                     */
                    bool GroupIdsHasBeenSet() const;

                    /**
                     * 获取<p>Required. Workspace ID.</p>
                     * @return WorkspaceId <p>Required. Workspace ID.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Required. Workspace ID.</p>
                     * @param _workspaceId <p>Required. Workspace ID.</p>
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
                     * 获取<p>Tag list. Overwrites the tags of the user group. If this parameter is specified, tags are overwritten. If it is not specified or is empty, all tags are cleared.</p>
                     * @return Tags <p>Tag list. Overwrites the tags of the user group. If this parameter is specified, tags are overwritten. If it is not specified or is empty, all tags are cleared.</p>
                     * 
                     */
                    std::vector<UserTagInfo> GetTags() const;

                    /**
                     * 设置<p>Tag list. Overwrites the tags of the user group. If this parameter is specified, tags are overwritten. If it is not specified or is empty, all tags are cleared.</p>
                     * @param _tags <p>Tag list. Overwrites the tags of the user group. If this parameter is specified, tags are overwritten. If it is not specified or is empty, all tags are cleared.</p>
                     * 
                     */
                    void SetTags(const std::vector<UserTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>Required. List of user group IDs, with a maximum of 100 per request. You can obtain the IDs through the ListWorkspaceGroups API.</p>
                     */
                    std::vector<std::string> m_groupIds;
                    bool m_groupIdsHasBeenSet;

                    /**
                     * <p>Required. Workspace ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Tag list. Overwrites the tags of the user group. If this parameter is specified, tags are overwritten. If it is not specified or is empty, all tags are cleared.</p>
                     */
                    std::vector<UserTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEWORKSPACEGROUPSTAGSREQUEST_H_
