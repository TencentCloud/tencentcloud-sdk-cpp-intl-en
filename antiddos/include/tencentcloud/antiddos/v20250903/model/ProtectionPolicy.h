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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PROTECTIONPOLICY_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PROTECTIONPOLICY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/DefaultProtectionConfig.h>
#include <tencentcloud/antiddos/v20250903/model/IPACLRules.h>
#include <tencentcloud/antiddos/v20250903/model/PortACLRules.h>
#include <tencentcloud/antiddos/v20250903/model/SpeedLimitRules.h>
#include <tencentcloud/antiddos/v20250903/model/PacketFilterRules.h>
#include <tencentcloud/antiddos/v20250903/model/GeoBlockingConfig.h>
#include <tencentcloud/antiddos/v20250903/model/ProtocolBlockingConfig.h>
#include <tencentcloud/antiddos/v20250903/model/ConnectionProtectionConfig.h>
#include <tencentcloud/antiddos/v20250903/model/TrafficSignatureConfig.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * L3/4 DDoS protection policy of the protection instance.
                */
                class ProtectionPolicy : public AbstractModel
                {
                public:
                    ProtectionPolicy();
                    ~ProtectionPolicy() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Default protection configuration.</p>
                     * @return DefaultProtection <p>Default protection configuration.</p>
                     * 
                     */
                    DefaultProtectionConfig GetDefaultProtection() const;

                    /**
                     * 设置<p>Default protection configuration.</p>
                     * @param _defaultProtection <p>Default protection configuration.</p>
                     * 
                     */
                    void SetDefaultProtection(const DefaultProtectionConfig& _defaultProtection);

                    /**
                     * 判断参数 DefaultProtection 是否已赋值
                     * @return DefaultProtection 是否已赋值
                     * 
                     */
                    bool DefaultProtectionHasBeenSet() const;

                    /**
                     * 获取<p>List of IP allowlist and blocklist rules.</p>
                     * @return IPACLRules <p>List of IP allowlist and blocklist rules.</p>
                     * 
                     */
                    IPACLRules GetIPACLRules() const;

                    /**
                     * 设置<p>List of IP allowlist and blocklist rules.</p>
                     * @param _iPACLRules <p>List of IP allowlist and blocklist rules.</p>
                     * 
                     */
                    void SetIPACLRules(const IPACLRules& _iPACLRules);

                    /**
                     * 判断参数 IPACLRules 是否已赋值
                     * @return IPACLRules 是否已赋值
                     * 
                     */
                    bool IPACLRulesHasBeenSet() const;

                    /**
                     * 获取<p>List of port filtering rules.</p>
                     * @return PortACLRules <p>List of port filtering rules.</p>
                     * 
                     */
                    PortACLRules GetPortACLRules() const;

                    /**
                     * 设置<p>List of port filtering rules.</p>
                     * @param _portACLRules <p>List of port filtering rules.</p>
                     * 
                     */
                    void SetPortACLRules(const PortACLRules& _portACLRules);

                    /**
                     * 判断参数 PortACLRules 是否已赋值
                     * @return PortACLRules 是否已赋值
                     * 
                     */
                    bool PortACLRulesHasBeenSet() const;

                    /**
                     * 获取<p>List of rate limiting rules.</p>
                     * @return SpeedLimitRules <p>List of rate limiting rules.</p>
                     * 
                     */
                    SpeedLimitRules GetSpeedLimitRules() const;

                    /**
                     * 设置<p>List of rate limiting rules.</p>
                     * @param _speedLimitRules <p>List of rate limiting rules.</p>
                     * 
                     */
                    void SetSpeedLimitRules(const SpeedLimitRules& _speedLimitRules);

                    /**
                     * 判断参数 SpeedLimitRules 是否已赋值
                     * @return SpeedLimitRules 是否已赋值
                     * 
                     */
                    bool SpeedLimitRulesHasBeenSet() const;

                    /**
                     * 获取<p>List of packet feature filtering rules.</p>
                     * @return PacketFilterRules <p>List of packet feature filtering rules.</p>
                     * 
                     */
                    PacketFilterRules GetPacketFilterRules() const;

                    /**
                     * 设置<p>List of packet feature filtering rules.</p>
                     * @param _packetFilterRules <p>List of packet feature filtering rules.</p>
                     * 
                     */
                    void SetPacketFilterRules(const PacketFilterRules& _packetFilterRules);

                    /**
                     * 判断参数 PacketFilterRules 是否已赋值
                     * @return PacketFilterRules 是否已赋值
                     * 
                     */
                    bool PacketFilterRulesHasBeenSet() const;

                    /**
                     * 获取<p>Region blocking configuration.</p>
                     * @return GeoBlocking <p>Region blocking configuration.</p>
                     * 
                     */
                    GeoBlockingConfig GetGeoBlocking() const;

                    /**
                     * 设置<p>Region blocking configuration.</p>
                     * @param _geoBlocking <p>Region blocking configuration.</p>
                     * 
                     */
                    void SetGeoBlocking(const GeoBlockingConfig& _geoBlocking);

                    /**
                     * 判断参数 GeoBlocking 是否已赋值
                     * @return GeoBlocking 是否已赋值
                     * 
                     */
                    bool GeoBlockingHasBeenSet() const;

                    /**
                     * 获取<p>Protocol blocking configuration.</p>
                     * @return ProtocolBlocking <p>Protocol blocking configuration.</p>
                     * 
                     */
                    ProtocolBlockingConfig GetProtocolBlocking() const;

                    /**
                     * 设置<p>Protocol blocking configuration.</p>
                     * @param _protocolBlocking <p>Protocol blocking configuration.</p>
                     * 
                     */
                    void SetProtocolBlocking(const ProtocolBlockingConfig& _protocolBlocking);

                    /**
                     * 判断参数 ProtocolBlocking 是否已赋值
                     * @return ProtocolBlocking 是否已赋值
                     * 
                     */
                    bool ProtocolBlockingHasBeenSet() const;

                    /**
                     * 获取<p>Connection attack protection configuration.</p>
                     * @return ConnectionProtection <p>Connection attack protection configuration.</p>
                     * 
                     */
                    ConnectionProtectionConfig GetConnectionProtection() const;

                    /**
                     * 设置<p>Connection attack protection configuration.</p>
                     * @param _connectionProtection <p>Connection attack protection configuration.</p>
                     * 
                     */
                    void SetConnectionProtection(const ConnectionProtectionConfig& _connectionProtection);

                    /**
                     * 判断参数 ConnectionProtection 是否已赋值
                     * @return ConnectionProtection 是否已赋值
                     * 
                     */
                    bool ConnectionProtectionHasBeenSet() const;

                    /**
                     * 获取<p>Traffic signature configuration.</p>
                     * @return TrafficSignature <p>Traffic signature configuration.</p>
                     * 
                     */
                    TrafficSignatureConfig GetTrafficSignature() const;

                    /**
                     * 设置<p>Traffic signature configuration.</p>
                     * @param _trafficSignature <p>Traffic signature configuration.</p>
                     * 
                     */
                    void SetTrafficSignature(const TrafficSignatureConfig& _trafficSignature);

                    /**
                     * 判断参数 TrafficSignature 是否已赋值
                     * @return TrafficSignature 是否已赋值
                     * 
                     */
                    bool TrafficSignatureHasBeenSet() const;

                private:

                    /**
                     * <p>Default protection configuration.</p>
                     */
                    DefaultProtectionConfig m_defaultProtection;
                    bool m_defaultProtectionHasBeenSet;

                    /**
                     * <p>List of IP allowlist and blocklist rules.</p>
                     */
                    IPACLRules m_iPACLRules;
                    bool m_iPACLRulesHasBeenSet;

                    /**
                     * <p>List of port filtering rules.</p>
                     */
                    PortACLRules m_portACLRules;
                    bool m_portACLRulesHasBeenSet;

                    /**
                     * <p>List of rate limiting rules.</p>
                     */
                    SpeedLimitRules m_speedLimitRules;
                    bool m_speedLimitRulesHasBeenSet;

                    /**
                     * <p>List of packet feature filtering rules.</p>
                     */
                    PacketFilterRules m_packetFilterRules;
                    bool m_packetFilterRulesHasBeenSet;

                    /**
                     * <p>Region blocking configuration.</p>
                     */
                    GeoBlockingConfig m_geoBlocking;
                    bool m_geoBlockingHasBeenSet;

                    /**
                     * <p>Protocol blocking configuration.</p>
                     */
                    ProtocolBlockingConfig m_protocolBlocking;
                    bool m_protocolBlockingHasBeenSet;

                    /**
                     * <p>Connection attack protection configuration.</p>
                     */
                    ConnectionProtectionConfig m_connectionProtection;
                    bool m_connectionProtectionHasBeenSet;

                    /**
                     * <p>Traffic signature configuration.</p>
                     */
                    TrafficSignatureConfig m_trafficSignature;
                    bool m_trafficSignatureHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PROTECTIONPOLICY_H_
