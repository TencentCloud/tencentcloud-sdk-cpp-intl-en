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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateTags request structure.
                */
                class CreateTagsRequest : public AbstractModel
                {
                public:
                    CreateTagsRequest();
                    ~CreateTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID (required)</p>
                     * @return WorkspaceId <p>Workspace ID (required)</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID (required)</p>
                     * @param _workspaceId <p>Workspace ID (required)</p>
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
                     * 获取<p>List of tags to create (required)</p>
                     * @return Tags <p>List of tags to create (required)</p>
                     * 
                     */
                    std::vector<CreateTagInfo> GetTags() const;

                    /**
                     * 设置<p>List of tags to create (required)</p>
                     * @param _tags <p>List of tags to create (required)</p>
                     * 
                     */
                    void SetTags(const std::vector<CreateTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Request source (optional, internal identifier, not required for external calls)</p>
                     * @return Source <p>Request source (optional, internal identifier, not required for external calls)</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>Request source (optional, internal identifier, not required for external calls)</p>
                     * @param _source <p>Request source (optional, internal identifier, not required for external calls)</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>Whether the tag is shared across tenants (optional, default: false). true = shared across workspaces; false = private to the current workspace</p>
                     * @return Shared <p>Whether the tag is shared across tenants (optional, default: false). true = shared across workspaces; false = private to the current workspace</p>
                     * 
                     */
                    bool GetShared() const;

                    /**
                     * 设置<p>Whether the tag is shared across tenants (optional, default: false). true = shared across workspaces; false = private to the current workspace</p>
                     * @param _shared <p>Whether the tag is shared across tenants (optional, default: false). true = shared across workspaces; false = private to the current workspace</p>
                     * 
                     */
                    void SetShared(const bool& _shared);

                    /**
                     * 判断参数 Shared 是否已赋值
                     * @return Shared 是否已赋值
                     * 
                     */
                    bool SharedHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID (required)</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of tags to create (required)</p>
                     */
                    std::vector<CreateTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Request source (optional, internal identifier, not required for external calls)</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>Whether the tag is shared across tenants (optional, default: false). true = shared across workspaces; false = private to the current workspace</p>
                     */
                    bool m_shared;
                    bool m_sharedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSREQUEST_H_
