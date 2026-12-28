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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDKVNAMESPACETOPROJECTREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDKVNAMESPACETOPROJECTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * BindKVNamespaceToProject request structure.
                */
                class BindKVNamespaceToProjectRequest : public AbstractModel
                {
                public:
                    BindKVNamespaceToProjectRequest();
                    ~BindKVNamespaceToProjectRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * @return ZoneId <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * @param _zoneId <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * @return NamespaceId <p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetNamespaceId() const;

                    /**
                     * 设置<p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * @param _namespaceId <p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    void SetNamespaceId(const std::string& _namespaceId);

                    /**
                     * 判断参数 NamespaceId 是否已赋值
                     * @return NamespaceId 是否已赋值
                     * 
                     */
                    bool NamespaceIdHasBeenSet() const;

                    /**
                     * 获取<p>ID of the project under the same site. It must contain at least one non-whitespace character.</p>
                     * @return ProjectId <p>ID of the project under the same site. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>ID of the project under the same site. It must contain at least one non-whitespace character.</p>
                     * @param _projectId <p>ID of the project under the same site. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Binding variable name. It contains 1 to 63 letters, digits, or underscores, and cannot start with a digit. The exact name MAKERS_KV_CACHE is reserved for cache (case-sensitive).</p>
                     * @return VarName <p>Binding variable name. It contains 1 to 63 letters, digits, or underscores, and cannot start with a digit. The exact name MAKERS_KV_CACHE is reserved for cache (case-sensitive).</p>
                     * 
                     */
                    std::string GetVarName() const;

                    /**
                     * 设置<p>Binding variable name. It contains 1 to 63 letters, digits, or underscores, and cannot start with a digit. The exact name MAKERS_KV_CACHE is reserved for cache (case-sensitive).</p>
                     * @param _varName <p>Binding variable name. It contains 1 to 63 letters, digits, or underscores, and cannot start with a digit. The exact name MAKERS_KV_CACHE is reserved for cache (case-sensitive).</p>
                     * 
                     */
                    void SetVarName(const std::string& _varName);

                    /**
                     * 判断参数 VarName 是否已赋值
                     * @return VarName 是否已赋值
                     * 
                     */
                    bool VarNameHasBeenSet() const;

                private:

                    /**
                     * <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     */
                    std::string m_namespaceId;
                    bool m_namespaceIdHasBeenSet;

                    /**
                     * <p>ID of the project under the same site. It must contain at least one non-whitespace character.</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Binding variable name. It contains 1 to 63 letters, digits, or underscores, and cannot start with a digit. The exact name MAKERS_KV_CACHE is reserved for cache (case-sensitive).</p>
                     */
                    std::string m_varName;
                    bool m_varNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDKVNAMESPACETOPROJECTREQUEST_H_
