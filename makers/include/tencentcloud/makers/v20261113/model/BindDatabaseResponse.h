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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDDATABASERESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDDATABASERESPONSE_H_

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
                * BindDatabase response structure.
                */
                class BindDatabaseResponse : public AbstractModel
                {
                public:
                    BindDatabaseResponse();
                    ~BindDatabaseResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Binding record ID, starting with pgbind-.</p><p>Binding record ID, starting with pgbind-.</p>
                     * @return BindingId <p>Binding record ID, starting with pgbind-.</p><p>Binding record ID, starting with pgbind-.</p>
                     * 
                     */
                    std::string GetBindingId() const;

                    /**
                     * 判断参数 BindingId 是否已赋值
                     * @return BindingId 是否已赋值
                     * 
                     */
                    bool BindingIdHasBeenSet() const;

                    /**
                     * 获取<p>ID of the platform-managed PostgreSQL database.</p><p>Database ID.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database.</p><p>Database ID.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>Project ID.</p><p>Project ID.</p>
                     * @return ProjectId <p>Project ID.</p><p>Project ID.</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Prefix of the bound environment variable.</p><p>Alias.</p>
                     * @return Alias <p>Prefix of the bound environment variable.</p><p>Alias.</p>
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p><p>Creation time in ISO 8601 format.</p>
                     * @return CreatedOn <p>Creation time.</p><p>Creation time in ISO 8601 format.</p>
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                private:

                    /**
                     * <p>Binding record ID, starting with pgbind-.</p><p>Binding record ID, starting with pgbind-.</p>
                     */
                    std::string m_bindingId;
                    bool m_bindingIdHasBeenSet;

                    /**
                     * <p>ID of the platform-managed PostgreSQL database.</p><p>Database ID.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Project ID.</p><p>Project ID.</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Prefix of the bound environment variable.</p><p>Alias.</p>
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>Creation time.</p><p>Creation time in ISO 8601 format.</p>
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDDATABASERESPONSE_H_
