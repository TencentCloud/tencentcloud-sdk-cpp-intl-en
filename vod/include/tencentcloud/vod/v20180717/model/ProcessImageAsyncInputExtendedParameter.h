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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_PROCESSIMAGEASYNCINPUTEXTENDEDPARAMETER_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_PROCESSIMAGEASYNCINPUTEXTENDEDPARAMETER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/ImageMaskInfo.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Extended parameters for asynchronous image processing.
                */
                class ProcessImageAsyncInputExtendedParameter : public AbstractModel
                {
                public:
                    ProcessImageAsyncInputExtendedParameter();
                    ~ProcessImageAsyncInputExtendedParameter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Prompt for the input model.</p>
                     * @return Prompts <p>Prompt for the input model.</p>
                     * 
                     */
                    std::vector<std::string> GetPrompts() const;

                    /**
                     * 设置<p>Prompt for the input model.</p>
                     * @param _prompts <p>Prompt for the input model.</p>
                     * 
                     */
                    void SetPrompts(const std::vector<std::string>& _prompts);

                    /**
                     * 判断参数 Prompts 是否已赋值
                     * @return Prompts 是否已赋值
                     * 
                     */
                    bool PromptsHasBeenSet() const;

                    /**
                     * 获取<p>Erase mask. White areas are erased, and black areas are retained.<br>Valid only in the general object and person erasure template.</p>
                     * @return MaskInfo <p>Erase mask. White areas are erased, and black areas are retained.<br>Valid only in the general object and person erasure template.</p>
                     * 
                     */
                    ImageMaskInfo GetMaskInfo() const;

                    /**
                     * 设置<p>Erase mask. White areas are erased, and black areas are retained.<br>Valid only in the general object and person erasure template.</p>
                     * @param _maskInfo <p>Erase mask. White areas are erased, and black areas are retained.<br>Valid only in the general object and person erasure template.</p>
                     * 
                     */
                    void SetMaskInfo(const ImageMaskInfo& _maskInfo);

                    /**
                     * 判断参数 MaskInfo 是否已赋值
                     * @return MaskInfo 是否已赋值
                     * 
                     */
                    bool MaskInfoHasBeenSet() const;

                private:

                    /**
                     * <p>Prompt for the input model.</p>
                     */
                    std::vector<std::string> m_prompts;
                    bool m_promptsHasBeenSet;

                    /**
                     * <p>Erase mask. White areas are erased, and black areas are retained.<br>Valid only in the general object and person erasure template.</p>
                     */
                    ImageMaskInfo m_maskInfo;
                    bool m_maskInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_PROCESSIMAGEASYNCINPUTEXTENDEDPARAMETER_H_
