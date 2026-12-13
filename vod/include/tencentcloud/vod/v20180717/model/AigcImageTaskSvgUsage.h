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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKSVGUSAGE_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKSVGUSAGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * SVG usage of AIGC image generation tasks.
                */
                class AigcImageTaskSvgUsage : public AbstractModel
                {
                public:
                    AigcImageTaskSvgUsage();
                    ~AigcImageTaskSvgUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of input tokens for this task.</p>
                     * @return InputTokens <p>Number of input tokens for this task.</p>
                     * 
                     */
                    int64_t GetInputTokens() const;

                    /**
                     * 设置<p>Number of input tokens for this task.</p>
                     * @param _inputTokens <p>Number of input tokens for this task.</p>
                     * 
                     */
                    void SetInputTokens(const int64_t& _inputTokens);

                    /**
                     * 判断参数 InputTokens 是否已赋值
                     * @return InputTokens 是否已赋值
                     * 
                     */
                    bool InputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Name of the model used for this task.</p>
                     * @return Model <p>Name of the model used for this task.</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>Name of the model used for this task.</p>
                     * @param _model <p>Name of the model used for this task.</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>Number of output tokens for this task.</p>
                     * @return OutputTokens <p>Number of output tokens for this task.</p>
                     * 
                     */
                    int64_t GetOutputTokens() const;

                    /**
                     * 设置<p>Number of output tokens for this task.</p>
                     * @param _outputTokens <p>Number of output tokens for this task.</p>
                     * 
                     */
                    void SetOutputTokens(const int64_t& _outputTokens);

                    /**
                     * 判断参数 OutputTokens 是否已赋值
                     * @return OutputTokens 是否已赋值
                     * 
                     */
                    bool OutputTokensHasBeenSet() const;

                    /**
                     * 获取<p>Number of reasoning tokens for this task.</p>
                     * @return ReasoningTokens <p>Number of reasoning tokens for this task.</p>
                     * 
                     */
                    int64_t GetReasoningTokens() const;

                    /**
                     * 设置<p>Number of reasoning tokens for this task.</p>
                     * @param _reasoningTokens <p>Number of reasoning tokens for this task.</p>
                     * 
                     */
                    void SetReasoningTokens(const int64_t& _reasoningTokens);

                    /**
                     * 判断参数 ReasoningTokens 是否已赋值
                     * @return ReasoningTokens 是否已赋值
                     * 
                     */
                    bool ReasoningTokensHasBeenSet() const;

                    /**
                     * 获取<p>Total number of tokens for this task.</p>
                     * @return TotalTokens <p>Total number of tokens for this task.</p>
                     * 
                     */
                    int64_t GetTotalTokens() const;

                    /**
                     * 设置<p>Total number of tokens for this task.</p>
                     * @param _totalTokens <p>Total number of tokens for this task.</p>
                     * 
                     */
                    void SetTotalTokens(const int64_t& _totalTokens);

                    /**
                     * 判断参数 TotalTokens 是否已赋值
                     * @return TotalTokens 是否已赋值
                     * 
                     */
                    bool TotalTokensHasBeenSet() const;

                private:

                    /**
                     * <p>Number of input tokens for this task.</p>
                     */
                    int64_t m_inputTokens;
                    bool m_inputTokensHasBeenSet;

                    /**
                     * <p>Name of the model used for this task.</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>Number of output tokens for this task.</p>
                     */
                    int64_t m_outputTokens;
                    bool m_outputTokensHasBeenSet;

                    /**
                     * <p>Number of reasoning tokens for this task.</p>
                     */
                    int64_t m_reasoningTokens;
                    bool m_reasoningTokensHasBeenSet;

                    /**
                     * <p>Total number of tokens for this task.</p>
                     */
                    int64_t m_totalTokens;
                    bool m_totalTokensHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKSVGUSAGE_H_
