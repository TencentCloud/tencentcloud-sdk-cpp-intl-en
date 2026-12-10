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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_AUTOMLCONF_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_AUTOMLCONF_H_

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
                * AutoML configuration.
                */
                class AutoMlConf : public AbstractModel
                {
                public:
                    AutoMlConf();
                    ~AutoMlConf() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Evaluation metrics: acc/auc/f1/mse/mae/rmse.
                     * @return EvaluationMetric Evaluation metrics: acc/auc/f1/mse/mae/rmse.
                     * 
                     */
                    std::string GetEvaluationMetric() const;

                    /**
                     * 设置Evaluation metrics: acc/auc/f1/mse/mae/rmse.
                     * @param _evaluationMetric Evaluation metrics: acc/auc/f1/mse/mae/rmse.
                     * 
                     */
                    void SetEvaluationMetric(const std::string& _evaluationMetric);

                    /**
                     * 判断参数 EvaluationMetric 是否已赋值
                     * @return EvaluationMetric 是否已赋值
                     * 
                     */
                    bool EvaluationMetricHasBeenSet() const;

                    /**
                     * 获取List of search spaces.
                     * @return SearchSpace List of search spaces.
                     * 
                     */
                    std::vector<std::string> GetSearchSpace() const;

                    /**
                     * 设置List of search spaces.
                     * @param _searchSpace List of search spaces.
                     * 
                     */
                    void SetSearchSpace(const std::vector<std::string>& _searchSpace);

                    /**
                     * 判断参数 SearchSpace 是否已赋值
                     * @return SearchSpace 是否已赋值
                     * 
                     */
                    bool SearchSpaceHasBeenSet() const;

                    /**
                     * 获取Maximum runtime in minutes. Default value: 60.
                     * @return MaxRuntimeMinutes Maximum runtime in minutes. Default value: 60.
                     * 
                     */
                    int64_t GetMaxRuntimeMinutes() const;

                    /**
                     * 设置Maximum runtime in minutes. Default value: 60.
                     * @param _maxRuntimeMinutes Maximum runtime in minutes. Default value: 60.
                     * 
                     */
                    void SetMaxRuntimeMinutes(const int64_t& _maxRuntimeMinutes);

                    /**
                     * 判断参数 MaxRuntimeMinutes 是否已赋值
                     * @return MaxRuntimeMinutes 是否已赋值
                     * 
                     */
                    bool MaxRuntimeMinutesHasBeenSet() const;

                    /**
                     * 获取Maximum number of runs. Default value: 100.
                     * @return MaxRunCount Maximum number of runs. Default value: 100.
                     * 
                     */
                    int64_t GetMaxRunCount() const;

                    /**
                     * 设置Maximum number of runs. Default value: 100.
                     * @param _maxRunCount Maximum number of runs. Default value: 100.
                     * 
                     */
                    void SetMaxRunCount(const int64_t& _maxRunCount);

                    /**
                     * 判断参数 MaxRunCount 是否已赋值
                     * @return MaxRunCount 是否已赋值
                     * 
                     */
                    bool MaxRunCountHasBeenSet() const;

                    /**
                     * 获取Maximum concurrent runs. Default value: 1. Maximum value: 100.
                     * @return MaxConcurrency Maximum concurrent runs. Default value: 1. Maximum value: 100.
                     * 
                     */
                    int64_t GetMaxConcurrency() const;

                    /**
                     * 设置Maximum concurrent runs. Default value: 1. Maximum value: 100.
                     * @param _maxConcurrency Maximum concurrent runs. Default value: 1. Maximum value: 100.
                     * 
                     */
                    void SetMaxConcurrency(const int64_t& _maxConcurrency);

                    /**
                     * 判断参数 MaxConcurrency 是否已赋值
                     * @return MaxConcurrency 是否已赋值
                     * 
                     */
                    bool MaxConcurrencyHasBeenSet() const;

                private:

                    /**
                     * Evaluation metrics: acc/auc/f1/mse/mae/rmse.
                     */
                    std::string m_evaluationMetric;
                    bool m_evaluationMetricHasBeenSet;

                    /**
                     * List of search spaces.
                     */
                    std::vector<std::string> m_searchSpace;
                    bool m_searchSpaceHasBeenSet;

                    /**
                     * Maximum runtime in minutes. Default value: 60.
                     */
                    int64_t m_maxRuntimeMinutes;
                    bool m_maxRuntimeMinutesHasBeenSet;

                    /**
                     * Maximum number of runs. Default value: 100.
                     */
                    int64_t m_maxRunCount;
                    bool m_maxRunCountHasBeenSet;

                    /**
                     * Maximum concurrent runs. Default value: 1. Maximum value: 100.
                     */
                    int64_t m_maxConcurrency;
                    bool m_maxConcurrencyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_AUTOMLCONF_H_
