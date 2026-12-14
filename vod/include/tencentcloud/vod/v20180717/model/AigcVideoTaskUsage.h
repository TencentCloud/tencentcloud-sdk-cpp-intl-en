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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCVIDEOTASKUSAGE_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCVIDEOTASKUSAGE_H_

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
                * Usage of AIGC video generation tasks.
                */
                class AigcVideoTaskUsage : public AbstractModel
                {
                public:
                    AigcVideoTaskUsage();
                    ~AigcVideoTaskUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of input tokens.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * @return InputTokens <p>Number of input tokens.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * 
                     */
                    int64_t GetInputTokens() const;

                    /**
                     * 设置<p>Number of input tokens.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * @param _inputTokens <p>Number of input tokens.</p><p>This value is valid only when the omni version of GV is used.</p>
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
                     * 获取<p>Number of tokens generated during thinking.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * @return ThoughtTokens <p>Number of tokens generated during thinking.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * 
                     */
                    int64_t GetThoughtTokens() const;

                    /**
                     * 设置<p>Number of tokens generated during thinking.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * @param _thoughtTokens <p>Number of tokens generated during thinking.</p><p>This value is valid only when the omni version of GV is used.</p>
                     * 
                     */
                    void SetThoughtTokens(const int64_t& _thoughtTokens);

                    /**
                     * 判断参数 ThoughtTokens 是否已赋值
                     * @return ThoughtTokens 是否已赋值
                     * 
                     */
                    bool ThoughtTokensHasBeenSet() const;

                    /**
                     * 获取<p>Number of input images.</p><p>This value is valid only when Hailuo (H3/H3-Max) or wand-vega-video (1.0-lite) is used.</p>
                     * @return InputImageCount <p>Number of input images.</p><p>This value is valid only when Hailuo (H3/H3-Max) or wand-vega-video (1.0-lite) is used.</p>
                     * 
                     */
                    int64_t GetInputImageCount() const;

                    /**
                     * 设置<p>Number of input images.</p><p>This value is valid only when Hailuo (H3/H3-Max) or wand-vega-video (1.0-lite) is used.</p>
                     * @param _inputImageCount <p>Number of input images.</p><p>This value is valid only when Hailuo (H3/H3-Max) or wand-vega-video (1.0-lite) is used.</p>
                     * 
                     */
                    void SetInputImageCount(const int64_t& _inputImageCount);

                    /**
                     * 判断参数 InputImageCount 是否已赋值
                     * @return InputImageCount 是否已赋值
                     * 
                     */
                    bool InputImageCountHasBeenSet() const;

                    /**
                     * 获取<p>Duration of the input video.</p><p>Unit: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * @return InputSeconds <p>Duration of the input video.</p><p>Unit: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * 
                     */
                    int64_t GetInputSeconds() const;

                    /**
                     * 设置<p>Duration of the input video.</p><p>Unit: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * @param _inputSeconds <p>Duration of the input video.</p><p>Unit: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * 
                     */
                    void SetInputSeconds(const int64_t& _inputSeconds);

                    /**
                     * 判断参数 InputSeconds 是否已赋值
                     * @return InputSeconds 是否已赋值
                     * 
                     */
                    bool InputSecondsHasBeenSet() const;

                    /**
                     * 获取<p>Duration of the output video.</p><p>Unit: seconds.</p><p>This value is valid for all model versions.</p>
                     * @return OutputSeconds <p>Duration of the output video.</p><p>Unit: seconds.</p><p>This value is valid for all model versions.</p>
                     * 
                     */
                    int64_t GetOutputSeconds() const;

                    /**
                     * 设置<p>Duration of the output video.</p><p>Unit: seconds.</p><p>This value is valid for all model versions.</p>
                     * @param _outputSeconds <p>Duration of the output video.</p><p>Unit: seconds.</p><p>This value is valid for all model versions.</p>
                     * 
                     */
                    void SetOutputSeconds(const int64_t& _outputSeconds);

                    /**
                     * 判断参数 OutputSeconds 是否已赋值
                     * @return OutputSeconds 是否已赋值
                     * 
                     */
                    bool OutputSecondsHasBeenSet() const;

                    /**
                     * 获取<p>Total duration of input and output, in seconds.</p><p>Default value: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * @return TotalSeconds <p>Total duration of input and output, in seconds.</p><p>Default value: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * 
                     */
                    int64_t GetTotalSeconds() const;

                    /**
                     * 设置<p>Total duration of input and output, in seconds.</p><p>Default value: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * @param _totalSeconds <p>Total duration of input and output, in seconds.</p><p>Default value: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     * 
                     */
                    void SetTotalSeconds(const int64_t& _totalSeconds);

                    /**
                     * 判断参数 TotalSeconds 是否已赋值
                     * @return TotalSeconds 是否已赋值
                     * 
                     */
                    bool TotalSecondsHasBeenSet() const;

                private:

                    /**
                     * <p>Number of input tokens.</p><p>This value is valid only when the omni version of GV is used.</p>
                     */
                    int64_t m_inputTokens;
                    bool m_inputTokensHasBeenSet;

                    /**
                     * <p>Number of tokens generated during thinking.</p><p>This value is valid only when the omni version of GV is used.</p>
                     */
                    int64_t m_thoughtTokens;
                    bool m_thoughtTokensHasBeenSet;

                    /**
                     * <p>Number of input images.</p><p>This value is valid only when Hailuo (H3/H3-Max) or wand-vega-video (1.0-lite) is used.</p>
                     */
                    int64_t m_inputImageCount;
                    bool m_inputImageCountHasBeenSet;

                    /**
                     * <p>Duration of the input video.</p><p>Unit: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     */
                    int64_t m_inputSeconds;
                    bool m_inputSecondsHasBeenSet;

                    /**
                     * <p>Duration of the output video.</p><p>Unit: seconds.</p><p>This value is valid for all model versions.</p>
                     */
                    int64_t m_outputSeconds;
                    bool m_outputSecondsHasBeenSet;

                    /**
                     * <p>Total duration of input and output, in seconds.</p><p>Default value: seconds.</p><p>This value is valid only when Hailuo (H3/H3-Max), wand-vega-video (1.0-lite/1.0-pro/1.5-pro), or Wan (3.0/3.0-prime) is used.</p>
                     */
                    int64_t m_totalSeconds;
                    bool m_totalSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCVIDEOTASKUSAGE_H_
