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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_SPEEDLIMITRULE_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_SPEEDLIMITRULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/PortRange.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * Port rate limiting rule.
                */
                class SpeedLimitRule : public AbstractModel
                {
                public:
                    SpeedLimitRule();
                    ~SpeedLimitRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>IP protocol number. For valid values, see <a href="https://en.wikipedia.org/wiki/List_of_IP_protocol_numbers">List of IP protocol numbers</a>.</p><p>Format: a number in the range of 0-255. A single IP protocol number or an IP protocol number range is supported.</p><p><code>0-255</code> indicates all protocols.</p>
                     * @return IPProtocolNumbers <p>IP protocol number. For valid values, see <a href="https://en.wikipedia.org/wiki/List_of_IP_protocol_numbers">List of IP protocol numbers</a>.</p><p>Format: a number in the range of 0-255. A single IP protocol number or an IP protocol number range is supported.</p><p><code>0-255</code> indicates all protocols.</p>
                     * 
                     */
                    std::vector<std::string> GetIPProtocolNumbers() const;

                    /**
                     * 设置<p>IP protocol number. For valid values, see <a href="https://en.wikipedia.org/wiki/List_of_IP_protocol_numbers">List of IP protocol numbers</a>.</p><p>Format: a number in the range of 0-255. A single IP protocol number or an IP protocol number range is supported.</p><p><code>0-255</code> indicates all protocols.</p>
                     * @param _iPProtocolNumbers <p>IP protocol number. For valid values, see <a href="https://en.wikipedia.org/wiki/List_of_IP_protocol_numbers">List of IP protocol numbers</a>.</p><p>Format: a number in the range of 0-255. A single IP protocol number or an IP protocol number range is supported.</p><p><code>0-255</code> indicates all protocols.</p>
                     * 
                     */
                    void SetIPProtocolNumbers(const std::vector<std::string>& _iPProtocolNumbers);

                    /**
                     * 判断参数 IPProtocolNumbers 是否已赋值
                     * @return IPProtocolNumbers 是否已赋值
                     * 
                     */
                    bool IPProtocolNumbersHasBeenSet() const;

                    /**
                     * 获取<p>List of destination port ranges.</p>
                     * @return DestinationPortRanges <p>List of destination port ranges.</p>
                     * 
                     */
                    std::vector<PortRange> GetDestinationPortRanges() const;

                    /**
                     * 设置<p>List of destination port ranges.</p>
                     * @param _destinationPortRanges <p>List of destination port ranges.</p>
                     * 
                     */
                    void SetDestinationPortRanges(const std::vector<PortRange>& _destinationPortRanges);

                    /**
                     * 判断参数 DestinationPortRanges 是否已赋值
                     * @return DestinationPortRanges 是否已赋值
                     * 
                     */
                    bool DestinationPortRangesHasBeenSet() const;

                    /**
                     * 获取<p>Rate limiting aggregation dimension.</p><p>Valid values:</p><ul><li>destination_ip: Aggregates by destination IP.</li><li>source_destination_ip: Aggregates by source IP + destination IP.</li></ul>
                     * @return Mode <p>Rate limiting aggregation dimension.</p><p>Valid values:</p><ul><li>destination_ip: Aggregates by destination IP.</li><li>source_destination_ip: Aggregates by source IP + destination IP.</li></ul>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>Rate limiting aggregation dimension.</p><p>Valid values:</p><ul><li>destination_ip: Aggregates by destination IP.</li><li>source_destination_ip: Aggregates by source IP + destination IP.</li></ul>
                     * @param _mode <p>Rate limiting aggregation dimension.</p><p>Valid values:</p><ul><li>destination_ip: Aggregates by destination IP.</li><li>source_destination_ip: Aggregates by source IP + destination IP.</li></ul>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>Traffic bandwidth limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: bps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * @return BandwidthLimit <p>Traffic bandwidth limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: bps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * 
                     */
                    uint64_t GetBandwidthLimit() const;

                    /**
                     * 设置<p>Traffic bandwidth limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: bps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * @param _bandwidthLimit <p>Traffic bandwidth limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: bps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * 
                     */
                    void SetBandwidthLimit(const uint64_t& _bandwidthLimit);

                    /**
                     * 判断参数 BandwidthLimit 是否已赋值
                     * @return BandwidthLimit 是否已赋值
                     * 
                     */
                    bool BandwidthLimitHasBeenSet() const;

                    /**
                     * 获取<p>Packet rate limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: pps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * @return PacketRateLimit <p>Packet rate limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: pps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * 
                     */
                    uint64_t GetPacketRateLimit() const;

                    /**
                     * 设置<p>Packet rate limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: pps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * @param _packetRateLimit <p>Packet rate limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: pps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     * 
                     */
                    void SetPacketRateLimit(const uint64_t& _packetRateLimit);

                    /**
                     * 判断参数 PacketRateLimit 是否已赋值
                     * @return PacketRateLimit 是否已赋值
                     * 
                     */
                    bool PacketRateLimitHasBeenSet() const;

                private:

                    /**
                     * <p>IP protocol number. For valid values, see <a href="https://en.wikipedia.org/wiki/List_of_IP_protocol_numbers">List of IP protocol numbers</a>.</p><p>Format: a number in the range of 0-255. A single IP protocol number or an IP protocol number range is supported.</p><p><code>0-255</code> indicates all protocols.</p>
                     */
                    std::vector<std::string> m_iPProtocolNumbers;
                    bool m_iPProtocolNumbersHasBeenSet;

                    /**
                     * <p>List of destination port ranges.</p>
                     */
                    std::vector<PortRange> m_destinationPortRanges;
                    bool m_destinationPortRangesHasBeenSet;

                    /**
                     * <p>Rate limiting aggregation dimension.</p><p>Valid values:</p><ul><li>destination_ip: Aggregates by destination IP.</li><li>source_destination_ip: Aggregates by source IP + destination IP.</li></ul>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>Traffic bandwidth limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: bps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     */
                    uint64_t m_bandwidthLimit;
                    bool m_bandwidthLimitHasBeenSet;

                    /**
                     * <p>Packet rate limit.</p><p>Value range: [0, 4294967295]</p><p>Unit: pps</p><p>0 indicates no limit. At least one of BandwidthLimit and PacketRateLimit must be set to a value greater than 0.</p>
                     */
                    uint64_t m_packetRateLimit;
                    bool m_packetRateLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_SPEEDLIMITRULE_H_
