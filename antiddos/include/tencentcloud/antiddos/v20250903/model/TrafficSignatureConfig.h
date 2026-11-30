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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_TRAFFICSIGNATURECONFIG_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_TRAFFICSIGNATURECONFIG_H_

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
                * Traffic signature verification configuration.
                */
                class TrafficSignatureConfig : public AbstractModel
                {
                public:
                    TrafficSignatureConfig();
                    ~TrafficSignatureConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Switch for traffic signature configuration.</p>
                     * @return Switch <p>Switch for traffic signature configuration.</p>
                     * 
                     */
                    std::string GetSwitch() const;

                    /**
                     * 设置<p>Switch for traffic signature configuration.</p>
                     * @param _switch <p>Switch for traffic signature configuration.</p>
                     * 
                     */
                    void SetSwitch(const std::string& _switch);

                    /**
                     * 判断参数 Switch 是否已赋值
                     * @return Switch 是否已赋值
                     * 
                     */
                    bool SwitchHasBeenSet() const;

                    /**
                     * 获取<p>Traffic signature key.</p>
                     * @return TrafficSignatureKeys <p>Traffic signature key.</p>
                     * 
                     */
                    std::vector<std::string> GetTrafficSignatureKeys() const;

                    /**
                     * 设置<p>Traffic signature key.</p>
                     * @param _trafficSignatureKeys <p>Traffic signature key.</p>
                     * 
                     */
                    void SetTrafficSignatureKeys(const std::vector<std::string>& _trafficSignatureKeys);

                    /**
                     * 判断参数 TrafficSignatureKeys 是否已赋值
                     * @return TrafficSignatureKeys 是否已赋值
                     * 
                     */
                    bool TrafficSignatureKeysHasBeenSet() const;

                    /**
                     * 获取<p>Port range for UDP protocol verification. Multiple ports or port ranges are supported.</p>
                     * @return UdpCheckPortRanges <p>Port range for UDP protocol verification. Multiple ports or port ranges are supported.</p>
                     * 
                     */
                    std::vector<PortRange> GetUdpCheckPortRanges() const;

                    /**
                     * 设置<p>Port range for UDP protocol verification. Multiple ports or port ranges are supported.</p>
                     * @param _udpCheckPortRanges <p>Port range for UDP protocol verification. Multiple ports or port ranges are supported.</p>
                     * 
                     */
                    void SetUdpCheckPortRanges(const std::vector<PortRange>& _udpCheckPortRanges);

                    /**
                     * 判断参数 UdpCheckPortRanges 是否已赋值
                     * @return UdpCheckPortRanges 是否已赋值
                     * 
                     */
                    bool UdpCheckPortRangesHasBeenSet() const;

                    /**
                     * 获取<p>Port range for TCP protocol verification. Multiple ports or port ranges are supported.</p>
                     * @return TcpCheckPortRanges <p>Port range for TCP protocol verification. Multiple ports or port ranges are supported.</p>
                     * 
                     */
                    std::vector<PortRange> GetTcpCheckPortRanges() const;

                    /**
                     * 设置<p>Port range for TCP protocol verification. Multiple ports or port ranges are supported.</p>
                     * @param _tcpCheckPortRanges <p>Port range for TCP protocol verification. Multiple ports or port ranges are supported.</p>
                     * 
                     */
                    void SetTcpCheckPortRanges(const std::vector<PortRange>& _tcpCheckPortRanges);

                    /**
                     * 判断参数 TcpCheckPortRanges 是否已赋值
                     * @return TcpCheckPortRanges 是否已赋值
                     * 
                     */
                    bool TcpCheckPortRangesHasBeenSet() const;

                    /**
                     * 获取<p>Start offset of the signature in the packet payload for the UDP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * @return UdpTrafficSignatureOffset <p>Start offset of the signature in the packet payload for the UDP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * 
                     */
                    uint64_t GetUdpTrafficSignatureOffset() const;

                    /**
                     * 设置<p>Start offset of the signature in the packet payload for the UDP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * @param _udpTrafficSignatureOffset <p>Start offset of the signature in the packet payload for the UDP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * 
                     */
                    void SetUdpTrafficSignatureOffset(const uint64_t& _udpTrafficSignatureOffset);

                    /**
                     * 判断参数 UdpTrafficSignatureOffset 是否已赋值
                     * @return UdpTrafficSignatureOffset 是否已赋值
                     * 
                     */
                    bool UdpTrafficSignatureOffsetHasBeenSet() const;

                    /**
                     * 获取<p>Start offset of the signature in the packet payload for the TCP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * @return TcpTrafficSignatureOffset <p>Start offset of the signature in the packet payload for the TCP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * 
                     */
                    int64_t GetTcpTrafficSignatureOffset() const;

                    /**
                     * 设置<p>Start offset of the signature in the packet payload for the TCP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * @param _tcpTrafficSignatureOffset <p>Start offset of the signature in the packet payload for the TCP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     * 
                     */
                    void SetTcpTrafficSignatureOffset(const int64_t& _tcpTrafficSignatureOffset);

                    /**
                     * 判断参数 TcpTrafficSignatureOffset 是否已赋值
                     * @return TcpTrafficSignatureOffset 是否已赋值
                     * 
                     */
                    bool TcpTrafficSignatureOffsetHasBeenSet() const;

                private:

                    /**
                     * <p>Switch for traffic signature configuration.</p>
                     */
                    std::string m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>Traffic signature key.</p>
                     */
                    std::vector<std::string> m_trafficSignatureKeys;
                    bool m_trafficSignatureKeysHasBeenSet;

                    /**
                     * <p>Port range for UDP protocol verification. Multiple ports or port ranges are supported.</p>
                     */
                    std::vector<PortRange> m_udpCheckPortRanges;
                    bool m_udpCheckPortRangesHasBeenSet;

                    /**
                     * <p>Port range for TCP protocol verification. Multiple ports or port ranges are supported.</p>
                     */
                    std::vector<PortRange> m_tcpCheckPortRanges;
                    bool m_tcpCheckPortRangesHasBeenSet;

                    /**
                     * <p>Start offset of the signature in the packet payload for the UDP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     */
                    uint64_t m_udpTrafficSignatureOffset;
                    bool m_udpTrafficSignatureOffsetHasBeenSet;

                    /**
                     * <p>Start offset of the signature in the packet payload for the TCP protocol. The offset ranges from 0 to 100 bytes. Default value: 0.</p>
                     */
                    int64_t m_tcpTrafficSignatureOffset;
                    bool m_tcpTrafficSignatureOffsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_TRAFFICSIGNATURECONFIG_H_
