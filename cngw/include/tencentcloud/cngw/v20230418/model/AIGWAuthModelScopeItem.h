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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTHMODELSCOPEITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTHMODELSCOPEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelScope.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Authorized model access scope of AI gateway
                */
                class AIGWAuthModelScopeItem : public AbstractModel
                {
                public:
                    AIGWAuthModelScopeItem();
                    ~AIGWAuthModelScopeItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Authorized subject ID, such as consumer group or consumer.</p>
                     * @return PrincipalId <p>Authorized subject ID, such as consumer group or consumer.</p>
                     * 
                     */
                    std::string GetPrincipalId() const;

                    /**
                     * 设置<p>Authorized subject ID, such as consumer group or consumer.</p>
                     * @param _principalId <p>Authorized subject ID, such as consumer group or consumer.</p>
                     * 
                     */
                    void SetPrincipalId(const std::string& _principalId);

                    /**
                     * 判断参数 PrincipalId 是否已赋值
                     * @return PrincipalId 是否已赋值
                     * 
                     */
                    bool PrincipalIdHasBeenSet() const;

                    /**
                     * 获取<p>Authorized subject name, such as consumer group or consumer.</p>
                     * @return PrincipalName <p>Authorized subject name, such as consumer group or consumer.</p>
                     * 
                     */
                    std::string GetPrincipalName() const;

                    /**
                     * 设置<p>Authorized subject name, such as consumer group or consumer.</p>
                     * @param _principalName <p>Authorized subject name, such as consumer group or consumer.</p>
                     * 
                     */
                    void SetPrincipalName(const std::string& _principalName);

                    /**
                     * 判断参数 PrincipalName 是否已赋值
                     * @return PrincipalName 是否已赋值
                     * 
                     */
                    bool PrincipalNameHasBeenSet() const;

                    /**
                     * 获取<p>Original configuration of model scope.</p>
                     * @return ModelScope <p>Original configuration of model scope.</p>
                     * 
                     */
                    AIGWModelScope GetModelScope() const;

                    /**
                     * 设置<p>Original configuration of model scope.</p>
                     * @param _modelScope <p>Original configuration of model scope.</p>
                     * 
                     */
                    void SetModelScope(const AIGWModelScope& _modelScope);

                    /**
                     * 判断参数 ModelScope 是否已赋值
                     * @return ModelScope 是否已赋值
                     * 
                     */
                    bool ModelScopeHasBeenSet() const;

                    /**
                     * 获取<p>List of available model names after MAG expansion and order-preserving deduplication.</p>
                     * @return EffectiveModelNames <p>List of available model names after MAG expansion and order-preserving deduplication.</p>
                     * 
                     */
                    std::vector<std::string> GetEffectiveModelNames() const;

                    /**
                     * 设置<p>List of available model names after MAG expansion and order-preserving deduplication.</p>
                     * @param _effectiveModelNames <p>List of available model names after MAG expansion and order-preserving deduplication.</p>
                     * 
                     */
                    void SetEffectiveModelNames(const std::vector<std::string>& _effectiveModelNames);

                    /**
                     * 判断参数 EffectiveModelNames 是否已赋值
                     * @return EffectiveModelNames 是否已赋值
                     * 
                     */
                    bool EffectiveModelNamesHasBeenSet() const;

                    /**
                     * 获取<p>Final effective model and provider details.</p>
                     * @return EffectiveAllowedModels <p>Final effective model and provider details.</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetEffectiveAllowedModels() const;

                    /**
                     * 设置<p>Final effective model and provider details.</p>
                     * @param _effectiveAllowedModels <p>Final effective model and provider details.</p>
                     * 
                     */
                    void SetEffectiveAllowedModels(const std::vector<AIGWAllowedModel>& _effectiveAllowedModels);

                    /**
                     * 判断参数 EffectiveAllowedModels 是否已赋值
                     * @return EffectiveAllowedModels 是否已赋值
                     * 
                     */
                    bool EffectiveAllowedModelsHasBeenSet() const;

                private:

                    /**
                     * <p>Authorized subject ID, such as consumer group or consumer.</p>
                     */
                    std::string m_principalId;
                    bool m_principalIdHasBeenSet;

                    /**
                     * <p>Authorized subject name, such as consumer group or consumer.</p>
                     */
                    std::string m_principalName;
                    bool m_principalNameHasBeenSet;

                    /**
                     * <p>Original configuration of model scope.</p>
                     */
                    AIGWModelScope m_modelScope;
                    bool m_modelScopeHasBeenSet;

                    /**
                     * <p>List of available model names after MAG expansion and order-preserving deduplication.</p>
                     */
                    std::vector<std::string> m_effectiveModelNames;
                    bool m_effectiveModelNamesHasBeenSet;

                    /**
                     * <p>Final effective model and provider details.</p>
                     */
                    std::vector<AIGWAllowedModel> m_effectiveAllowedModels;
                    bool m_effectiveAllowedModelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTHMODELSCOPEITEM_H_
