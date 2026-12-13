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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKOUTPUT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKOUTPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/AigcImageTaskOutputFileInfo.h>
#include <tencentcloud/vod/v20180717/model/AigcImageTaskUsage.h>
#include <tencentcloud/vod/v20180717/model/AigcImageTaskSvgUsage.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Output of an AIGC image generation task.
                */
                class AigcImageTaskOutput : public AbstractModel
                {
                public:
                    AigcImageTaskOutput();
                    ~AigcImageTaskOutput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Information of the output file of an AIGC image generation task.</p>
                     * @return FileInfos <p>Information of the output file of an AIGC image generation task.</p>
                     * 
                     */
                    std::vector<AigcImageTaskOutputFileInfo> GetFileInfos() const;

                    /**
                     * 设置<p>Information of the output file of an AIGC image generation task.</p>
                     * @param _fileInfos <p>Information of the output file of an AIGC image generation task.</p>
                     * 
                     */
                    void SetFileInfos(const std::vector<AigcImageTaskOutputFileInfo>& _fileInfos);

                    /**
                     * 判断参数 FileInfos 是否已赋值
                     * @return FileInfos 是否已赋值
                     * 
                     */
                    bool FileInfosHasBeenSet() const;

                    /**
                     * 获取<p>Usage of AIGC image generation tasks.</p>
                     * @return Usage <p>Usage of AIGC image generation tasks.</p>
                     * 
                     */
                    AigcImageTaskUsage GetUsage() const;

                    /**
                     * 设置<p>Usage of AIGC image generation tasks.</p>
                     * @param _usage <p>Usage of AIGC image generation tasks.</p>
                     * 
                     */
                    void SetUsage(const AigcImageTaskUsage& _usage);

                    /**
                     * 判断参数 Usage 是否已赋值
                     * @return Usage 是否已赋值
                     * 
                     */
                    bool UsageHasBeenSet() const;

                    /**
                     * 获取<p>Average usage of AIGC image generation tasks.</p>
                     * @return SvgUsage <p>Average usage of AIGC image generation tasks.</p>
                     * 
                     */
                    AigcImageTaskSvgUsage GetSvgUsage() const;

                    /**
                     * 设置<p>Average usage of AIGC image generation tasks.</p>
                     * @param _svgUsage <p>Average usage of AIGC image generation tasks.</p>
                     * 
                     */
                    void SetSvgUsage(const AigcImageTaskSvgUsage& _svgUsage);

                    /**
                     * 判断参数 SvgUsage 是否已赋值
                     * @return SvgUsage 是否已赋值
                     * 
                     */
                    bool SvgUsageHasBeenSet() const;

                private:

                    /**
                     * <p>Information of the output file of an AIGC image generation task.</p>
                     */
                    std::vector<AigcImageTaskOutputFileInfo> m_fileInfos;
                    bool m_fileInfosHasBeenSet;

                    /**
                     * <p>Usage of AIGC image generation tasks.</p>
                     */
                    AigcImageTaskUsage m_usage;
                    bool m_usageHasBeenSet;

                    /**
                     * <p>Average usage of AIGC image generation tasks.</p>
                     */
                    AigcImageTaskSvgUsage m_svgUsage;
                    bool m_svgUsageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKOUTPUT_H_
