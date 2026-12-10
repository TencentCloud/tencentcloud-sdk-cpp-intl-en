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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLOPRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLOPRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/YamlSummary.h>
#include <tencentcloud/databuddy/v20260715/model/YamlDetail.h>
#include <tencentcloud/databuddy/v20260715/model/SemanticSkippedOfflineItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * YAML operation response.
                */
                class YamlOpRsp : public AbstractModel
                {
                public:
                    YamlOpRsp();
                    ~YamlOpRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Success.</p>
                     * @return Success <p>Success.</p>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>Success.</p>
                     * @param _success <p>Success.</p>
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取<p>Message.</p>
                     * @return Message <p>Message.</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>Message.</p>
                     * @param _message <p>Message.</p>
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>Summary.</p>
                     * @return Summary <p>Summary.</p>
                     * 
                     */
                    YamlSummary GetSummary() const;

                    /**
                     * 设置<p>Summary.</p>
                     * @param _summary <p>Summary.</p>
                     * 
                     */
                    void SetSummary(const YamlSummary& _summary);

                    /**
                     * 判断参数 Summary 是否已赋值
                     * @return Summary 是否已赋值
                     * 
                     */
                    bool SummaryHasBeenSet() const;

                    /**
                     * 获取<p>Model.</p>
                     * @return Model <p>Model.</p>
                     * 
                     */
                    YamlDetail GetModel() const;

                    /**
                     * 设置<p>Model.</p>
                     * @param _model <p>Model.</p>
                     * 
                     */
                    void SetModel(const YamlDetail& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>Dimension.</p>
                     * @return Dimensions <p>Dimension.</p>
                     * 
                     */
                    std::vector<YamlDetail> GetDimensions() const;

                    /**
                     * 设置<p>Dimension.</p>
                     * @param _dimensions <p>Dimension.</p>
                     * 
                     */
                    void SetDimensions(const std::vector<YamlDetail>& _dimensions);

                    /**
                     * 判断参数 Dimensions 是否已赋值
                     * @return Dimensions 是否已赋值
                     * 
                     */
                    bool DimensionsHasBeenSet() const;

                    /**
                     * 获取<p>Metric.</p>
                     * @return Metrics <p>Metric.</p>
                     * 
                     */
                    std::vector<YamlDetail> GetMetrics() const;

                    /**
                     * 设置<p>Metric.</p>
                     * @param _metrics <p>Metric.</p>
                     * 
                     */
                    void SetMetrics(const std::vector<YamlDetail>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                    /**
                     * 获取<p>List of model operation results (populated when the YAML uses the "models" array syntax; empty when the YAML uses the singular "model" syntax, in which case read "Model"). "model" and "models" are mutually exclusive within the same YAML; multiple "models" can carry "metrics" (associated via "model_ref") / "dimensions" (decoupled from the model).</p>
                     * @return Models <p>List of model operation results (populated when the YAML uses the "models" array syntax; empty when the YAML uses the singular "model" syntax, in which case read "Model"). "model" and "models" are mutually exclusive within the same YAML; multiple "models" can carry "metrics" (associated via "model_ref") / "dimensions" (decoupled from the model).</p>
                     * 
                     */
                    std::vector<YamlDetail> GetModels() const;

                    /**
                     * 设置<p>List of model operation results (populated when the YAML uses the "models" array syntax; empty when the YAML uses the singular "model" syntax, in which case read "Model"). "model" and "models" are mutually exclusive within the same YAML; multiple "models" can carry "metrics" (associated via "model_ref") / "dimensions" (decoupled from the model).</p>
                     * @param _models <p>List of model operation results (populated when the YAML uses the "models" array syntax; empty when the YAML uses the singular "model" syntax, in which case read "Model"). "model" and "models" are mutually exclusive within the same YAML; multiple "models" can carry "metrics" (associated via "model_ref") / "dimensions" (decoupled from the model).</p>
                     * 
                     */
                    void SetModels(const std::vector<YamlDetail>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取<p>List of entity operation results (populated when the YAML uses the "entities" array syntax; empty when the YAML uses the singular "entity" syntax). "entity" and "entities" are mutually exclusive within the same YAML and will not appear at the same time.</p>
                     * @return Entities <p>List of entity operation results (populated when the YAML uses the "entities" array syntax; empty when the YAML uses the singular "entity" syntax). "entity" and "entities" are mutually exclusive within the same YAML and will not appear at the same time.</p>
                     * 
                     */
                    std::vector<YamlDetail> GetEntities() const;

                    /**
                     * 设置<p>List of entity operation results (populated when the YAML uses the "entities" array syntax; empty when the YAML uses the singular "entity" syntax). "entity" and "entities" are mutually exclusive within the same YAML and will not appear at the same time.</p>
                     * @param _entities <p>List of entity operation results (populated when the YAML uses the "entities" array syntax; empty when the YAML uses the singular "entity" syntax). "entity" and "entities" are mutually exclusive within the same YAML and will not appear at the same time.</p>
                     * 
                     */
                    void SetEntities(const std::vector<YamlDetail>& _entities);

                    /**
                     * 判断参数 Entities 是否已赋值
                     * @return Entities 是否已赋值
                     * 
                     */
                    bool EntitiesHasBeenSet() const;

                    /**
                     * 获取<p>Async task ID (returned when Async=true; 0 for synchronous operations).</p>
                     * @return TaskId <p>Async task ID (returned when Async=true; 0 for synchronous operations).</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>Async task ID (returned when Async=true; 0 for synchronous operations).</p>
                     * @param _taskId <p>Async task ID (returned when Async=true; 0 for synchronous operations).</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Task status: PENDING/RUNNING/SUCCESS/FAILED.</p>
                     * @return TaskStatus <p>Task status: PENDING/RUNNING/SUCCESS/FAILED.</p>
                     * 
                     */
                    std::string GetTaskStatus() const;

                    /**
                     * 设置<p>Task status: PENDING/RUNNING/SUCCESS/FAILED.</p>
                     * @param _taskStatus <p>Task status: PENDING/RUNNING/SUCCESS/FAILED.</p>
                     * 
                     */
                    void SetTaskStatus(const std::string& _taskStatus);

                    /**
                     * 判断参数 TaskStatus 是否已赋值
                     * @return TaskStatus 是否已赋值
                     * 
                     */
                    bool TaskStatusHasBeenSet() const;

                    /**
                     * 获取<p>Error summary (non-empty only when the status is FAILED).</p>
                     * @return ErrorMessage <p>Error summary (non-empty only when the status is FAILED).</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置<p>Error summary (non-empty only when the status is FAILED).</p>
                     * @param _errorMessage <p>Error summary (non-empty only when the status is FAILED).</p>
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>Details of objects skipped during Force cascading removal due to reasons such as lack of permissions (design §3.6). The overall status remains Success, but these objects are not removed and are listed here item by item (with readable reasons). This field is populated in both synchronous and equivalent asynchronous responses within budget.</p>
                     * @return SkippedOfflineItems <p>Details of objects skipped during Force cascading removal due to reasons such as lack of permissions (design §3.6). The overall status remains Success, but these objects are not removed and are listed here item by item (with readable reasons). This field is populated in both synchronous and equivalent asynchronous responses within budget.</p>
                     * 
                     */
                    std::vector<SemanticSkippedOfflineItem> GetSkippedOfflineItems() const;

                    /**
                     * 设置<p>Details of objects skipped during Force cascading removal due to reasons such as lack of permissions (design §3.6). The overall status remains Success, but these objects are not removed and are listed here item by item (with readable reasons). This field is populated in both synchronous and equivalent asynchronous responses within budget.</p>
                     * @param _skippedOfflineItems <p>Details of objects skipped during Force cascading removal due to reasons such as lack of permissions (design §3.6). The overall status remains Success, but these objects are not removed and are listed here item by item (with readable reasons). This field is populated in both synchronous and equivalent asynchronous responses within budget.</p>
                     * 
                     */
                    void SetSkippedOfflineItems(const std::vector<SemanticSkippedOfflineItem>& _skippedOfflineItems);

                    /**
                     * 判断参数 SkippedOfflineItems 是否已赋值
                     * @return SkippedOfflineItems 是否已赋值
                     * 
                     */
                    bool SkippedOfflineItemsHasBeenSet() const;

                private:

                    /**
                     * <p>Success.</p>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>Message.</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>Summary.</p>
                     */
                    YamlSummary m_summary;
                    bool m_summaryHasBeenSet;

                    /**
                     * <p>Model.</p>
                     */
                    YamlDetail m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>Dimension.</p>
                     */
                    std::vector<YamlDetail> m_dimensions;
                    bool m_dimensionsHasBeenSet;

                    /**
                     * <p>Metric.</p>
                     */
                    std::vector<YamlDetail> m_metrics;
                    bool m_metricsHasBeenSet;

                    /**
                     * <p>List of model operation results (populated when the YAML uses the "models" array syntax; empty when the YAML uses the singular "model" syntax, in which case read "Model"). "model" and "models" are mutually exclusive within the same YAML; multiple "models" can carry "metrics" (associated via "model_ref") / "dimensions" (decoupled from the model).</p>
                     */
                    std::vector<YamlDetail> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * <p>List of entity operation results (populated when the YAML uses the "entities" array syntax; empty when the YAML uses the singular "entity" syntax). "entity" and "entities" are mutually exclusive within the same YAML and will not appear at the same time.</p>
                     */
                    std::vector<YamlDetail> m_entities;
                    bool m_entitiesHasBeenSet;

                    /**
                     * <p>Async task ID (returned when Async=true; 0 for synchronous operations).</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>Task status: PENDING/RUNNING/SUCCESS/FAILED.</p>
                     */
                    std::string m_taskStatus;
                    bool m_taskStatusHasBeenSet;

                    /**
                     * <p>Error summary (non-empty only when the status is FAILED).</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>Details of objects skipped during Force cascading removal due to reasons such as lack of permissions (design §3.6). The overall status remains Success, but these objects are not removed and are listed here item by item (with readable reasons). This field is populated in both synchronous and equivalent asynchronous responses within budget.</p>
                     */
                    std::vector<SemanticSkippedOfflineItem> m_skippedOfflineItems;
                    bool m_skippedOfflineItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLOPRSP_H_
