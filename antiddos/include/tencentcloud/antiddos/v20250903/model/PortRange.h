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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PORTRANGE_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PORTRANGE_H_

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
                * Port range.
                */
                class PortRange : public AbstractModel
                {
                public:
                    PortRange();
                    ~PortRange() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Start port.</p><p>Value range: [1, 65535]</p><p>When it is the same as <code>ToPort</code>, it indicates a single port.</p>
                     * @return FromPort <p>Start port.</p><p>Value range: [1, 65535]</p><p>When it is the same as <code>ToPort</code>, it indicates a single port.</p>
                     * 
                     */
                    uint64_t GetFromPort() const;

                    /**
                     * 设置<p>Start port.</p><p>Value range: [1, 65535]</p><p>When it is the same as <code>ToPort</code>, it indicates a single port.</p>
                     * @param _fromPort <p>Start port.</p><p>Value range: [1, 65535]</p><p>When it is the same as <code>ToPort</code>, it indicates a single port.</p>
                     * 
                     */
                    void SetFromPort(const uint64_t& _fromPort);

                    /**
                     * 判断参数 FromPort 是否已赋值
                     * @return FromPort 是否已赋值
                     * 
                     */
                    bool FromPortHasBeenSet() const;

                    /**
                     * 获取<p>End port.</p><p>Value range: [1, 65535]</p>
                     * @return ToPort <p>End port.</p><p>Value range: [1, 65535]</p>
                     * 
                     */
                    uint64_t GetToPort() const;

                    /**
                     * 设置<p>End port.</p><p>Value range: [1, 65535]</p>
                     * @param _toPort <p>End port.</p><p>Value range: [1, 65535]</p>
                     * 
                     */
                    void SetToPort(const uint64_t& _toPort);

                    /**
                     * 判断参数 ToPort 是否已赋值
                     * @return ToPort 是否已赋值
                     * 
                     */
                    bool ToPortHasBeenSet() const;

                private:

                    /**
                     * <p>Start port.</p><p>Value range: [1, 65535]</p><p>When it is the same as <code>ToPort</code>, it indicates a single port.</p>
                     */
                    uint64_t m_fromPort;
                    bool m_fromPortHasBeenSet;

                    /**
                     * <p>End port.</p><p>Value range: [1, 65535]</p>
                     */
                    uint64_t m_toPort;
                    bool m_toPortHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_PORTRANGE_H_
