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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAISOURCEPROBEINFO_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAISOURCEPROBEINFO_H_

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
                * Database probe information
                */
                class AIGWAISourceProbeInfo : public AbstractModel
                {
                public:
                    AIGWAISourceProbeInfo();
                    ~AIGWAISourceProbeInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Detected database server version.</p>
                     * @return Version <p>Detected database server version.</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Detected database server version.</p>
                     * @param _version <p>Detected database server version.</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>Connection time consumed by this probe, in milliseconds.</p>
                     * @return LatencyMs <p>Connection time consumed by this probe, in milliseconds.</p>
                     * 
                     */
                    int64_t GetLatencyMs() const;

                    /**
                     * 设置<p>Connection time consumed by this probe, in milliseconds.</p>
                     * @param _latencyMs <p>Connection time consumed by this probe, in milliseconds.</p>
                     * 
                     */
                    void SetLatencyMs(const int64_t& _latencyMs);

                    /**
                     * 判断参数 LatencyMs 是否已赋值
                     * @return LatencyMs 是否已赋值
                     * 
                     */
                    bool LatencyMsHasBeenSet() const;

                private:

                    /**
                     * <p>Detected database server version.</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>Connection time consumed by this probe, in milliseconds.</p>
                     */
                    int64_t m_latencyMs;
                    bool m_latencyMsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAISOURCEPROBEINFO_H_
