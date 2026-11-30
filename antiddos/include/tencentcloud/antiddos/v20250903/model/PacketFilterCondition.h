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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PACKETFILTERCONDITION_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PACKETFILTERCONDITION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/PacketMatchContent.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * Packet matching condition.
                */
                class PacketFilterCondition : public AbstractModel
                {
                public:
                    PacketFilterCondition();
                    ~PacketFilterCondition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Start position of packet matching.</p><p>Valid values:</p><ul><li>ip_header: Match from the IP header.</li><li>transport_header: Match from the TCP/UDP header.</li><li>payload: Match from the application-layer payload.</li></ul>
                     * @return MatchBegin <p>Start position of packet matching.</p><p>Valid values:</p><ul><li>ip_header: Match from the IP header.</li><li>transport_header: Match from the TCP/UDP header.</li><li>payload: Match from the application-layer payload.</li></ul>
                     * 
                     */
                    std::string GetMatchBegin() const;

                    /**
                     * 设置<p>Start position of packet matching.</p><p>Valid values:</p><ul><li>ip_header: Match from the IP header.</li><li>transport_header: Match from the TCP/UDP header.</li><li>payload: Match from the application-layer payload.</li></ul>
                     * @param _matchBegin <p>Start position of packet matching.</p><p>Valid values:</p><ul><li>ip_header: Match from the IP header.</li><li>transport_header: Match from the TCP/UDP header.</li><li>payload: Match from the application-layer payload.</li></ul>
                     * 
                     */
                    void SetMatchBegin(const std::string& _matchBegin);

                    /**
                     * 判断参数 MatchBegin 是否已赋值
                     * @return MatchBegin 是否已赋值
                     * 
                     */
                    bool MatchBeginHasBeenSet() const;

                    /**
                     * 获取<p>Packet matching content.</p>
                     * @return Content <p>Packet matching content.</p>
                     * 
                     */
                    PacketMatchContent GetContent() const;

                    /**
                     * 设置<p>Packet matching content.</p>
                     * @param _content <p>Packet matching content.</p>
                     * 
                     */
                    void SetContent(const PacketMatchContent& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                private:

                    /**
                     * <p>Start position of packet matching.</p><p>Valid values:</p><ul><li>ip_header: Match from the IP header.</li><li>transport_header: Match from the TCP/UDP header.</li><li>payload: Match from the application-layer payload.</li></ul>
                     */
                    std::string m_matchBegin;
                    bool m_matchBeginHasBeenSet;

                    /**
                     * <p>Packet matching content.</p>
                     */
                    PacketMatchContent m_content;
                    bool m_contentHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PACKETFILTERCONDITION_H_
