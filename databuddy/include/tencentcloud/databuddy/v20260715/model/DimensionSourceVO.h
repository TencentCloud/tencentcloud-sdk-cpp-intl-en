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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONSOURCEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONSOURCEVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SourceVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Dimension source binding. A dimension can be associated with multiple table/logical view fields, and each binding describes the field information under that source. Both physical tables and logical views support multiple sources and can be mixed. Multiple sources must be under the same catalog, and the data source and catalog source are uniformly taken from the corresponding fields of the top-level DimensionVO.
                */
                class DimensionSourceVO : public AbstractModel
                {
                public:
                    DimensionSourceVO();
                    ~DimensionSourceVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Binding record ID.
                     * @return Id Binding record ID.
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置Binding record ID.
                     * @param _id Binding record ID.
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
                     * 获取Source type. Valid values: 0 (data table) and 1 (logical view).
                     * @return SourceCategory Source type. Valid values: 0 (data table) and 1 (logical view).
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置Source type. Valid values: 0 (data table) and 1 (logical view).
                     * @param _sourceCategory Source type. Valid values: 0 (data table) and 1 (logical view).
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
                     * 获取Source table information (has a value when SourceCategory=0), including database name/table name/catalog.
                     * @return Source Source table information (has a value when SourceCategory=0), including database name/table name/catalog.
                     * 
                     */
                    SourceVO GetSource() const;

                    /**
                     * 设置Source table information (has a value when SourceCategory=0), including database name/table name/catalog.
                     * @param _source Source table information (has a value when SourceCategory=0), including database name/table name/catalog.
                     * 
                     */
                    void SetSource(const SourceVO& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取Logical view ID (has a value when SourceCategory=1).
                     * @return LogicalViewId Logical view ID (has a value when SourceCategory=1).
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置Logical view ID (has a value when SourceCategory=1).
                     * @param _logicalViewId Logical view ID (has a value when SourceCategory=1).
                     * 
                     */
                    void SetLogicalViewId(const std::string& _logicalViewId);

                    /**
                     * 判断参数 LogicalViewId 是否已赋值
                     * @return LogicalViewId 是否已赋值
                     * 
                     */
                    bool LogicalViewIdHasBeenSet() const;

                    /**
                     * 获取Logical view name (has a value when SourceCategory=1).
                     * @return LogicalViewName Logical view name (has a value when SourceCategory=1).
                     * 
                     */
                    std::string GetLogicalViewName() const;

                    /**
                     * 设置Logical view name (has a value when SourceCategory=1).
                     * @param _logicalViewName Logical view name (has a value when SourceCategory=1).
                     * 
                     */
                    void SetLogicalViewName(const std::string& _logicalViewName);

                    /**
                     * 判断参数 LogicalViewName 是否已赋值
                     * @return LogicalViewName 是否已赋值
                     * 
                     */
                    bool LogicalViewNameHasBeenSet() const;

                    /**
                     * 获取Dimension field name under this source (column names can vary across sources).
                     * @return ColName Dimension field name under this source (column names can vary across sources).
                     * 
                     */
                    std::string GetColName() const;

                    /**
                     * 设置Dimension field name under this source (column names can vary across sources).
                     * @param _colName Dimension field name under this source (column names can vary across sources).
                     * 
                     */
                    void SetColName(const std::string& _colName);

                    /**
                     * 判断参数 ColName 是否已赋值
                     * @return ColName 是否已赋值
                     * 
                     */
                    bool ColNameHasBeenSet() const;

                    /**
                     * 获取Field type under this source.
                     * @return ColType Field type under this source.
                     * 
                     */
                    std::string GetColType() const;

                    /**
                     * 设置Field type under this source.
                     * @param _colType Field type under this source.
                     * 
                     */
                    void SetColType(const std::string& _colType);

                    /**
                     * 判断参数 ColType 是否已赋值
                     * @return ColType 是否已赋值
                     * 
                     */
                    bool ColTypeHasBeenSet() const;

                    /**
                     * 获取Field description under this source.
                     * @return ColDesc Field description under this source.
                     * 
                     */
                    std::string GetColDesc() const;

                    /**
                     * 设置Field description under this source.
                     * @param _colDesc Field description under this source.
                     * 
                     */
                    void SetColDesc(const std::string& _colDesc);

                    /**
                     * 判断参数 ColDesc 是否已赋值
                     * @return ColDesc 是否已赋值
                     * 
                     */
                    bool ColDescHasBeenSet() const;

                    /**
                     * 获取Virtual field expression under this source. If not empty, the field is a virtual field. Multiple sources must be under the same catalog. For the data source/catalog source, see the corresponding fields of the top-level DimensionVO.
                     * @return Expression Virtual field expression under this source. If not empty, the field is a virtual field. Multiple sources must be under the same catalog. For the data source/catalog source, see the corresponding fields of the top-level DimensionVO.
                     * 
                     */
                    std::string GetExpression() const;

                    /**
                     * 设置Virtual field expression under this source. If not empty, the field is a virtual field. Multiple sources must be under the same catalog. For the data source/catalog source, see the corresponding fields of the top-level DimensionVO.
                     * @param _expression Virtual field expression under this source. If not empty, the field is a virtual field. Multiple sources must be under the same catalog. For the data source/catalog source, see the corresponding fields of the top-level DimensionVO.
                     * 
                     */
                    void SetExpression(const std::string& _expression);

                    /**
                     * 判断参数 Expression 是否已赋值
                     * @return Expression 是否已赋值
                     * 
                     */
                    bool ExpressionHasBeenSet() const;

                    /**
                     * 获取Indicates whether the field is a partition field under this source.
                     * @return PartitionCol Indicates whether the field is a partition field under this source.
                     * 
                     */
                    bool GetPartitionCol() const;

                    /**
                     * 设置Indicates whether the field is a partition field under this source.
                     * @param _partitionCol Indicates whether the field is a partition field under this source.
                     * 
                     */
                    void SetPartitionCol(const bool& _partitionCol);

                    /**
                     * 判断参数 PartitionCol 是否已赋值
                     * @return PartitionCol 是否已赋值
                     * 
                     */
                    bool PartitionColHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is the primary binding: the source of values for dictionary values and legacy protocol single-value fields (ColName, Source). Exactly one entry in SourceList is true.
                     * @return PrimaryBinding Indicates whether it is the primary binding: the source of values for dictionary values and legacy protocol single-value fields (ColName, Source). Exactly one entry in SourceList is true.
                     * 
                     */
                    bool GetPrimaryBinding() const;

                    /**
                     * 设置Indicates whether it is the primary binding: the source of values for dictionary values and legacy protocol single-value fields (ColName, Source). Exactly one entry in SourceList is true.
                     * @param _primaryBinding Indicates whether it is the primary binding: the source of values for dictionary values and legacy protocol single-value fields (ColName, Source). Exactly one entry in SourceList is true.
                     * 
                     */
                    void SetPrimaryBinding(const bool& _primaryBinding);

                    /**
                     * 判断参数 PrimaryBinding 是否已赋值
                     * @return PrimaryBinding 是否已赋值
                     * 
                     */
                    bool PrimaryBindingHasBeenSet() const;

                private:

                    /**
                     * Binding record ID.
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * Source type. Valid values: 0 (data table) and 1 (logical view).
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * Source table information (has a value when SourceCategory=0), including database name/table name/catalog.
                     */
                    SourceVO m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * Logical view ID (has a value when SourceCategory=1).
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                    /**
                     * Logical view name (has a value when SourceCategory=1).
                     */
                    std::string m_logicalViewName;
                    bool m_logicalViewNameHasBeenSet;

                    /**
                     * Dimension field name under this source (column names can vary across sources).
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * Field type under this source.
                     */
                    std::string m_colType;
                    bool m_colTypeHasBeenSet;

                    /**
                     * Field description under this source.
                     */
                    std::string m_colDesc;
                    bool m_colDescHasBeenSet;

                    /**
                     * Virtual field expression under this source. If not empty, the field is a virtual field. Multiple sources must be under the same catalog. For the data source/catalog source, see the corresponding fields of the top-level DimensionVO.
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                    /**
                     * Indicates whether the field is a partition field under this source.
                     */
                    bool m_partitionCol;
                    bool m_partitionColHasBeenSet;

                    /**
                     * Indicates whether it is the primary binding: the source of values for dictionary values and legacy protocol single-value fields (ColName, Source). Exactly one entry in SourceList is true.
                     */
                    bool m_primaryBinding;
                    bool m_primaryBindingHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONSOURCEVO_H_
