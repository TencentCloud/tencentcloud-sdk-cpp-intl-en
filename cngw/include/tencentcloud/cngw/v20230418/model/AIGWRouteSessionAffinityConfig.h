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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWROUTESESSIONAFFINITYCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWROUTESESSIONAFFINITYCONFIG_H_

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
                * CMR session affinity configuration.
                */
                class AIGWRouteSessionAffinityConfig : public AbstractModel
                {
                public:
                    AIGWRouteSessionAffinityConfig();
                    ~AIGWRouteSessionAffinityConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether to enable session affinity.</p>
                     * @return Enabled <p>Whether to enable session affinity.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Whether to enable session affinity.</p>
                     * @param _enabled <p>Whether to enable session affinity.</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>Affinity parameter type.</p><p>Enumeration values:</p><ul><li>header: Request header</li><li>consumer: Consumer</li></ul>
                     * @return SessionKeySource <p>Affinity parameter type.</p><p>Enumeration values:</p><ul><li>header: Request header</li><li>consumer: Consumer</li></ul>
                     * 
                     */
                    std::string GetSessionKeySource() const;

                    /**
                     * 设置<p>Affinity parameter type.</p><p>Enumeration values:</p><ul><li>header: Request header</li><li>consumer: Consumer</li></ul>
                     * @param _sessionKeySource <p>Affinity parameter type.</p><p>Enumeration values:</p><ul><li>header: Request header</li><li>consumer: Consumer</li></ul>
                     * 
                     */
                    void SetSessionKeySource(const std::string& _sessionKeySource);

                    /**
                     * 判断参数 SessionKeySource 是否已赋值
                     * @return SessionKeySource 是否已赋值
                     * 
                     */
                    bool SessionKeySourceHasBeenSet() const;

                    /**
                     * 获取<p>Affinity validity period.</p><p>Unit: seconds (s)</p>
                     * @return TTLSeconds <p>Affinity validity period.</p><p>Unit: seconds (s)</p>
                     * 
                     */
                    int64_t GetTTLSeconds() const;

                    /**
                     * 设置<p>Affinity validity period.</p><p>Unit: seconds (s)</p>
                     * @param _tTLSeconds <p>Affinity validity period.</p><p>Unit: seconds (s)</p>
                     * 
                     */
                    void SetTTLSeconds(const int64_t& _tTLSeconds);

                    /**
                     * 判断参数 TTLSeconds 是否已赋值
                     * @return TTLSeconds 是否已赋值
                     * 
                     */
                    bool TTLSecondsHasBeenSet() const;

                    /**
                     * 获取<p>Request header parameter name.</p>
                     * @return HeaderName <p>Request header parameter name.</p>
                     * 
                     */
                    std::string GetHeaderName() const;

                    /**
                     * 设置<p>Request header parameter name.</p>
                     * @param _headerName <p>Request header parameter name.</p>
                     * 
                     */
                    void SetHeaderName(const std::string& _headerName);

                    /**
                     * 判断参数 HeaderName 是否已赋值
                     * @return HeaderName 是否已赋值
                     * 
                     */
                    bool HeaderNameHasBeenSet() const;

                private:

                    /**
                     * <p>Whether to enable session affinity.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Affinity parameter type.</p><p>Enumeration values:</p><ul><li>header: Request header</li><li>consumer: Consumer</li></ul>
                     */
                    std::string m_sessionKeySource;
                    bool m_sessionKeySourceHasBeenSet;

                    /**
                     * <p>Affinity validity period.</p><p>Unit: seconds (s)</p>
                     */
                    int64_t m_tTLSeconds;
                    bool m_tTLSecondsHasBeenSet;

                    /**
                     * <p>Request header parameter name.</p>
                     */
                    std::string m_headerName;
                    bool m_headerNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWROUTESESSIONAFFINITYCONFIG_H_
