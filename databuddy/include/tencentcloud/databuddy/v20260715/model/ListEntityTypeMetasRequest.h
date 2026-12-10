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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYTYPEMETASREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYTYPEMETASREQUEST_H_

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
                * ListEntityTypeMetas request structure.
                */
                class ListEntityTypeMetasRequest : public AbstractModel
                {
                public:
                    ListEntityTypeMetasRequest();
                    ~ListEntityTypeMetasRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID</p>
                     * @return WorkspaceId <p>Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID</p>
                     * @param _workspaceId <p>Workspace ID</p>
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
                     * 获取<p>Scenario type</p><p>Enumeration values:</p><ul><li>0: Unspecified (default, returns empty)</li><li>1: File system scenario</li><li>2: Recently used scenario</li><li>3: Search scenario</li><li>4: Favorites scenario</li></ul>
                     * @return SceneType <p>Scenario type</p><p>Enumeration values:</p><ul><li>0: Unspecified (default, returns empty)</li><li>1: File system scenario</li><li>2: Recently used scenario</li><li>3: Search scenario</li><li>4: Favorites scenario</li></ul>
                     * 
                     */
                    int64_t GetSceneType() const;

                    /**
                     * 设置<p>Scenario type</p><p>Enumeration values:</p><ul><li>0: Unspecified (default, returns empty)</li><li>1: File system scenario</li><li>2: Recently used scenario</li><li>3: Search scenario</li><li>4: Favorites scenario</li></ul>
                     * @param _sceneType <p>Scenario type</p><p>Enumeration values:</p><ul><li>0: Unspecified (default, returns empty)</li><li>1: File system scenario</li><li>2: Recently used scenario</li><li>3: Search scenario</li><li>4: Favorites scenario</li></ul>
                     * 
                     */
                    void SetSceneType(const int64_t& _sceneType);

                    /**
                     * 判断参数 SceneType 是否已赋值
                     * @return SceneType 是否已赋值
                     * 
                     */
                    bool SceneTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Scenario type</p><p>Enumeration values:</p><ul><li>0: Unspecified (default, returns empty)</li><li>1: File system scenario</li><li>2: Recently used scenario</li><li>3: Search scenario</li><li>4: Favorites scenario</li></ul>
                     */
                    int64_t m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYTYPEMETASREQUEST_H_
