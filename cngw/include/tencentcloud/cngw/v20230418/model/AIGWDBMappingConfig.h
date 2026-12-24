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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWDBMAPPINGCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWDBMAPPINGCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Database mapping configuration
                */
                class AIGWDBMappingConfig : public AbstractModel
                {
                public:
                    AIGWDBMappingConfig();
                    ~AIGWDBMappingConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Mapping mode.</p><p>Enumeration values:</p><ul><li>table: table-level</li><li>database: database-level</li></ul>
                     * @return Mode <p>Mapping mode.</p><p>Enumeration values:</p><ul><li>table: table-level</li><li>database: database-level</li></ul>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>Mapping mode.</p><p>Enumeration values:</p><ul><li>table: table-level</li><li>database: database-level</li></ul>
                     * @param _mode <p>Mapping mode.</p><p>Enumeration values:</p><ul><li>table: table-level</li><li>database: database-level</li></ul>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>Database service source ID.</p>
                     * @return SourceId <p>Database service source ID.</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>Database service source ID.</p>
                     * @param _sourceId <p>Database service source ID.</p>
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Bound database name.</p>
                     * @return Database <p>Bound database name.</p>
                     * 
                     */
                    std::string GetDatabase() const;

                    /**
                     * 设置<p>Bound database name.</p>
                     * @param _database <p>Bound database name.</p>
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
                     * 获取<p>Source display name.</p>
                     * @return SourceName <p>Source display name.</p>
                     * 
                     */
                    std::string GetSourceName() const;

                    /**
                     * 设置<p>Source display name.</p>
                     * @param _sourceName <p>Source display name.</p>
                     * 
                     */
                    void SetSourceName(const std::string& _sourceName);

                    /**
                     * 判断参数 SourceName 是否已赋值
                     * @return SourceName 是否已赋值
                     * 
                     */
                    bool SourceNameHasBeenSet() const;

                private:

                    /**
                     * <p>Mapping mode.</p><p>Enumeration values:</p><ul><li>table: table-level</li><li>database: database-level</li></ul>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>Database service source ID.</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>Bound database name.</p>
                     */
                    std::string m_database;
                    bool m_databaseHasBeenSet;

                    /**
                     * <p>Source display name.</p>
                     */
                    std::string m_sourceName;
                    bool m_sourceNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWDBMAPPINGCONFIG_H_
