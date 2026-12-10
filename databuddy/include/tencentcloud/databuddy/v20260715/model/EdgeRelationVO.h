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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGERELATIONVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGERELATIONVO_H_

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
                * Node relationship.
                */
                class EdgeRelationVO : public AbstractModel
                {
                public:
                    EdgeRelationVO();
                    ~EdgeRelationVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Source field name.
                     * @return SourceNodeColName Source field name.
                     * 
                     */
                    std::string GetSourceNodeColName() const;

                    /**
                     * 设置Source field name.
                     * @param _sourceNodeColName Source field name.
                     * 
                     */
                    void SetSourceNodeColName(const std::string& _sourceNodeColName);

                    /**
                     * 判断参数 SourceNodeColName 是否已赋值
                     * @return SourceNodeColName 是否已赋值
                     * 
                     */
                    bool SourceNodeColNameHasBeenSet() const;

                    /**
                     * 获取Target field name.
                     * @return TargetNodeColName Target field name.
                     * 
                     */
                    std::string GetTargetNodeColName() const;

                    /**
                     * 设置Target field name.
                     * @param _targetNodeColName Target field name.
                     * 
                     */
                    void SetTargetNodeColName(const std::string& _targetNodeColName);

                    /**
                     * 判断参数 TargetNodeColName 是否已赋值
                     * @return TargetNodeColName 是否已赋值
                     * 
                     */
                    bool TargetNodeColNameHasBeenSet() const;

                    /**
                     * 获取Relationship type.
                     * @return RelationType Relationship type.
                     * 
                     */
                    std::string GetRelationType() const;

                    /**
                     * 设置Relationship type.
                     * @param _relationType Relationship type.
                     * 
                     */
                    void SetRelationType(const std::string& _relationType);

                    /**
                     * 判断参数 RelationType 是否已赋值
                     * @return RelationType 是否已赋值
                     * 
                     */
                    bool RelationTypeHasBeenSet() const;

                private:

                    /**
                     * Source field name.
                     */
                    std::string m_sourceNodeColName;
                    bool m_sourceNodeColNameHasBeenSet;

                    /**
                     * Target field name.
                     */
                    std::string m_targetNodeColName;
                    bool m_targetNodeColNameHasBeenSet;

                    /**
                     * Relationship type.
                     */
                    std::string m_relationType;
                    bool m_relationTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGERELATIONVO_H_
