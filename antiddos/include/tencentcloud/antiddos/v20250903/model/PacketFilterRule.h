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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PACKETFILTERRULE_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PACKETFILTERRULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/SizeRange.h>
#include <tencentcloud/antiddos/v20250903/model/PortRange.h>
#include <tencentcloud/antiddos/v20250903/model/PacketFilterCondition.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * Feature filtering rule.
                */
                class PacketFilterRule : public AbstractModel
                {
                public:
                    PacketFilterRule();
                    ~PacketFilterRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Action to perform after a match.</p><p>Valid values:</p><ul><li>drop: Drop the traffic.</li><li>allow: Allow the traffic.</li><li>drop_and_block: Drop the traffic and block the source.</li><li>forward: Continue protection, that is, continue to execute the next protection sub-policy instead of other rules in feature filtering.</li></ul>
                     * @return Action <p>Action to perform after a match.</p><p>Valid values:</p><ul><li>drop: Drop the traffic.</li><li>allow: Allow the traffic.</li><li>drop_and_block: Drop the traffic and block the source.</li><li>forward: Continue protection, that is, continue to execute the next protection sub-policy instead of other rules in feature filtering.</li></ul>
                     * 
                     */
                    std::string GetAction() const;

                    /**
                     * 设置<p>Action to perform after a match.</p><p>Valid values:</p><ul><li>drop: Drop the traffic.</li><li>allow: Allow the traffic.</li><li>drop_and_block: Drop the traffic and block the source.</li><li>forward: Continue protection, that is, continue to execute the next protection sub-policy instead of other rules in feature filtering.</li></ul>
                     * @param _action <p>Action to perform after a match.</p><p>Valid values:</p><ul><li>drop: Drop the traffic.</li><li>allow: Allow the traffic.</li><li>drop_and_block: Drop the traffic and block the source.</li><li>forward: Continue protection, that is, continue to execute the next protection sub-policy instead of other rules in feature filtering.</li></ul>
                     * 
                     */
                    void SetAction(const std::string& _action);

                    /**
                     * 判断参数 Action 是否已赋值
                     * @return Action 是否已赋值
                     * 
                     */
                    bool ActionHasBeenSet() const;

                    /**
                     * 获取<p>Protocol type.</p><p>Valid values:</p><ul><li>tcp: TCP protocol.</li><li>udp: UDP protocol.</li><li>all: All protocols.</li></ul>
                     * @return Protocol <p>Protocol type.</p><p>Valid values:</p><ul><li>tcp: TCP protocol.</li><li>udp: UDP protocol.</li><li>all: All protocols.</li></ul>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>Protocol type.</p><p>Valid values:</p><ul><li>tcp: TCP protocol.</li><li>udp: UDP protocol.</li><li>all: All protocols.</li></ul>
                     * @param _protocol <p>Protocol type.</p><p>Valid values:</p><ul><li>tcp: TCP protocol.</li><li>udp: UDP protocol.</li><li>all: All protocols.</li></ul>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>Packet length range.</p>
                     * @return PacketSizeRange <p>Packet length range.</p>
                     * 
                     */
                    SizeRange GetPacketSizeRange() const;

                    /**
                     * 设置<p>Packet length range.</p>
                     * @param _packetSizeRange <p>Packet length range.</p>
                     * 
                     */
                    void SetPacketSizeRange(const SizeRange& _packetSizeRange);

                    /**
                     * 判断参数 PacketSizeRange 是否已赋值
                     * @return PacketSizeRange 是否已赋值
                     * 
                     */
                    bool PacketSizeRangeHasBeenSet() const;

                    /**
                     * 获取<p>Source port range.</p>
                     * @return SourcePortRange <p>Source port range.</p>
                     * 
                     */
                    PortRange GetSourcePortRange() const;

                    /**
                     * 设置<p>Source port range.</p>
                     * @param _sourcePortRange <p>Source port range.</p>
                     * 
                     */
                    void SetSourcePortRange(const PortRange& _sourcePortRange);

                    /**
                     * 判断参数 SourcePortRange 是否已赋值
                     * @return SourcePortRange 是否已赋值
                     * 
                     */
                    bool SourcePortRangeHasBeenSet() const;

                    /**
                     * 获取<p>Destination port range.</p>
                     * @return DestinationPortRange <p>Destination port range.</p>
                     * 
                     */
                    PortRange GetDestinationPortRange() const;

                    /**
                     * 设置<p>Destination port range.</p>
                     * @param _destinationPortRange <p>Destination port range.</p>
                     * 
                     */
                    void SetDestinationPortRange(const PortRange& _destinationPortRange);

                    /**
                     * 判断参数 DestinationPortRange 是否已赋值
                     * @return DestinationPortRange 是否已赋值
                     * 
                     */
                    bool DestinationPortRangeHasBeenSet() const;

                    /**
                     * 获取<p>List of packet matching conditions.</p>
                     * @return PacketFilterConditions <p>List of packet matching conditions.</p>
                     * 
                     */
                    std::vector<PacketFilterCondition> GetPacketFilterConditions() const;

                    /**
                     * 设置<p>List of packet matching conditions.</p>
                     * @param _packetFilterConditions <p>List of packet matching conditions.</p>
                     * 
                     */
                    void SetPacketFilterConditions(const std::vector<PacketFilterCondition>& _packetFilterConditions);

                    /**
                     * 判断参数 PacketFilterConditions 是否已赋值
                     * @return PacketFilterConditions 是否已赋值
                     * 
                     */
                    bool PacketFilterConditionsHasBeenSet() const;

                private:

                    /**
                     * <p>Action to perform after a match.</p><p>Valid values:</p><ul><li>drop: Drop the traffic.</li><li>allow: Allow the traffic.</li><li>drop_and_block: Drop the traffic and block the source.</li><li>forward: Continue protection, that is, continue to execute the next protection sub-policy instead of other rules in feature filtering.</li></ul>
                     */
                    std::string m_action;
                    bool m_actionHasBeenSet;

                    /**
                     * <p>Protocol type.</p><p>Valid values:</p><ul><li>tcp: TCP protocol.</li><li>udp: UDP protocol.</li><li>all: All protocols.</li></ul>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>Packet length range.</p>
                     */
                    SizeRange m_packetSizeRange;
                    bool m_packetSizeRangeHasBeenSet;

                    /**
                     * <p>Source port range.</p>
                     */
                    PortRange m_sourcePortRange;
                    bool m_sourcePortRangeHasBeenSet;

                    /**
                     * <p>Destination port range.</p>
                     */
                    PortRange m_destinationPortRange;
                    bool m_destinationPortRangeHasBeenSet;

                    /**
                     * <p>List of packet matching conditions.</p>
                     */
                    std::vector<PacketFilterCondition> m_packetFilterConditions;
                    bool m_packetFilterConditionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PACKETFILTERRULE_H_
