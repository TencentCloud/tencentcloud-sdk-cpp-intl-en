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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTREQUEST_H_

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
                * ExecuteDatabaseStatement request structure.
                */
                class ExecuteDatabaseStatementRequest : public AbstractModel
                {
                public:
                    ExecuteDatabaseStatementRequest();
                    ~ExecuteDatabaseStatementRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * @param _databaseId <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>Only ADMIN is supported. The lowercase admin is compatible for backward compatibility.</p>
                     * @return Scope <p>Only ADMIN is supported. The lowercase admin is compatible for backward compatibility.</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>Only ADMIN is supported. The lowercase admin is compatible for backward compatibility.</p>
                     * @param _scope <p>Only ADMIN is supported. The lowercase admin is compatible for backward compatibility.</p>
                     * 
                     */
                    void SetScope(const std::string& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>SQL statement to execute, up to 10,000 characters. When executed through the console, each statement has a timeout of 15 seconds and returns up to 200 rows.</p>
                     * @return SQL <p>SQL statement to execute, up to 10,000 characters. When executed through the console, each statement has a timeout of 15 seconds and returns up to 200 rows.</p>
                     * 
                     */
                    std::string GetSQL() const;

                    /**
                     * 设置<p>SQL statement to execute, up to 10,000 characters. When executed through the console, each statement has a timeout of 15 seconds and returns up to 200 rows.</p>
                     * @param _sQL <p>SQL statement to execute, up to 10,000 characters. When executed through the console, each statement has a timeout of 15 seconds and returns up to 200 rows.</p>
                     * 
                     */
                    void SetSQL(const std::string& _sQL);

                    /**
                     * 判断参数 SQL 是否已赋值
                     * @return SQL 是否已赋值
                     * 
                     */
                    bool SQLHasBeenSet() const;

                    /**
                     * 获取<p>Binding parameters, as a JSON array string. Only one SQL statement is allowed when this parameter is used.</p>
                     * @return Parameters <p>Binding parameters, as a JSON array string. Only one SQL statement is allowed when this parameter is used.</p>
                     * 
                     */
                    std::string GetParameters() const;

                    /**
                     * 设置<p>Binding parameters, as a JSON array string. Only one SQL statement is allowed when this parameter is used.</p>
                     * @param _parameters <p>Binding parameters, as a JSON array string. Only one SQL statement is allowed when this parameter is used.</p>
                     * 
                     */
                    void SetParameters(const std::string& _parameters);

                    /**
                     * 判断参数 Parameters 是否已赋值
                     * @return Parameters 是否已赋值
                     * 
                     */
                    bool ParametersHasBeenSet() const;

                    /**
                     * 获取<p>Workspace ID. It must belong to the current account.</p>
                     * @return ZoneId <p>Workspace ID. It must belong to the current account.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Workspace ID. It must belong to the current account.</p>
                     * @param _zoneId <p>Workspace ID. It must belong to the current account.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Only ADMIN is supported. The lowercase admin is compatible for backward compatibility.</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>SQL statement to execute, up to 10,000 characters. When executed through the console, each statement has a timeout of 15 seconds and returns up to 200 rows.</p>
                     */
                    std::string m_sQL;
                    bool m_sQLHasBeenSet;

                    /**
                     * <p>Binding parameters, as a JSON array string. Only one SQL statement is allowed when this parameter is used.</p>
                     */
                    std::string m_parameters;
                    bool m_parametersHasBeenSet;

                    /**
                     * <p>Workspace ID. It must belong to the current account.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTREQUEST_H_
