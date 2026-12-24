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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPToolDBParam.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Database tool configuration
                */
                class AIGWMCPToolDBConfig : public AbstractModel
                {
                public:
                    AIGWMCPToolDBConfig();
                    ~AIGWMCPToolDBConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Parameterized SQL template.</p>
                     * @return SqlTemplate <p>Parameterized SQL template.</p>
                     * 
                     */
                    std::string GetSqlTemplate() const;

                    /**
                     * 设置<p>Parameterized SQL template.</p>
                     * @param _sqlTemplate <p>Parameterized SQL template.</p>
                     * 
                     */
                    void SetSqlTemplate(const std::string& _sqlTemplate);

                    /**
                     * 判断参数 SqlTemplate 是否已赋值
                     * @return SqlTemplate 是否已赋值
                     * 
                     */
                    bool SqlTemplateHasBeenSet() const;

                    /**
                     * 获取<p>Executor parameter definition.</p>
                     * @return Params <p>Executor parameter definition.</p>
                     * 
                     */
                    std::vector<AIGWMCPToolDBParam> GetParams() const;

                    /**
                     * 设置<p>Executor parameter definition.</p>
                     * @param _params <p>Executor parameter definition.</p>
                     * 
                     */
                    void SetParams(const std::vector<AIGWMCPToolDBParam>& _params);

                    /**
                     * 判断参数 Params 是否已赋值
                     * @return Params 是否已赋值
                     * 
                     */
                    bool ParamsHasBeenSet() const;

                    /**
                     * 获取<p>Database name parsed from the template.</p>
                     * @return Database <p>Database name parsed from the template.</p>
                     * 
                     */
                    std::string GetDatabase() const;

                    /**
                     * 设置<p>Database name parsed from the template.</p>
                     * @param _database <p>Database name parsed from the template.</p>
                     * 
                     */
                    void SetDatabase(const std::string& _database);

                    /**
                     * 判断参数 Database 是否已赋值
                     * @return Database 是否已赋值
                     * 
                     */
                    bool DatabaseHasBeenSet() const;

                    /**
                     * 获取<p>Table name parsed from the template.</p>
                     * @return Table <p>Table name parsed from the template.</p>
                     * 
                     */
                    std::string GetTable() const;

                    /**
                     * 设置<p>Table name parsed from the template.</p>
                     * @param _table <p>Table name parsed from the template.</p>
                     * 
                     */
                    void SetTable(const std::string& _table);

                    /**
                     * 判断参数 Table 是否已赋值
                     * @return Table 是否已赋值
                     * 
                     */
                    bool TableHasBeenSet() const;

                private:

                    /**
                     * <p>Parameterized SQL template.</p>
                     */
                    std::string m_sqlTemplate;
                    bool m_sqlTemplateHasBeenSet;

                    /**
                     * <p>Executor parameter definition.</p>
                     */
                    std::vector<AIGWMCPToolDBParam> m_params;
                    bool m_paramsHasBeenSet;

                    /**
                     * <p>Database name parsed from the template.</p>
                     */
                    std::string m_database;
                    bool m_databaseHasBeenSet;

                    /**
                     * <p>Table name parsed from the template.</p>
                     */
                    std::string m_table;
                    bool m_tableHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBCONFIG_H_
