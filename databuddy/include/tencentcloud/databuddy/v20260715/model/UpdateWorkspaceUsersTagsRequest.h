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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEWORKSPACEUSERSTAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEWORKSPACEUSERSTAGSREQUEST_H_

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
                * UpdateWorkspaceUsersTags request structure.
                */
                class UpdateWorkspaceUsersTagsRequest : public AbstractModel
                {
                public:
                    UpdateWorkspaceUsersTagsRequest();
                    ~UpdateWorkspaceUsersTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Required. List of user UINs. A maximum of 100 UINs can be specified at a time.</p>
                     * @return UserUins <p>Required. List of user UINs. A maximum of 100 UINs can be specified at a time.</p>
                     * 
                     */
                    std::vector<std::string> GetUserUins() const;

                    /**
                     * 设置<p>Required. List of user UINs. A maximum of 100 UINs can be specified at a time.</p>
                     * @param _userUins <p>Required. List of user UINs. A maximum of 100 UINs can be specified at a time.</p>
                     * 
                     */
                    void SetUserUins(const std::vector<std::string>& _userUins);

                    /**
                     * 判断参数 UserUins 是否已赋值
                     * @return UserUins 是否已赋值
                     * 
                     */
                    bool UserUinsHasBeenSet() const;

                    /**
                     * 获取<p>Required. Workspace ID</p>
                     * @return WorkspaceId <p>Required. Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Required. Workspace ID</p>
                     * @param _workspaceId <p>Required. Workspace ID</p>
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
                     * 获取<p>Set of tags to update (tag dimensions and tag values are specified by ID). Overwrite semantics: After being passed in, it overwrites all directly bound tags of the target user. If not passed in or an empty array is passed in, all directly bound tags of the target user are cleared. In each element, TagId is required, and Values[].TagValueId is required. The passed-in TagValue, Source, and GroupNames are not read by the server and do not need to be passed in. Tag dimensions and tag values can be created through CreateTags / CreateTagValues first, and then their IDs can be obtained through ListTags (TagId is from Items[].TagId, and TagValueId is from Items[].TagValues[].TagValueId).</p>
                     * @return Tags <p>Set of tags to update (tag dimensions and tag values are specified by ID). Overwrite semantics: After being passed in, it overwrites all directly bound tags of the target user. If not passed in or an empty array is passed in, all directly bound tags of the target user are cleared. In each element, TagId is required, and Values[].TagValueId is required. The passed-in TagValue, Source, and GroupNames are not read by the server and do not need to be passed in. Tag dimensions and tag values can be created through CreateTags / CreateTagValues first, and then their IDs can be obtained through ListTags (TagId is from Items[].TagId, and TagValueId is from Items[].TagValues[].TagValueId).</p>
                     * 
                     */
                    std::vector<UserTagInfo> GetTags() const;

                    /**
                     * 设置<p>Set of tags to update (tag dimensions and tag values are specified by ID). Overwrite semantics: After being passed in, it overwrites all directly bound tags of the target user. If not passed in or an empty array is passed in, all directly bound tags of the target user are cleared. In each element, TagId is required, and Values[].TagValueId is required. The passed-in TagValue, Source, and GroupNames are not read by the server and do not need to be passed in. Tag dimensions and tag values can be created through CreateTags / CreateTagValues first, and then their IDs can be obtained through ListTags (TagId is from Items[].TagId, and TagValueId is from Items[].TagValues[].TagValueId).</p>
                     * @param _tags <p>Set of tags to update (tag dimensions and tag values are specified by ID). Overwrite semantics: After being passed in, it overwrites all directly bound tags of the target user. If not passed in or an empty array is passed in, all directly bound tags of the target user are cleared. In each element, TagId is required, and Values[].TagValueId is required. The passed-in TagValue, Source, and GroupNames are not read by the server and do not need to be passed in. Tag dimensions and tag values can be created through CreateTags / CreateTagValues first, and then their IDs can be obtained through ListTags (TagId is from Items[].TagId, and TagValueId is from Items[].TagValues[].TagValueId).</p>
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
                     * <p>Required. List of user UINs. A maximum of 100 UINs can be specified at a time.</p>
                     */
                    std::vector<std::string> m_userUins;
                    bool m_userUinsHasBeenSet;

                    /**
                     * <p>Required. Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Set of tags to update (tag dimensions and tag values are specified by ID). Overwrite semantics: After being passed in, it overwrites all directly bound tags of the target user. If not passed in or an empty array is passed in, all directly bound tags of the target user are cleared. In each element, TagId is required, and Values[].TagValueId is required. The passed-in TagValue, Source, and GroupNames are not read by the server and do not need to be passed in. Tag dimensions and tag values can be created through CreateTags / CreateTagValues first, and then their IDs can be obtained through ListTags (TagId is from Items[].TagId, and TagValueId is from Items[].TagValues[].TagValueId).</p>
                     */
                    std::vector<UserTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEWORKSPACEUSERSTAGSREQUEST_H_
