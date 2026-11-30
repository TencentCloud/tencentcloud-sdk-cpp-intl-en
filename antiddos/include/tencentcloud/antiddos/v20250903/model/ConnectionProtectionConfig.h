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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_CONNECTIONPROTECTIONCONFIG_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_CONNECTIONPROTECTIONCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/AbnormalConnectionLimit.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * Connection attack protection configuration.
                */
                class ConnectionProtectionConfig : public AbstractModel
                {
                public:
                    ConnectionProtectionConfig();
                    ~ConnectionProtectionConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Limit on the number of new connections per second from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @return SourceIPNewConnectionLimit <p>Limit on the number of new connections per second from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    uint64_t GetSourceIPNewConnectionLimit() const;

                    /**
                     * 设置<p>Limit on the number of new connections per second from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @param _sourceIPNewConnectionLimit <p>Limit on the number of new connections per second from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    void SetSourceIPNewConnectionLimit(const uint64_t& _sourceIPNewConnectionLimit);

                    /**
                     * 判断参数 SourceIPNewConnectionLimit 是否已赋值
                     * @return SourceIPNewConnectionLimit 是否已赋值
                     * 
                     */
                    bool SourceIPNewConnectionLimitHasBeenSet() const;

                    /**
                     * 获取<p>Limit on the number of concurrent connections from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @return SourceIPConcurrentConnectionLimit <p>Limit on the number of concurrent connections from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    uint64_t GetSourceIPConcurrentConnectionLimit() const;

                    /**
                     * 设置<p>Limit on the number of concurrent connections from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @param _sourceIPConcurrentConnectionLimit <p>Limit on the number of concurrent connections from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    void SetSourceIPConcurrentConnectionLimit(const uint64_t& _sourceIPConcurrentConnectionLimit);

                    /**
                     * 判断参数 SourceIPConcurrentConnectionLimit 是否已赋值
                     * @return SourceIPConcurrentConnectionLimit 是否已赋值
                     * 
                     */
                    bool SourceIPConcurrentConnectionLimitHasBeenSet() const;

                    /**
                     * 获取<p>Limit on the number of new connections per second to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @return DestinationIPNewConnectionLimit <p>Limit on the number of new connections per second to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    uint64_t GetDestinationIPNewConnectionLimit() const;

                    /**
                     * 设置<p>Limit on the number of new connections per second to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @param _destinationIPNewConnectionLimit <p>Limit on the number of new connections per second to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    void SetDestinationIPNewConnectionLimit(const uint64_t& _destinationIPNewConnectionLimit);

                    /**
                     * 判断参数 DestinationIPNewConnectionLimit 是否已赋值
                     * @return DestinationIPNewConnectionLimit 是否已赋值
                     * 
                     */
                    bool DestinationIPNewConnectionLimitHasBeenSet() const;

                    /**
                     * 获取<p>Limit on the number of concurrent connections to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @return DestinationIPConcurrentConnectionLimit <p>Limit on the number of concurrent connections to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    uint64_t GetDestinationIPConcurrentConnectionLimit() const;

                    /**
                     * 设置<p>Limit on the number of concurrent connections to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * @param _destinationIPConcurrentConnectionLimit <p>Limit on the number of concurrent connections to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     * 
                     */
                    void SetDestinationIPConcurrentConnectionLimit(const uint64_t& _destinationIPConcurrentConnectionLimit);

                    /**
                     * 判断参数 DestinationIPConcurrentConnectionLimit 是否已赋值
                     * @return DestinationIPConcurrentConnectionLimit 是否已赋值
                     * 
                     */
                    bool DestinationIPConcurrentConnectionLimitHasBeenSet() const;

                    /**
                     * 获取<p>Limit on abnormal connections from a source IP.</p>
                     * @return AbnormalConnectionLimit <p>Limit on abnormal connections from a source IP.</p>
                     * 
                     */
                    AbnormalConnectionLimit GetAbnormalConnectionLimit() const;

                    /**
                     * 设置<p>Limit on abnormal connections from a source IP.</p>
                     * @param _abnormalConnectionLimit <p>Limit on abnormal connections from a source IP.</p>
                     * 
                     */
                    void SetAbnormalConnectionLimit(const AbnormalConnectionLimit& _abnormalConnectionLimit);

                    /**
                     * 判断参数 AbnormalConnectionLimit 是否已赋值
                     * @return AbnormalConnectionLimit 是否已赋值
                     * 
                     */
                    bool AbnormalConnectionLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Limit on the number of new connections per second from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     */
                    uint64_t m_sourceIPNewConnectionLimit;
                    bool m_sourceIPNewConnectionLimitHasBeenSet;

                    /**
                     * <p>Limit on the number of concurrent connections from a source IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     */
                    uint64_t m_sourceIPConcurrentConnectionLimit;
                    bool m_sourceIPConcurrentConnectionLimitHasBeenSet;

                    /**
                     * <p>Limit on the number of new connections per second to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     */
                    uint64_t m_destinationIPNewConnectionLimit;
                    bool m_destinationIPNewConnectionLimitHasBeenSet;

                    /**
                     * <p>Limit on the number of concurrent connections to a destination IP. 0 indicates no limit (disabled), and a value greater than 0 enables the limit. New connections are limited after the threshold is reached.</p><p>Value range: [0, 4294967295]</p>
                     */
                    uint64_t m_destinationIPConcurrentConnectionLimit;
                    bool m_destinationIPConcurrentConnectionLimitHasBeenSet;

                    /**
                     * <p>Limit on abnormal connections from a source IP.</p>
                     */
                    AbnormalConnectionLimit m_abnormalConnectionLimit;
                    bool m_abnormalConnectionLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_CONNECTIONPROTECTIONCONFIG_H_
