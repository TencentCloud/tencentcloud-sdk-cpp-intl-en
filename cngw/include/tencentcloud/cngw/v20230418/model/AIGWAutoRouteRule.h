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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTERULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTERULE_H_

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
                * AI gateway AUTO intelligent routing rule
                */
                class AIGWAutoRouteRule : public AbstractModel
                {
                public:
                    AIGWAutoRouteRule();
                    ~AIGWAutoRouteRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Target model service ID. It must belong to ListModelServiceId of this model API.</p>
                     * @return ModelServiceId <p>Target model service ID. It must belong to ListModelServiceId of this model API.</p>
                     * 
                     */
                    std::string GetModelServiceId() const;

                    /**
                     * 设置<p>Target model service ID. It must belong to ListModelServiceId of this model API.</p>
                     * @param _modelServiceId <p>Target model service ID. It must belong to ListModelServiceId of this model API.</p>
                     * 
                     */
                    void SetModelServiceId(const std::string& _modelServiceId);

                    /**
                     * 判断参数 ModelServiceId 是否已赋值
                     * @return ModelServiceId 是否已赋值
                     * 
                     */
                    bool ModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Built-in intent code. Use either this parameter or IntentId.</p><p>Enumeration values:</p><ul><li>Coder: Code writing</li><li>Math: Mathematical calculation</li><li>Translation: Translation</li><li>Flash: Quick Q&A</li><li>Complex: Complex reasoning</li></ul>
                     * @return IntentCode <p>Built-in intent code. Use either this parameter or IntentId.</p><p>Enumeration values:</p><ul><li>Coder: Code writing</li><li>Math: Mathematical calculation</li><li>Translation: Translation</li><li>Flash: Quick Q&A</li><li>Complex: Complex reasoning</li></ul>
                     * 
                     */
                    std::string GetIntentCode() const;

                    /**
                     * 设置<p>Built-in intent code. Use either this parameter or IntentId.</p><p>Enumeration values:</p><ul><li>Coder: Code writing</li><li>Math: Mathematical calculation</li><li>Translation: Translation</li><li>Flash: Quick Q&A</li><li>Complex: Complex reasoning</li></ul>
                     * @param _intentCode <p>Built-in intent code. Use either this parameter or IntentId.</p><p>Enumeration values:</p><ul><li>Coder: Code writing</li><li>Math: Mathematical calculation</li><li>Translation: Translation</li><li>Flash: Quick Q&A</li><li>Complex: Complex reasoning</li></ul>
                     * 
                     */
                    void SetIntentCode(const std::string& _intentCode);

                    /**
                     * 判断参数 IntentCode 是否已赋值
                     * @return IntentCode 是否已赋值
                     * 
                     */
                    bool IntentCodeHasBeenSet() const;

                    /**
                     * 获取<p>Custom intent ID. Use either this parameter or IntentCode.</p>
                     * @return IntentId <p>Custom intent ID. Use either this parameter or IntentCode.</p>
                     * 
                     */
                    std::string GetIntentId() const;

                    /**
                     * 设置<p>Custom intent ID. Use either this parameter or IntentCode.</p>
                     * @param _intentId <p>Custom intent ID. Use either this parameter or IntentCode.</p>
                     * 
                     */
                    void SetIntentId(const std::string& _intentId);

                    /**
                     * 判断参数 IntentId 是否已赋值
                     * @return IntentId 是否已赋值
                     * 
                     */
                    bool IntentIdHasBeenSet() const;

                    /**
                     * 获取<p>Display name of the intent. Returned only in query responses and ignored during saving.</p>
                     * @return IntentName <p>Display name of the intent. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    std::string GetIntentName() const;

                    /**
                     * 设置<p>Display name of the intent. Returned only in query responses and ignored during saving.</p>
                     * @param _intentName <p>Display name of the intent. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    void SetIntentName(const std::string& _intentName);

                    /**
                     * 判断参数 IntentName 是否已赋值
                     * @return IntentName 是否已赋值
                     * 
                     */
                    bool IntentNameHasBeenSet() const;

                    /**
                     * 获取<p>Name of the target model service. Returned only in query responses and ignored during saving.</p>
                     * @return ModelServiceName <p>Name of the target model service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    std::string GetModelServiceName() const;

                    /**
                     * 设置<p>Name of the target model service. Returned only in query responses and ignored during saving.</p>
                     * @param _modelServiceName <p>Name of the target model service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    void SetModelServiceName(const std::string& _modelServiceName);

                    /**
                     * 判断参数 ModelServiceName 是否已赋值
                     * @return ModelServiceName 是否已赋值
                     * 
                     */
                    bool ModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>Current specified model name of the target service. Returned only in query responses and ignored during saving.</p>
                     * @return ModelName <p>Current specified model name of the target service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>Current specified model name of the target service. Returned only in query responses and ignored during saving.</p>
                     * @param _modelName <p>Current specified model name of the target service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Rule source. If not specified, Manual is saved. Valid values: Recommend (intelligent recommendation) and Manual (manually added).</p>
                     * @return Source <p>Rule source. If not specified, Manual is saved. Valid values: Recommend (intelligent recommendation) and Manual (manually added).</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>Rule source. If not specified, Manual is saved. Valid values: Recommend (intelligent recommendation) and Manual (manually added).</p>
                     * @param _source <p>Rule source. If not specified, Manual is saved. Valid values: Recommend (intelligent recommendation) and Manual (manually added).</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                private:

                    /**
                     * <p>Target model service ID. It must belong to ListModelServiceId of this model API.</p>
                     */
                    std::string m_modelServiceId;
                    bool m_modelServiceIdHasBeenSet;

                    /**
                     * <p>Built-in intent code. Use either this parameter or IntentId.</p><p>Enumeration values:</p><ul><li>Coder: Code writing</li><li>Math: Mathematical calculation</li><li>Translation: Translation</li><li>Flash: Quick Q&A</li><li>Complex: Complex reasoning</li></ul>
                     */
                    std::string m_intentCode;
                    bool m_intentCodeHasBeenSet;

                    /**
                     * <p>Custom intent ID. Use either this parameter or IntentCode.</p>
                     */
                    std::string m_intentId;
                    bool m_intentIdHasBeenSet;

                    /**
                     * <p>Display name of the intent. Returned only in query responses and ignored during saving.</p>
                     */
                    std::string m_intentName;
                    bool m_intentNameHasBeenSet;

                    /**
                     * <p>Name of the target model service. Returned only in query responses and ignored during saving.</p>
                     */
                    std::string m_modelServiceName;
                    bool m_modelServiceNameHasBeenSet;

                    /**
                     * <p>Current specified model name of the target service. Returned only in query responses and ignored during saving.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Rule source. If not specified, Manual is saved. Valid values: Recommend (intelligent recommendation) and Manual (manually added).</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTERULE_H_
