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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICECREATIONRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICECREATIONRESULT_H_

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
                * Response result of the unit price for creating an AI gateway model service.
                */
                class AIGWLLMModelPriceCreationResult : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceCreationResult();
                    ~AIGWLLMModelPriceCreationResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether the model unit price configuration is created successfully.</p><p>Enumeration values:</p><ul><li>true: Created successfully</li><li>false: Failed to create</li></ul>
                     * @return Success <p>Whether the model unit price configuration is created successfully.</p><p>Enumeration values:</p><ul><li>true: Created successfully</li><li>false: Failed to create</li></ul>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>Whether the model unit price configuration is created successfully.</p><p>Enumeration values:</p><ul><li>true: Created successfully</li><li>false: Failed to create</li></ul>
                     * @param _success <p>Whether the model unit price configuration is created successfully.</p><p>Enumeration values:</p><ul><li>true: Created successfully</li><li>false: Failed to create</li></ul>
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
                     * 获取<p>Model unit price Id.</p>
                     * @return ModelPriceId <p>Model unit price Id.</p>
                     * 
                     */
                    std::string GetModelPriceId() const;

                    /**
                     * 设置<p>Model unit price Id.</p>
                     * @param _modelPriceId <p>Model unit price Id.</p>
                     * 
                     */
                    void SetModelPriceId(const std::string& _modelPriceId);

                    /**
                     * 判断参数 ModelPriceId 是否已赋值
                     * @return ModelPriceId 是否已赋值
                     * 
                     */
                    bool ModelPriceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Whether the model unit price configuration is created successfully.</p><p>Enumeration values:</p><ul><li>true: Created successfully</li><li>false: Failed to create</li></ul>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>Model unit price Id.</p>
                     */
                    std::string m_modelPriceId;
                    bool m_modelPriceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICECREATIONRESULT_H_
