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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTRESPONSE_H_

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
                * ExecuteDatabaseStatement response structure.
                */
                class ExecuteDatabaseStatementResponse : public AbstractModel
                {
                public:
                    ExecuteDatabaseStatementResponse();
                    ~ExecuteDatabaseStatementResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the platform-managed PostgreSQL database.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database.</p>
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
                     * 获取<p>Actual execution scope. ADMIN is returned.</p>
                     * @return Scope <p>Actual execution scope. ADMIN is returned.</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>PostgreSQL command tag of the last statement.</p>
                     * @return Command <p>PostgreSQL command tag of the last statement.</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 判断参数 Command 是否已赋值
                     * @return Command 是否已赋值
                     * 
                     */
                    bool CommandHasBeenSet() const;

                    /**
                     * 获取<p>Number of rows affected or returned by the last statement.</p>
                     * @return RowCount <p>Number of rows affected or returned by the last statement.</p>
                     * 
                     */
                    uint64_t GetRowCount() const;

                    /**
                     * 判断参数 RowCount 是否已赋值
                     * @return RowCount 是否已赋值
                     * 
                     */
                    bool RowCountHasBeenSet() const;

                    /**
                     * 获取<p>Row results of the last statement, as a JSON array string.</p>
                     * @return Rows <p>Row results of the last statement, as a JSON array string.</p>
                     * 
                     */
                    std::string GetRows() const;

                    /**
                     * 判断参数 Rows 是否已赋值
                     * @return Rows 是否已赋值
                     * 
                     */
                    bool RowsHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the results of the last statement are truncated.</p>
                     * @return Truncated <p>Indicates whether the results of the last statement are truncated.</p>
                     * 
                     */
                    bool GetTruncated() const;

                    /**
                     * 判断参数 Truncated 是否已赋值
                     * @return Truncated 是否已赋值
                     * 
                     */
                    bool TruncatedHasBeenSet() const;

                    /**
                     * 获取<p>JSON array string of row-by-row results. The decoded Rows is an array.</p>
                     * @return Results <p>JSON array string of row-by-row results. The decoded Rows is an array.</p>
                     * 
                     */
                    std::string GetResults() const;

                    /**
                     * 判断参数 Results 是否已赋值
                     * @return Results 是否已赋值
                     * 
                     */
                    bool ResultsHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the platform-managed PostgreSQL database.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Actual execution scope. ADMIN is returned.</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>PostgreSQL command tag of the last statement.</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>Number of rows affected or returned by the last statement.</p>
                     */
                    uint64_t m_rowCount;
                    bool m_rowCountHasBeenSet;

                    /**
                     * <p>Row results of the last statement, as a JSON array string.</p>
                     */
                    std::string m_rows;
                    bool m_rowsHasBeenSet;

                    /**
                     * <p>Indicates whether the results of the last statement are truncated.</p>
                     */
                    bool m_truncated;
                    bool m_truncatedHasBeenSet;

                    /**
                     * <p>JSON array string of row-by-row results. The decoded Rows is an array.</p>
                     */
                    std::string m_results;
                    bool m_resultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTRESPONSE_H_
