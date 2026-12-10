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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPORTSEMANTICMODELREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPORTSEMANTICMODELREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ExportSemanticModel request structure.
                */
                class ExportSemanticModelRequest : public AbstractModel
                {
                public:
                    ExportSemanticModelRequest();
                    ~ExportSemanticModelRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID</p>
                     * @return WorkspaceId <p>Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID</p>
                     * @param _workspaceId <p>Workspace ID</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Semantic model ID, which can be obtained through the ListSemanticModels API.</p>
                     * @return SemanticModelId <p>Semantic model ID, which can be obtained through the ListSemanticModels API.</p>
                     * 
                     */
                    std::string GetSemanticModelId() const;

                    /**
                     * 设置<p>Semantic model ID, which can be obtained through the ListSemanticModels API.</p>
                     * @param _semanticModelId <p>Semantic model ID, which can be obtained through the ListSemanticModels API.</p>
                     * 
                     */
                    void SetSemanticModelId(const std::string& _semanticModelId);

                    /**
                     * 判断参数 SemanticModelId 是否已赋值
                     * @return SemanticModelId 是否已赋值
                     * 
                     */
                    bool SemanticModelIdHasBeenSet() const;

                    /**
                     * 获取<p>Metric ID, which can be obtained through the ListMetrics API.</p>
                     * @return MetricId <p>Metric ID, which can be obtained through the ListMetrics API.</p>
                     * 
                     */
                    std::string GetMetricId() const;

                    /**
                     * 设置<p>Metric ID, which can be obtained through the ListMetrics API.</p>
                     * @param _metricId <p>Metric ID, which can be obtained through the ListMetrics API.</p>
                     * 
                     */
                    void SetMetricId(const std::string& _metricId);

                    /**
                     * 判断参数 MetricId 是否已赋值
                     * @return MetricId 是否已赋值
                     * 
                     */
                    bool MetricIdHasBeenSet() const;

                    /**
                     * 获取<p>Dimension ID, which can be obtained through the ListDimensions API.</p>
                     * @return DimensionId <p>Dimension ID, which can be obtained through the ListDimensions API.</p>
                     * 
                     */
                    std::string GetDimensionId() const;

                    /**
                     * 设置<p>Dimension ID, which can be obtained through the ListDimensions API.</p>
                     * @param _dimensionId <p>Dimension ID, which can be obtained through the ListDimensions API.</p>
                     * 
                     */
                    void SetDimensionId(const std::string& _dimensionId);

                    /**
                     * 判断参数 DimensionId 是否已赋值
                     * @return DimensionId 是否已赋值
                     * 
                     */
                    bool DimensionIdHasBeenSet() const;

                    /**
                     * 获取<p>Semantic model name</p>
                     * @return SemanticModelName <p>Semantic model name</p>
                     * 
                     */
                    std::string GetSemanticModelName() const;

                    /**
                     * 设置<p>Semantic model name</p>
                     * @param _semanticModelName <p>Semantic model name</p>
                     * 
                     */
                    void SetSemanticModelName(const std::string& _semanticModelName);

                    /**
                     * 判断参数 SemanticModelName 是否已赋值
                     * @return SemanticModelName 是否已赋值
                     * 
                     */
                    bool SemanticModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Metric name</p>
                     * @return MetricName <p>Metric name</p>
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置<p>Metric name</p>
                     * @param _metricName <p>Metric name</p>
                     * 
                     */
                    void SetMetricName(const std::string& _metricName);

                    /**
                     * 判断参数 MetricName 是否已赋值
                     * @return MetricName 是否已赋值
                     * 
                     */
                    bool MetricNameHasBeenSet() const;

                    /**
                     * 获取<p>Dimension name</p>
                     * @return DimensionName <p>Dimension name</p>
                     * 
                     */
                    std::string GetDimensionName() const;

                    /**
                     * 设置<p>Dimension name</p>
                     * @param _dimensionName <p>Dimension name</p>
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
                     * 获取<p>Entity ID, which can be obtained through the ListEntities API of the wedata cloud API. Alternatively, you can pass EntityName (the English name of the entity).</p>
                     * @return EntityId <p>Entity ID, which can be obtained through the ListEntities API of the wedata cloud API. Alternatively, you can pass EntityName (the English name of the entity).</p>
                     * 
                     */
                    std::string GetEntityId() const;

                    /**
                     * 设置<p>Entity ID, which can be obtained through the ListEntities API of the wedata cloud API. Alternatively, you can pass EntityName (the English name of the entity).</p>
                     * @param _entityId <p>Entity ID, which can be obtained through the ListEntities API of the wedata cloud API. Alternatively, you can pass EntityName (the English name of the entity).</p>
                     * 
                     */
                    void SetEntityId(const std::string& _entityId);

                    /**
                     * 判断参数 EntityId 是否已赋值
                     * @return EntityId 是否已赋值
                     * 
                     */
                    bool EntityIdHasBeenSet() const;

                    /**
                     * 获取<p>Entity name</p>
                     * @return EntityName <p>Entity name</p>
                     * 
                     */
                    std::string GetEntityName() const;

                    /**
                     * 设置<p>Entity name</p>
                     * @param _entityName <p>Entity name</p>
                     * 
                     */
                    void SetEntityName(const std::string& _entityName);

                    /**
                     * 判断参数 EntityName 是否已赋值
                     * @return EntityName 是否已赋值
                     * 
                     */
                    bool EntityNameHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Semantic model ID, which can be obtained through the ListSemanticModels API.</p>
                     */
                    std::string m_semanticModelId;
                    bool m_semanticModelIdHasBeenSet;

                    /**
                     * <p>Metric ID, which can be obtained through the ListMetrics API.</p>
                     */
                    std::string m_metricId;
                    bool m_metricIdHasBeenSet;

                    /**
                     * <p>Dimension ID, which can be obtained through the ListDimensions API.</p>
                     */
                    std::string m_dimensionId;
                    bool m_dimensionIdHasBeenSet;

                    /**
                     * <p>Semantic model name</p>
                     */
                    std::string m_semanticModelName;
                    bool m_semanticModelNameHasBeenSet;

                    /**
                     * <p>Metric name</p>
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                    /**
                     * <p>Dimension name</p>
                     */
                    std::string m_dimensionName;
                    bool m_dimensionNameHasBeenSet;

                    /**
                     * <p>Entity ID, which can be obtained through the ListEntities API of the wedata cloud API. Alternatively, you can pass EntityName (the English name of the entity).</p>
                     */
                    std::string m_entityId;
                    bool m_entityIdHasBeenSet;

                    /**
                     * <p>Entity name</p>
                     */
                    std::string m_entityName;
                    bool m_entityNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPORTSEMANTICMODELREQUEST_H_
