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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Field information
                */
                class ColVO : public AbstractModel
                {
                public:
                    ColVO();
                    ~ColVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Field name
                     * @return ColName Field name
                     * 
                     */
                    std::string GetColName() const;

                    /**
                     * 设置Field name
                     * @param _colName Field name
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
                     * 获取Field attribute type. Valid values: 0-DIMENSION and 1-MEASURE.
                     * @return ColAttributeType Field attribute type. Valid values: 0-DIMENSION and 1-MEASURE.
                     * 
                     */
                    int64_t GetColAttributeType() const;

                    /**
                     * 设置Field attribute type. Valid values: 0-DIMENSION and 1-MEASURE.
                     * @param _colAttributeType Field attribute type. Valid values: 0-DIMENSION and 1-MEASURE.
                     * 
                     */
                    void SetColAttributeType(const int64_t& _colAttributeType);

                    /**
                     * 判断参数 ColAttributeType 是否已赋值
                     * @return ColAttributeType 是否已赋值
                     * 
                     */
                    bool ColAttributeTypeHasBeenSet() const;

                    /**
                     * 获取Field type
                     * @return ColType Field type
                     * 
                     */
                    std::string GetColType() const;

                    /**
                     * 设置Field type
                     * @param _colType Field type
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
                     * 获取Field description
                     * @return ColDesc Field description
                     * 
                     */
                    std::string GetColDesc() const;

                    /**
                     * 设置Field description
                     * @param _colDesc Field description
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
                     * 获取Whether it is a partition field
                     * @return PartitionCol Whether it is a partition field
                     * 
                     */
                    bool GetPartitionCol() const;

                    /**
                     * 设置Whether it is a partition field
                     * @param _partitionCol Whether it is a partition field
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
                     * 获取Dictionary table ID
                     * @return DictCodeId Dictionary table ID
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置Dictionary table ID
                     * @param _dictCodeId Dictionary table ID
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取Chinese name of the dictionary table
                     * @return DictCodeName Chinese name of the dictionary table
                     * 
                     */
                    std::string GetDictCodeName() const;

                    /**
                     * 设置Chinese name of the dictionary table
                     * @param _dictCodeName Chinese name of the dictionary table
                     * 
                     */
                    void SetDictCodeName(const std::string& _dictCodeName);

                    /**
                     * 判断参数 DictCodeName 是否已赋值
                     * @return DictCodeName 是否已赋值
                     * 
                     */
                    bool DictCodeNameHasBeenSet() const;

                    /**
                     * 获取Time precision. Valid values: 1-YEAR, 2-MONTH, 3-DAY, 4-HOUR, 5-MINUTE, 6-SECOND, 7-MILLISECOND, 8-WEEK, 9-QUARTER, and -999-UNKNOW.
                     * @return TimePrecision Time precision. Valid values: 1-YEAR, 2-MONTH, 3-DAY, 4-HOUR, 5-MINUTE, 6-SECOND, 7-MILLISECOND, 8-WEEK, 9-QUARTER, and -999-UNKNOW.
                     * 
                     */
                    int64_t GetTimePrecision() const;

                    /**
                     * 设置Time precision. Valid values: 1-YEAR, 2-MONTH, 3-DAY, 4-HOUR, 5-MINUTE, 6-SECOND, 7-MILLISECOND, 8-WEEK, 9-QUARTER, and -999-UNKNOW.
                     * @param _timePrecision Time precision. Valid values: 1-YEAR, 2-MONTH, 3-DAY, 4-HOUR, 5-MINUTE, 6-SECOND, 7-MILLISECOND, 8-WEEK, 9-QUARTER, and -999-UNKNOW.
                     * 
                     */
                    void SetTimePrecision(const int64_t& _timePrecision);

                    /**
                     * 判断参数 TimePrecision 是否已赋值
                     * @return TimePrecision 是否已赋值
                     * 
                     */
                    bool TimePrecisionHasBeenSet() const;

                    /**
                     * 获取Associated dimension identifier
                     * @return DimensionName Associated dimension identifier
                     * 
                     */
                    std::string GetDimensionName() const;

                    /**
                     * 设置Associated dimension identifier
                     * @param _dimensionName Associated dimension identifier
                     * 
                     */
                    void SetDimensionName(const std::string& _dimensionName);

                    /**
                     * 判断参数 DimensionName 是否已赋值
                     * @return DimensionName 是否已赋值
                     * 
                     */
                    bool DimensionNameHasBeenSet() const;

                    /**
                     * 获取Associated dimension name
                     * @return DimensionLabel Associated dimension name
                     * 
                     */
                    std::string GetDimensionLabel() const;

                    /**
                     * 设置Associated dimension name
                     * @param _dimensionLabel Associated dimension name
                     * 
                     */
                    void SetDimensionLabel(const std::string& _dimensionLabel);

                    /**
                     * 判断参数 DimensionLabel 是否已赋值
                     * @return DimensionLabel 是否已赋值
                     * 
                     */
                    bool DimensionLabelHasBeenSet() const;

                    /**
                     * 获取Whether selected
                     * @return Selected Whether selected
                     * 
                     */
                    bool GetSelected() const;

                    /**
                     * 设置Whether selected
                     * @param _selected Whether selected
                     * 
                     */
                    void SetSelected(const bool& _selected);

                    /**
                     * 判断参数 Selected 是否已赋值
                     * @return Selected 是否已赋值
                     * 
                     */
                    bool SelectedHasBeenSet() const;

                    /**
                     * 获取Whether it is an expression field
                     * @return IsExpression Whether it is an expression field
                     * 
                     */
                    bool GetIsExpression() const;

                    /**
                     * 设置Whether it is an expression field
                     * @param _isExpression Whether it is an expression field
                     * 
                     */
                    void SetIsExpression(const bool& _isExpression);

                    /**
                     * 判断参数 IsExpression 是否已赋值
                     * @return IsExpression 是否已赋值
                     * 
                     */
                    bool IsExpressionHasBeenSet() const;

                    /**
                     * 获取Expression
                     * @return Expression Expression
                     * 
                     */
                    std::string GetExpression() const;

                    /**
                     * 设置Expression
                     * @param _expression Expression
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
                     * 获取Expression field ID
                     * @return ExpressionId Expression field ID
                     * 
                     */
                    std::string GetExpressionId() const;

                    /**
                     * 设置Expression field ID
                     * @param _expressionId Expression field ID
                     * 
                     */
                    void SetExpressionId(const std::string& _expressionId);

                    /**
                     * 判断参数 ExpressionId 是否已赋值
                     * @return ExpressionId 是否已赋值
                     * 
                     */
                    bool ExpressionIdHasBeenSet() const;

                private:

                    /**
                     * Field name
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * Field attribute type. Valid values: 0-DIMENSION and 1-MEASURE.
                     */
                    int64_t m_colAttributeType;
                    bool m_colAttributeTypeHasBeenSet;

                    /**
                     * Field type
                     */
                    std::string m_colType;
                    bool m_colTypeHasBeenSet;

                    /**
                     * Field description
                     */
                    std::string m_colDesc;
                    bool m_colDescHasBeenSet;

                    /**
                     * Whether it is a partition field
                     */
                    bool m_partitionCol;
                    bool m_partitionColHasBeenSet;

                    /**
                     * Dictionary table ID
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * Chinese name of the dictionary table
                     */
                    std::string m_dictCodeName;
                    bool m_dictCodeNameHasBeenSet;

                    /**
                     * Time precision. Valid values: 1-YEAR, 2-MONTH, 3-DAY, 4-HOUR, 5-MINUTE, 6-SECOND, 7-MILLISECOND, 8-WEEK, 9-QUARTER, and -999-UNKNOW.
                     */
                    int64_t m_timePrecision;
                    bool m_timePrecisionHasBeenSet;

                    /**
                     * Associated dimension identifier
                     */
                    std::string m_dimensionName;
                    bool m_dimensionNameHasBeenSet;

                    /**
                     * Associated dimension name
                     */
                    std::string m_dimensionLabel;
                    bool m_dimensionLabelHasBeenSet;

                    /**
                     * Whether selected
                     */
                    bool m_selected;
                    bool m_selectedHasBeenSet;

                    /**
                     * Whether it is an expression field
                     */
                    bool m_isExpression;
                    bool m_isExpressionHasBeenSet;

                    /**
                     * Expression
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                    /**
                     * Expression field ID
                     */
                    std::string m_expressionId;
                    bool m_expressionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLVO_H_
