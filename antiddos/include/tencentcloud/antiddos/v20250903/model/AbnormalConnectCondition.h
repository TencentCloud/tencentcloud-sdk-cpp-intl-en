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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_ABNORMALCONNECTCONDITION_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_ABNORMALCONNECTCONDITION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * Abnormal connection conditions.
                */
                class AbnormalConnectCondition : public AbstractModel
                {
                public:
                    AbnormalConnectCondition();
                    ~AbnormalConnectCondition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 100]</p>
                     * @return SynRatioThreshold <p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 100]</p>
                     * 
                     */
                    uint64_t GetSynRatioThreshold() const;

                    /**
                     * 设置<p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 100]</p>
                     * @param _synRatioThreshold <p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 100]</p>
                     * 
                     */
                    void SetSynRatioThreshold(const uint64_t& _synRatioThreshold);

                    /**
                     * 判断参数 SynRatioThreshold 是否已赋值
                     * @return SynRatioThreshold 是否已赋值
                     * 
                     */
                    bool SynRatioThresholdHasBeenSet() const;

                    /**
                     * 获取<p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * @return SynCountThreshold <p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * 
                     */
                    uint64_t GetSynCountThreshold() const;

                    /**
                     * 设置<p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * @param _synCountThreshold <p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * 
                     */
                    void SetSynCountThreshold(const uint64_t& _synCountThreshold);

                    /**
                     * 判断参数 SynCountThreshold 是否已赋值
                     * @return SynCountThreshold 是否已赋值
                     * 
                     */
                    bool SynCountThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Connection timeout (in seconds). 0 indicates that the check is disabled. If no data is received within the configured timeout period, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * @return ConnectTimeout <p>Connection timeout (in seconds). 0 indicates that the check is disabled. If no data is received within the configured timeout period, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * 
                     */
                    uint64_t GetConnectTimeout() const;

                    /**
                     * 设置<p>Connection timeout (in seconds). 0 indicates that the check is disabled. If no data is received within the configured timeout period, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * @param _connectTimeout <p>Connection timeout (in seconds). 0 indicates that the check is disabled. If no data is received within the configured timeout period, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     * 
                     */
                    void SetConnectTimeout(const uint64_t& _connectTimeout);

                    /**
                     * 判断参数 ConnectTimeout 是否已赋值
                     * @return ConnectTimeout 是否已赋值
                     * 
                     */
                    bool ConnectTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable empty connection protection. If a large number of empty connections are associated with the same client, they are considered abnormal connections.</p><p>Valid values:</p><ul><li>on: Enable</li><li>off: Disable</li></ul>
                     * @return EmptyConnection <p>Whether to enable empty connection protection. If a large number of empty connections are associated with the same client, they are considered abnormal connections.</p><p>Valid values:</p><ul><li>on: Enable</li><li>off: Disable</li></ul>
                     * 
                     */
                    std::string GetEmptyConnection() const;

                    /**
                     * 设置<p>Whether to enable empty connection protection. If a large number of empty connections are associated with the same client, they are considered abnormal connections.</p><p>Valid values:</p><ul><li>on: Enable</li><li>off: Disable</li></ul>
                     * @param _emptyConnection <p>Whether to enable empty connection protection. If a large number of empty connections are associated with the same client, they are considered abnormal connections.</p><p>Valid values:</p><ul><li>on: Enable</li><li>off: Disable</li></ul>
                     * 
                     */
                    void SetEmptyConnection(const std::string& _emptyConnection);

                    /**
                     * 判断参数 EmptyConnection 是否已赋值
                     * @return EmptyConnection 是否已赋值
                     * 
                     */
                    bool EmptyConnectionHasBeenSet() const;

                private:

                    /**
                     * <p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 100]</p>
                     */
                    uint64_t m_synRatioThreshold;
                    bool m_synRatioThresholdHasBeenSet;

                    /**
                     * <p>SYN packet ratio threshold (percentage). 0 indicates that the check is disabled. If the SYN packet ratio in a connection exceeds the configured threshold, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     */
                    uint64_t m_synCountThreshold;
                    bool m_synCountThresholdHasBeenSet;

                    /**
                     * <p>Connection timeout (in seconds). 0 indicates that the check is disabled. If no data is received within the configured timeout period, the connection is considered abnormal.</p><p>Valid range: [0, 65535]</p>
                     */
                    uint64_t m_connectTimeout;
                    bool m_connectTimeoutHasBeenSet;

                    /**
                     * <p>Whether to enable empty connection protection. If a large number of empty connections are associated with the same client, they are considered abnormal connections.</p><p>Valid values:</p><ul><li>on: Enable</li><li>off: Disable</li></ul>
                     */
                    std::string m_emptyConnection;
                    bool m_emptyConnectionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_ABNORMALCONNECTCONDITION_H_
