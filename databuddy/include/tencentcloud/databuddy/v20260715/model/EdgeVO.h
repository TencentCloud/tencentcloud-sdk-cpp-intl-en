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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGEVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/EdgeRelationVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Node connection
                */
                class EdgeVO : public AbstractModel
                {
                public:
                    EdgeVO();
                    ~EdgeVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Connection ID
                     * @return EdgeId Connection ID
                     * 
                     */
                    std::string GetEdgeId() const;

                    /**
                     * 设置Connection ID
                     * @param _edgeId Connection ID
                     * 
                     */
                    void SetEdgeId(const std::string& _edgeId);

                    /**
                     * 判断参数 EdgeId 是否已赋值
                     * @return EdgeId 是否已赋值
                     * 
                     */
                    bool EdgeIdHasBeenSet() const;

                    /**
                     * 获取Source node ID
                     * @return SourceNodeId Source node ID
                     * 
                     */
                    std::string GetSourceNodeId() const;

                    /**
                     * 设置Source node ID
                     * @param _sourceNodeId Source node ID
                     * 
                     */
                    void SetSourceNodeId(const std::string& _sourceNodeId);

                    /**
                     * 判断参数 SourceNodeId 是否已赋值
                     * @return SourceNodeId 是否已赋值
                     * 
                     */
                    bool SourceNodeIdHasBeenSet() const;

                    /**
                     * 获取Source handle
                     * @return SourceHandle Source handle
                     * 
                     */
                    std::string GetSourceHandle() const;

                    /**
                     * 设置Source handle
                     * @param _sourceHandle Source handle
                     * 
                     */
                    void SetSourceHandle(const std::string& _sourceHandle);

                    /**
                     * 判断参数 SourceHandle 是否已赋值
                     * @return SourceHandle 是否已赋值
                     * 
                     */
                    bool SourceHandleHasBeenSet() const;

                    /**
                     * 获取Target node ID
                     * @return TargetNodeId Target node ID
                     * 
                     */
                    std::string GetTargetNodeId() const;

                    /**
                     * 设置Target node ID
                     * @param _targetNodeId Target node ID
                     * 
                     */
                    void SetTargetNodeId(const std::string& _targetNodeId);

                    /**
                     * 判断参数 TargetNodeId 是否已赋值
                     * @return TargetNodeId 是否已赋值
                     * 
                     */
                    bool TargetNodeIdHasBeenSet() const;

                    /**
                     * 获取Target handle
                     * @return TargetHandle Target handle
                     * 
                     */
                    std::string GetTargetHandle() const;

                    /**
                     * 设置Target handle
                     * @param _targetHandle Target handle
                     * 
                     */
                    void SetTargetHandle(const std::string& _targetHandle);

                    /**
                     * 判断参数 TargetHandle 是否已赋值
                     * @return TargetHandle 是否已赋值
                     * 
                     */
                    bool TargetHandleHasBeenSet() const;

                    /**
                     * 获取Relationship list
                     * @return EdgeRelationList Relationship list
                     * 
                     */
                    std::vector<EdgeRelationVO> GetEdgeRelationList() const;

                    /**
                     * 设置Relationship list
                     * @param _edgeRelationList Relationship list
                     * 
                     */
                    void SetEdgeRelationList(const std::vector<EdgeRelationVO>& _edgeRelationList);

                    /**
                     * 判断参数 EdgeRelationList 是否已赋值
                     * @return EdgeRelationList 是否已赋值
                     * 
                     */
                    bool EdgeRelationListHasBeenSet() const;

                    /**
                     * 获取Connection type
                     * @return EdgeType Connection type
                     * 
                     */
                    std::string GetEdgeType() const;

                    /**
                     * 设置Connection type
                     * @param _edgeType Connection type
                     * 
                     */
                    void SetEdgeType(const std::string& _edgeType);

                    /**
                     * 判断参数 EdgeType 是否已赋值
                     * @return EdgeType 是否已赋值
                     * 
                     */
                    bool EdgeTypeHasBeenSet() const;

                    /**
                     * 获取join alias (the value materialized to edge from joins[].name in the YAML model; the ontology relationship join_ref.name is referenced by this. Empty string if not created by YAML or unnamed)
                     * @return JoinName join alias (the value materialized to edge from joins[].name in the YAML model; the ontology relationship join_ref.name is referenced by this. Empty string if not created by YAML or unnamed)
                     * 
                     */
                    std::string GetJoinName() const;

                    /**
                     * 设置join alias (the value materialized to edge from joins[].name in the YAML model; the ontology relationship join_ref.name is referenced by this. Empty string if not created by YAML or unnamed)
                     * @param _joinName join alias (the value materialized to edge from joins[].name in the YAML model; the ontology relationship join_ref.name is referenced by this. Empty string if not created by YAML or unnamed)
                     * 
                     */
                    void SetJoinName(const std::string& _joinName);

                    /**
                     * 判断参数 JoinName 是否已赋值
                     * @return JoinName 是否已赋值
                     * 
                     */
                    bool JoinNameHasBeenSet() const;

                    /**
                     * 获取join description (the value materialized to edge from joins[].description in the YAML model; can be an empty string)
                     * @return JoinDescription join description (the value materialized to edge from joins[].description in the YAML model; can be an empty string)
                     * 
                     */
                    std::string GetJoinDescription() const;

                    /**
                     * 设置join description (the value materialized to edge from joins[].description in the YAML model; can be an empty string)
                     * @param _joinDescription join description (the value materialized to edge from joins[].description in the YAML model; can be an empty string)
                     * 
                     */
                    void SetJoinDescription(const std::string& _joinDescription);

                    /**
                     * 判断参数 JoinDescription 是否已赋值
                     * @return JoinDescription 是否已赋值
                     * 
                     */
                    bool JoinDescriptionHasBeenSet() const;

                private:

                    /**
                     * Connection ID
                     */
                    std::string m_edgeId;
                    bool m_edgeIdHasBeenSet;

                    /**
                     * Source node ID
                     */
                    std::string m_sourceNodeId;
                    bool m_sourceNodeIdHasBeenSet;

                    /**
                     * Source handle
                     */
                    std::string m_sourceHandle;
                    bool m_sourceHandleHasBeenSet;

                    /**
                     * Target node ID
                     */
                    std::string m_targetNodeId;
                    bool m_targetNodeIdHasBeenSet;

                    /**
                     * Target handle
                     */
                    std::string m_targetHandle;
                    bool m_targetHandleHasBeenSet;

                    /**
                     * Relationship list
                     */
                    std::vector<EdgeRelationVO> m_edgeRelationList;
                    bool m_edgeRelationListHasBeenSet;

                    /**
                     * Connection type
                     */
                    std::string m_edgeType;
                    bool m_edgeTypeHasBeenSet;

                    /**
                     * join alias (the value materialized to edge from joins[].name in the YAML model; the ontology relationship join_ref.name is referenced by this. Empty string if not created by YAML or unnamed)
                     */
                    std::string m_joinName;
                    bool m_joinNameHasBeenSet;

                    /**
                     * join description (the value materialized to edge from joins[].description in the YAML model; can be an empty string)
                     */
                    std::string m_joinDescription;
                    bool m_joinDescriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGEVO_H_
