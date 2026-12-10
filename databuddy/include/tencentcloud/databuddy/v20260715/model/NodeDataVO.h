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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEDATAVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEDATAVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ColVO.h>
#include <tencentcloud/databuddy/v20260715/model/ExpressionVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Node data
                */
                class NodeDataVO : public AbstractModel
                {
                public:
                    NodeDataVO();
                    ~NodeDataVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Data source ID
                     * @return DatasourceId Data source ID
                     * 
                     */
                    std::string GetDatasourceId() const;

                    /**
                     * 设置Data source ID
                     * @param _datasourceId Data source ID
                     * 
                     */
                    void SetDatasourceId(const std::string& _datasourceId);

                    /**
                     * 判断参数 DatasourceId 是否已赋值
                     * @return DatasourceId 是否已赋值
                     * 
                     */
                    bool DatasourceIdHasBeenSet() const;

                    /**
                     * 获取Data source name
                     * @return DatasourceName Data source name
                     * 
                     */
                    std::string GetDatasourceName() const;

                    /**
                     * 设置Data source name
                     * @param _datasourceName Data source name
                     * 
                     */
                    void SetDatasourceName(const std::string& _datasourceName);

                    /**
                     * 判断参数 DatasourceName 是否已赋值
                     * @return DatasourceName 是否已赋值
                     * 
                     */
                    bool DatasourceNameHasBeenSet() const;

                    /**
                     * 获取Data directory name
                     * @return CatalogName Data directory name
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置Data directory name
                     * @param _catalogName Data directory name
                     * 
                     */
                    void SetCatalogName(const std::string& _catalogName);

                    /**
                     * 判断参数 CatalogName 是否已赋值
                     * @return CatalogName 是否已赋值
                     * 
                     */
                    bool CatalogNameHasBeenSet() const;

                    /**
                     * 获取Library ID.
                     * @return DatabaseId Library ID.
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置Library ID.
                     * @param _databaseId Library ID.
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
                     * 获取Library name
                     * @return DatabaseName Library name
                     * 
                     */
                    std::string GetDatabaseName() const;

                    /**
                     * 设置Library name
                     * @param _databaseName Library name
                     * 
                     */
                    void SetDatabaseName(const std::string& _databaseName);

                    /**
                     * 判断参数 DatabaseName 是否已赋值
                     * @return DatabaseName 是否已赋值
                     * 
                     */
                    bool DatabaseNameHasBeenSet() const;

                    /**
                     * 获取Table ID
                     * @return TableId Table ID
                     * 
                     */
                    std::string GetTableId() const;

                    /**
                     * 设置Table ID
                     * @param _tableId Table ID
                     * 
                     */
                    void SetTableId(const std::string& _tableId);

                    /**
                     * 判断参数 TableId 是否已赋值
                     * @return TableId 是否已赋值
                     * 
                     */
                    bool TableIdHasBeenSet() const;

                    /**
                     * 获取Table name
                     * @return TableName Table name
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置Table name
                     * @param _tableName Table name
                     * 
                     */
                    void SetTableName(const std::string& _tableName);

                    /**
                     * 判断参数 TableName 是否已赋值
                     * @return TableName 是否已赋值
                     * 
                     */
                    bool TableNameHasBeenSet() const;

                    /**
                     * 获取Table Chinese name
                     * @return TableNameCn Table Chinese name
                     * 
                     */
                    std::string GetTableNameCn() const;

                    /**
                     * 设置Table Chinese name
                     * @param _tableNameCn Table Chinese name
                     * 
                     */
                    void SetTableNameCn(const std::string& _tableNameCn);

                    /**
                     * 判断参数 TableNameCn 是否已赋值
                     * @return TableNameCn 是否已赋值
                     * 
                     */
                    bool TableNameCnHasBeenSet() const;

                    /**
                     * 获取Table description
                     * @return TableDesc Table description
                     * 
                     */
                    std::string GetTableDesc() const;

                    /**
                     * 设置Table description
                     * @param _tableDesc Table description
                     * 
                     */
                    void SetTableDesc(const std::string& _tableDesc);

                    /**
                     * 判断参数 TableDesc 是否已赋值
                     * @return TableDesc 是否已赋值
                     * 
                     */
                    bool TableDescHasBeenSet() const;

                    /**
                     * 获取Table type
                     * @return TableType Table type
                     * 
                     */
                    std::string GetTableType() const;

                    /**
                     * 设置Table type
                     * @param _tableType Table type
                     * 
                     */
                    void SetTableType(const std::string& _tableType);

                    /**
                     * 判断参数 TableType 是否已赋值
                     * @return TableType 是否已赋值
                     * 
                     */
                    bool TableTypeHasBeenSet() const;

                    /**
                     * 获取Whether it is the primary table
                     * @return MainNode Whether it is the primary table
                     * 
                     */
                    bool GetMainNode() const;

                    /**
                     * 设置Whether it is the primary table
                     * @param _mainNode Whether it is the primary table
                     * 
                     */
                    void SetMainNode(const bool& _mainNode);

                    /**
                     * 判断参数 MainNode 是否已赋值
                     * @return MainNode 是否已赋值
                     * 
                     */
                    bool MainNodeHasBeenSet() const;

                    /**
                     * 获取Field list
                     * @return ColList Field list
                     * 
                     */
                    std::vector<ColVO> GetColList() const;

                    /**
                     * 设置Field list
                     * @param _colList Field list
                     * 
                     */
                    void SetColList(const std::vector<ColVO>& _colList);

                    /**
                     * 判断参数 ColList 是否已赋值
                     * @return ColList 是否已赋值
                     * 
                     */
                    bool ColListHasBeenSet() const;

                    /**
                     * 获取Expression list
                     * @return ExpressionList Expression list
                     * 
                     */
                    std::vector<ExpressionVO> GetExpressionList() const;

                    /**
                     * 设置Expression list
                     * @param _expressionList Expression list
                     * 
                     */
                    void SetExpressionList(const std::vector<ExpressionVO>& _expressionList);

                    /**
                     * 判断参数 ExpressionList 是否已赋值
                     * @return ExpressionList 是否已赋值
                     * 
                     */
                    bool ExpressionListHasBeenSet() const;

                    /**
                     * 获取Access type: 0-PLATFORM
                     * @return AccessType Access type: 0-PLATFORM
                     * 
                     */
                    int64_t GetAccessType() const;

                    /**
                     * 设置Access type: 0-PLATFORM
                     * @param _accessType Access type: 0-PLATFORM
                     * 
                     */
                    void SetAccessType(const int64_t& _accessType);

                    /**
                     * 判断参数 AccessType 是否已赋值
                     * @return AccessType 是否已赋值
                     * 
                     */
                    bool AccessTypeHasBeenSet() const;

                    /**
                     * 获取Source type: 0-Data table 1-Logical view
                     * @return SourceCategory Source type: 0-Data table 1-Logical view
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置Source type: 0-Data table 1-Logical view
                     * @param _sourceCategory Source type: 0-Data table 1-Logical view
                     * 
                     */
                    void SetSourceCategory(const int64_t& _sourceCategory);

                    /**
                     * 判断参数 SourceCategory 是否已赋值
                     * @return SourceCategory 是否已赋值
                     * 
                     */
                    bool SourceCategoryHasBeenSet() const;

                    /**
                     * 获取Logical view ID
                     * @return LogicalViewId Logical view ID
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置Logical view ID
                     * @param _logicalViewId Logical view ID
                     * 
                     */
                    void SetLogicalViewId(const std::string& _logicalViewId);

                    /**
                     * 判断参数 LogicalViewId 是否已赋值
                     * @return LogicalViewId 是否已赋值
                     * 
                     */
                    bool LogicalViewIdHasBeenSet() const;

                private:

                    /**
                     * Data source ID
                     */
                    std::string m_datasourceId;
                    bool m_datasourceIdHasBeenSet;

                    /**
                     * Data source name
                     */
                    std::string m_datasourceName;
                    bool m_datasourceNameHasBeenSet;

                    /**
                     * Data directory name
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * Library ID.
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * Library name
                     */
                    std::string m_databaseName;
                    bool m_databaseNameHasBeenSet;

                    /**
                     * Table ID
                     */
                    std::string m_tableId;
                    bool m_tableIdHasBeenSet;

                    /**
                     * Table name
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * Table Chinese name
                     */
                    std::string m_tableNameCn;
                    bool m_tableNameCnHasBeenSet;

                    /**
                     * Table description
                     */
                    std::string m_tableDesc;
                    bool m_tableDescHasBeenSet;

                    /**
                     * Table type
                     */
                    std::string m_tableType;
                    bool m_tableTypeHasBeenSet;

                    /**
                     * Whether it is the primary table
                     */
                    bool m_mainNode;
                    bool m_mainNodeHasBeenSet;

                    /**
                     * Field list
                     */
                    std::vector<ColVO> m_colList;
                    bool m_colListHasBeenSet;

                    /**
                     * Expression list
                     */
                    std::vector<ExpressionVO> m_expressionList;
                    bool m_expressionListHasBeenSet;

                    /**
                     * Access type: 0-PLATFORM
                     */
                    int64_t m_accessType;
                    bool m_accessTypeHasBeenSet;

                    /**
                     * Source type: 0-Data table 1-Logical view
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * Logical view ID
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEDATAVO_H_
