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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPRESSIONVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPRESSIONVO_H_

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
                * Expression field
                */
                class ExpressionVO : public AbstractModel
                {
                public:
                    ExpressionVO();
                    ~ExpressionVO() = default;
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

                private:

                    /**
                     * Field name
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * Field type
                     */
                    std::string m_colType;
                    bool m_colTypeHasBeenSet;

                    /**
                     * Expression
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPRESSIONVO_H_
