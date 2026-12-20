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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCAPABILITY_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCAPABILITY_H_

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
                * Model capability information
                */
                class ModelCapability : public AbstractModel
                {
                public:
                    ModelCapability();
                    ~ModelCapability() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Capability flag.</p><p>Enumeration values:</p><ul><li>DeepThink: Deep thinking</li><li>StructOutput: Structured output</li><li>WebSearch: Online search</li><li>FunctionCall: Function Calling</li><li>InputText: Text input</li><li>InputImage: Image input</li><li>InputVideo: Video input</li><li>InputAudio: Audio input</li><li>Input3DModelFile: 3D model file input</li><li>InputFile: File input</li><li>OutputText: Text output</li><li>OutputImage: Image output</li><li>OutputVideo: Video output</li><li>OutputAudio: Audio output</li><li>Output3DModelFile: 3D model file output</li><li>CompletionsAPI: Completions API</li><li>AnthropicAPI: Anthropic API</li><li>ResponsesAPI: Response API</li></ul>
                     * @return CapabilityName <p>Capability flag.</p><p>Enumeration values:</p><ul><li>DeepThink: Deep thinking</li><li>StructOutput: Structured output</li><li>WebSearch: Online search</li><li>FunctionCall: Function Calling</li><li>InputText: Text input</li><li>InputImage: Image input</li><li>InputVideo: Video input</li><li>InputAudio: Audio input</li><li>Input3DModelFile: 3D model file input</li><li>InputFile: File input</li><li>OutputText: Text output</li><li>OutputImage: Image output</li><li>OutputVideo: Video output</li><li>OutputAudio: Audio output</li><li>Output3DModelFile: 3D model file output</li><li>CompletionsAPI: Completions API</li><li>AnthropicAPI: Anthropic API</li><li>ResponsesAPI: Response API</li></ul>
                     * 
                     */
                    std::string GetCapabilityName() const;

                    /**
                     * 设置<p>Capability flag.</p><p>Enumeration values:</p><ul><li>DeepThink: Deep thinking</li><li>StructOutput: Structured output</li><li>WebSearch: Online search</li><li>FunctionCall: Function Calling</li><li>InputText: Text input</li><li>InputImage: Image input</li><li>InputVideo: Video input</li><li>InputAudio: Audio input</li><li>Input3DModelFile: 3D model file input</li><li>InputFile: File input</li><li>OutputText: Text output</li><li>OutputImage: Image output</li><li>OutputVideo: Video output</li><li>OutputAudio: Audio output</li><li>Output3DModelFile: 3D model file output</li><li>CompletionsAPI: Completions API</li><li>AnthropicAPI: Anthropic API</li><li>ResponsesAPI: Response API</li></ul>
                     * @param _capabilityName <p>Capability flag.</p><p>Enumeration values:</p><ul><li>DeepThink: Deep thinking</li><li>StructOutput: Structured output</li><li>WebSearch: Online search</li><li>FunctionCall: Function Calling</li><li>InputText: Text input</li><li>InputImage: Image input</li><li>InputVideo: Video input</li><li>InputAudio: Audio input</li><li>Input3DModelFile: 3D model file input</li><li>InputFile: File input</li><li>OutputText: Text output</li><li>OutputImage: Image output</li><li>OutputVideo: Video output</li><li>OutputAudio: Audio output</li><li>Output3DModelFile: 3D model file output</li><li>CompletionsAPI: Completions API</li><li>AnthropicAPI: Anthropic API</li><li>ResponsesAPI: Response API</li></ul>
                     * 
                     */
                    void SetCapabilityName(const std::string& _capabilityName);

                    /**
                     * 判断参数 CapabilityName 是否已赋值
                     * @return CapabilityName 是否已赋值
                     * 
                     */
                    bool CapabilityNameHasBeenSet() const;

                    /**
                     * 获取<p>Capacity value.</p><p>Enumeration values:</p><ul><li>true: support</li></ul>
                     * @return CapabilityValue <p>Capacity value.</p><p>Enumeration values:</p><ul><li>true: support</li></ul>
                     * 
                     */
                    std::string GetCapabilityValue() const;

                    /**
                     * 设置<p>Capacity value.</p><p>Enumeration values:</p><ul><li>true: support</li></ul>
                     * @param _capabilityValue <p>Capacity value.</p><p>Enumeration values:</p><ul><li>true: support</li></ul>
                     * 
                     */
                    void SetCapabilityValue(const std::string& _capabilityValue);

                    /**
                     * 判断参数 CapabilityValue 是否已赋值
                     * @return CapabilityValue 是否已赋值
                     * 
                     */
                    bool CapabilityValueHasBeenSet() const;

                    /**
                     * 获取<p>Capacity display name.</p>
                     * @return DisplayName <p>Capacity display name.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Capacity display name.</p>
                     * @param _displayName <p>Capacity display name.</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>Capability description.</p>
                     * @return Description <p>Capability description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Capability description.</p>
                     * @param _description <p>Capability description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>Capability flag.</p><p>Enumeration values:</p><ul><li>DeepThink: Deep thinking</li><li>StructOutput: Structured output</li><li>WebSearch: Online search</li><li>FunctionCall: Function Calling</li><li>InputText: Text input</li><li>InputImage: Image input</li><li>InputVideo: Video input</li><li>InputAudio: Audio input</li><li>Input3DModelFile: 3D model file input</li><li>InputFile: File input</li><li>OutputText: Text output</li><li>OutputImage: Image output</li><li>OutputVideo: Video output</li><li>OutputAudio: Audio output</li><li>Output3DModelFile: 3D model file output</li><li>CompletionsAPI: Completions API</li><li>AnthropicAPI: Anthropic API</li><li>ResponsesAPI: Response API</li></ul>
                     */
                    std::string m_capabilityName;
                    bool m_capabilityNameHasBeenSet;

                    /**
                     * <p>Capacity value.</p><p>Enumeration values:</p><ul><li>true: support</li></ul>
                     */
                    std::string m_capabilityValue;
                    bool m_capabilityValueHasBeenSet;

                    /**
                     * <p>Capacity display name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Capability description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCAPABILITY_H_
