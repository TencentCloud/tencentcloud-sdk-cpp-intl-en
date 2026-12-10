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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagValueQueryItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * GetTags request structure.
                */
                class GetTagsRequest : public AbstractModel
                {
                public:
                    GetTagsRequest();
                    ~GetTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID. Required.</p>
                     * @return WorkspaceId <p>Workspace ID. Required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID. Required.</p>
                     * @param _workspaceId <p>Workspace ID. Required.</p>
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
                     * 获取<p>List of query items. Required. Each item specifies the mapping between TagId and TagValueIds. Source: Items[].TagId and Items[].TagValues[].TagValueId returned by ListTags.</p>
                     * @return QueryItems <p>List of query items. Required. Each item specifies the mapping between TagId and TagValueIds. Source: Items[].TagId and Items[].TagValues[].TagValueId returned by ListTags.</p>
                     * 
                     */
                    std::vector<TagValueQueryItem> GetQueryItems() const;

                    /**
                     * 设置<p>List of query items. Required. Each item specifies the mapping between TagId and TagValueIds. Source: Items[].TagId and Items[].TagValues[].TagValueId returned by ListTags.</p>
                     * @param _queryItems <p>List of query items. Required. Each item specifies the mapping between TagId and TagValueIds. Source: Items[].TagId and Items[].TagValues[].TagValueId returned by ListTags.</p>
                     * 
                     */
                    void SetQueryItems(const std::vector<TagValueQueryItem>& _queryItems);

                    /**
                     * 判断参数 QueryItems 是否已赋值
                     * @return QueryItems 是否已赋值
                     * 
                     */
                    bool QueryItemsHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of query items. Required. Each item specifies the mapping between TagId and TagValueIds. Source: Items[].TagId and Items[].TagValues[].TagValueId returned by ListTags.</p>
                     */
                    std::vector<TagValueQueryItem> m_queryItems;
                    bool m_queryItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTAGSREQUEST_H_
