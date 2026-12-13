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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKUSAGE_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKUSAGE_H_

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
                * Usage of AIGC image generation tasks.
                */
                class AigcImageTaskUsage : public AbstractModel
                {
                public:
                    AigcImageTaskUsage();
                    ~AigcImageTaskUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of tokens in the input text.</p>
                     * @return InputTextTokens <p>Number of tokens in the input text.</p>
                     * 
                     */
                    int64_t GetInputTextTokens() const;

                    /**
                     * 设置<p>Number of tokens in the input text.</p>
                     * @param _inputTextTokens <p>Number of tokens in the input text.</p>
                     * 
                     */
                    void SetInputTextTokens(const int64_t& _inputTextTokens);

                    /**
                     * 判断参数 InputTextTokens 是否已赋值
                     * @return InputTextTokens 是否已赋值
                     * 
                     */
                    bool InputTextTokensHasBeenSet() const;

                    /**
                     * 获取<p>Number of tokens in the input image.</p>
                     * @return InputImageTokens <p>Number of tokens in the input image.</p>
                     * 
                     */
                    int64_t GetInputImageTokens() const;

                    /**
                     * 设置<p>Number of tokens in the input image.</p>
                     * @param _inputImageTokens <p>Number of tokens in the input image.</p>
                     * 
                     */
                    void SetInputImageTokens(const int64_t& _inputImageTokens);

                    /**
                     * 判断参数 InputImageTokens 是否已赋值
                     * @return InputImageTokens 是否已赋值
                     * 
                     */
                    bool InputImageTokensHasBeenSet() const;

                    /**
                     * 获取<p>Number of tokens in the output image.</p>
                     * @return OutputImageTokens <p>Number of tokens in the output image.</p>
                     * 
                     */
                    int64_t GetOutputImageTokens() const;

                    /**
                     * 设置<p>Number of tokens in the output image.</p>
                     * @param _outputImageTokens <p>Number of tokens in the output image.</p>
                     * 
                     */
                    void SetOutputImageTokens(const int64_t& _outputImageTokens);

                    /**
                     * 判断参数 OutputImageTokens 是否已赋值
                     * @return OutputImageTokens 是否已赋值
                     * 
                     */
                    bool OutputImageTokensHasBeenSet() const;

                private:

                    /**
                     * <p>Number of tokens in the input text.</p>
                     */
                    int64_t m_inputTextTokens;
                    bool m_inputTextTokensHasBeenSet;

                    /**
                     * <p>Number of tokens in the input image.</p>
                     */
                    int64_t m_inputImageTokens;
                    bool m_inputImageTokensHasBeenSet;

                    /**
                     * <p>Number of tokens in the output image.</p>
                     */
                    int64_t m_outputImageTokens;
                    bool m_outputImageTokensHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKUSAGE_H_
