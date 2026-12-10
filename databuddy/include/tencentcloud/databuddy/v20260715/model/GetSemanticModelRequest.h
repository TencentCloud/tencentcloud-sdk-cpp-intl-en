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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETSEMANTICMODELREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETSEMANTICMODELREQUEST_H_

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
                * GetSemanticModel request structure.
                */
                class GetSemanticModelRequest : public AbstractModel
                {
                public:
                    GetSemanticModelRequest();
                    ~GetSemanticModelRequest() = default;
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
                     * 获取<p>Model ID, which can be obtained through the ListSemanticModel API.</p>
                     * @return Id <p>Model ID, which can be obtained through the ListSemanticModel API.</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Model ID, which can be obtained through the ListSemanticModel API.</p>
                     * @param _id <p>Model ID, which can be obtained through the ListSemanticModel API.</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Model name.</p>
                     * @return Name <p>Model name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Model name.</p>
                     * @param _name <p>Model name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Model ID, which can be obtained through the ListSemanticModel API.</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETSEMANTICMODELREQUEST_H_
