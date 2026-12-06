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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_DYNAMICRANGEINFO_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_DYNAMICRANGEINFO_H_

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
                * Dynamic range information of the image.
                */
                class DynamicRangeInfo : public AbstractModel
                {
                public:
                    DynamicRangeInfo();
                    ~DynamicRangeInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Dynamic range information of the image.</p><p>Valid values:</p><ul><li>SDR: Standard Dynamic Range</li><li>HDR: High Dynamic Range</li><li>Unknown: The dynamic range of the video cannot be determined, for example, no recognizable HDR/SDR attributes are detected or detection fails.</li></ul>
                     * @return Type <p>Dynamic range information of the image.</p><p>Valid values:</p><ul><li>SDR: Standard Dynamic Range</li><li>HDR: High Dynamic Range</li><li>Unknown: The dynamic range of the video cannot be determined, for example, no recognizable HDR/SDR attributes are detected or detection fails.</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Dynamic range information of the image.</p><p>Valid values:</p><ul><li>SDR: Standard Dynamic Range</li><li>HDR: High Dynamic Range</li><li>Unknown: The dynamic range of the video cannot be determined, for example, no recognizable HDR/SDR attributes are detected or detection fails.</li></ul>
                     * @param _type <p>Dynamic range information of the image.</p><p>Valid values:</p><ul><li>SDR: Standard Dynamic Range</li><li>HDR: High Dynamic Range</li><li>Unknown: The dynamic range of the video cannot be determined, for example, no recognizable HDR/SDR attributes are detected or detection fails.</li></ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>High dynamic range type. This parameter is valid only when Type is HDR. Currently supported values:</p><li>hdr10: hdr10 standard</li><li>hlg: hlg standard</li>
                     * @return HDRType <p>High dynamic range type. This parameter is valid only when Type is HDR. Currently supported values:</p><li>hdr10: hdr10 standard</li><li>hlg: hlg standard</li>
                     * 
                     */
                    std::string GetHDRType() const;

                    /**
                     * 设置<p>High dynamic range type. This parameter is valid only when Type is HDR. Currently supported values:</p><li>hdr10: hdr10 standard</li><li>hlg: hlg standard</li>
                     * @param _hDRType <p>High dynamic range type. This parameter is valid only when Type is HDR. Currently supported values:</p><li>hdr10: hdr10 standard</li><li>hlg: hlg standard</li>
                     * 
                     */
                    void SetHDRType(const std::string& _hDRType);

                    /**
                     * 判断参数 HDRType 是否已赋值
                     * @return HDRType 是否已赋值
                     * 
                     */
                    bool HDRTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Dynamic range information of the image.</p><p>Valid values:</p><ul><li>SDR: Standard Dynamic Range</li><li>HDR: High Dynamic Range</li><li>Unknown: The dynamic range of the video cannot be determined, for example, no recognizable HDR/SDR attributes are detected or detection fails.</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>High dynamic range type. This parameter is valid only when Type is HDR. Currently supported values:</p><li>hdr10: hdr10 standard</li><li>hlg: hlg standard</li>
                     */
                    std::string m_hDRType;
                    bool m_hDRTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_DYNAMICRANGEINFO_H_
