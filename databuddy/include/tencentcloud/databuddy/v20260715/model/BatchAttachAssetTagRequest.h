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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AttachAssetTagItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * BatchAttachAssetTag request structure.
                */
                class BatchAttachAssetTagRequest : public AbstractModel
                {
                public:
                    BatchAttachAssetTagRequest();
                    ~BatchAttachAssetTagRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID (required).</p>
                     * @return WorkspaceId <p>Workspace ID (required).</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID (required).</p>
                     * @param _workspaceId <p>Workspace ID (required).</p>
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
                     * 获取<p>List of batch tagging requests. Each item specifies an asset and its tag information.</p>
                     * @return Items <p>List of batch tagging requests. Each item specifies an asset and its tag information.</p>
                     * 
                     */
                    std::vector<AttachAssetTagItem> GetItems() const;

                    /**
                     * 设置<p>List of batch tagging requests. Each item specifies an asset and its tag information.</p>
                     * @param _items <p>List of batch tagging requests. Each item specifies an asset and its tag information.</p>
                     * 
                     */
                    void SetItems(const std::vector<AttachAssetTagItem>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID (required).</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of batch tagging requests. Each item specifies an asset and its tag information.</p>
                     */
                    std::vector<AttachAssetTagItem> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGREQUEST_H_
