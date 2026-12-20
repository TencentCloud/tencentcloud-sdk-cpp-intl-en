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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELSPEC_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELSPEC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Model specification information
                */
                class ModelSpec : public AbstractModel
                {
                public:
                    ModelSpec();
                    ~ModelSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tokens processed Per Minute.
                     * @return TPM Tokens processed Per Minute.
                     * 
                     */
                    std::string GetTPM() const;

                    /**
                     * 设置Tokens processed Per Minute.
                     * @param _tPM Tokens processed Per Minute.
                     * 
                     */
                    void SetTPM(const std::string& _tPM);

                    /**
                     * 判断参数 TPM 是否已赋值
                     * @return TPM 是否已赋值
                     * 
                     */
                    bool TPMHasBeenSet() const;

                    /**
                     * 获取Queries Per Minute.
                     * @return QPM Queries Per Minute.
                     * 
                     */
                    std::string GetQPM() const;

                    /**
                     * 设置Queries Per Minute.
                     * @param _qPM Queries Per Minute.
                     * 
                     */
                    void SetQPM(const std::string& _qPM);

                    /**
                     * 判断参数 QPM 是否已赋值
                     * @return QPM 是否已赋值
                     * 
                     */
                    bool QPMHasBeenSet() const;

                    /**
                     * 获取Maximum input Token length.
                     * @return MaxInputToken Maximum input Token length.
                     * 
                     */
                    std::string GetMaxInputToken() const;

                    /**
                     * 设置Maximum input Token length.
                     * @param _maxInputToken Maximum input Token length.
                     * 
                     */
                    void SetMaxInputToken(const std::string& _maxInputToken);

                    /**
                     * 判断参数 MaxInputToken 是否已赋值
                     * @return MaxInputToken 是否已赋值
                     * 
                     */
                    bool MaxInputTokenHasBeenSet() const;

                    /**
                     * 获取Maximum output Token length.
                     * @return MaxOutputToken Maximum output Token length.
                     * 
                     */
                    std::string GetMaxOutputToken() const;

                    /**
                     * 设置Maximum output Token length.
                     * @param _maxOutputToken Maximum output Token length.
                     * 
                     */
                    void SetMaxOutputToken(const std::string& _maxOutputToken);

                    /**
                     * 判断参数 MaxOutputToken 是否已赋值
                     * @return MaxOutputToken 是否已赋值
                     * 
                     */
                    bool MaxOutputTokenHasBeenSet() const;

                    /**
                     * 获取Context window length.
                     * @return ContextLength Context window length.
                     * 
                     */
                    std::string GetContextLength() const;

                    /**
                     * 设置Context window length.
                     * @param _contextLength Context window length.
                     * 
                     */
                    void SetContextLength(const std::string& _contextLength);

                    /**
                     * 判断参数 ContextLength 是否已赋值
                     * @return ContextLength 是否已赋值
                     * 
                     */
                    bool ContextLengthHasBeenSet() const;

                    /**
                     * 获取Number of concurrencies.
                     * @return Concurrency Number of concurrencies.
                     * 
                     */
                    std::string GetConcurrency() const;

                    /**
                     * 设置Number of concurrencies.
                     * @param _concurrency Number of concurrencies.
                     * 
                     */
                    void SetConcurrency(const std::string& _concurrency);

                    /**
                     * 判断参数 Concurrency 是否已赋值
                     * @return Concurrency 是否已赋值
                     * 
                     */
                    bool ConcurrencyHasBeenSet() const;

                    /**
                     * 获取Input requirement description.
                     * @return InputDescription Input requirement description.
                     * 
                     */
                    std::string GetInputDescription() const;

                    /**
                     * 设置Input requirement description.
                     * @param _inputDescription Input requirement description.
                     * 
                     */
                    void SetInputDescription(const std::string& _inputDescription);

                    /**
                     * 判断参数 InputDescription 是否已赋值
                     * @return InputDescription 是否已赋值
                     * 
                     */
                    bool InputDescriptionHasBeenSet() const;

                private:

                    /**
                     * Tokens processed Per Minute.
                     */
                    std::string m_tPM;
                    bool m_tPMHasBeenSet;

                    /**
                     * Queries Per Minute.
                     */
                    std::string m_qPM;
                    bool m_qPMHasBeenSet;

                    /**
                     * Maximum input Token length.
                     */
                    std::string m_maxInputToken;
                    bool m_maxInputTokenHasBeenSet;

                    /**
                     * Maximum output Token length.
                     */
                    std::string m_maxOutputToken;
                    bool m_maxOutputTokenHasBeenSet;

                    /**
                     * Context window length.
                     */
                    std::string m_contextLength;
                    bool m_contextLengthHasBeenSet;

                    /**
                     * Number of concurrencies.
                     */
                    std::string m_concurrency;
                    bool m_concurrencyHasBeenSet;

                    /**
                     * Input requirement description.
                     */
                    std::string m_inputDescription;
                    bool m_inputDescriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELSPEC_H_
