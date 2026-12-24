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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPBRIEF_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPBRIEF_H_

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
                * Brief information of the consumer group in the AI Gateway.
                */
                class AIGWConsumerGroupBrief : public AbstractModel
                {
                public:
                    AIGWConsumerGroupBrief();
                    ~AIGWConsumerGroupBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Consumer group name.</p>
                     * @return Name <p>Consumer group name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Consumer group name.</p>
                     * @param _name <p>Consumer group name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Consumer group Id.</p>
                     * @return ConsumerGroupId <p>Consumer group Id.</p>
                     * 
                     */
                    std::string GetConsumerGroupId() const;

                    /**
                     * 设置<p>Consumer group Id.</p>
                     * @param _consumerGroupId <p>Consumer group Id.</p>
                     * 
                     */
                    void SetConsumerGroupId(const std::string& _consumerGroupId);

                    /**
                     * 判断参数 ConsumerGroupId 是否已赋值
                     * @return ConsumerGroupId 是否已赋值
                     * 
                     */
                    bool ConsumerGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>Current display path of the consumer group (organization node). Optional. When the gateway version is 3.9.8 or later, TokenUsageList is populated from the current directory of Kong CP to display the location of the group to which the consumer directly belongs. A deterministic path is used for multiple parent nodes. This parameter can be omitted for earlier versions, when no path is available, or for APIs that do not populate this metadata. The frontend falls back to Name when this parameter is absent.</p>
                     * @return ConsumerGroupPath <p>Current display path of the consumer group (organization node). Optional. When the gateway version is 3.9.8 or later, TokenUsageList is populated from the current directory of Kong CP to display the location of the group to which the consumer directly belongs. A deterministic path is used for multiple parent nodes. This parameter can be omitted for earlier versions, when no path is available, or for APIs that do not populate this metadata. The frontend falls back to Name when this parameter is absent.</p>
                     * 
                     */
                    std::string GetConsumerGroupPath() const;

                    /**
                     * 设置<p>Current display path of the consumer group (organization node). Optional. When the gateway version is 3.9.8 or later, TokenUsageList is populated from the current directory of Kong CP to display the location of the group to which the consumer directly belongs. A deterministic path is used for multiple parent nodes. This parameter can be omitted for earlier versions, when no path is available, or for APIs that do not populate this metadata. The frontend falls back to Name when this parameter is absent.</p>
                     * @param _consumerGroupPath <p>Current display path of the consumer group (organization node). Optional. When the gateway version is 3.9.8 or later, TokenUsageList is populated from the current directory of Kong CP to display the location of the group to which the consumer directly belongs. A deterministic path is used for multiple parent nodes. This parameter can be omitted for earlier versions, when no path is available, or for APIs that do not populate this metadata. The frontend falls back to Name when this parameter is absent.</p>
                     * 
                     */
                    void SetConsumerGroupPath(const std::string& _consumerGroupPath);

                    /**
                     * 判断参数 ConsumerGroupPath 是否已赋值
                     * @return ConsumerGroupPath 是否已赋值
                     * 
                     */
                    bool ConsumerGroupPathHasBeenSet() const;

                private:

                    /**
                     * <p>Consumer group name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Consumer group Id.</p>
                     */
                    std::string m_consumerGroupId;
                    bool m_consumerGroupIdHasBeenSet;

                    /**
                     * <p>Current display path of the consumer group (organization node). Optional. When the gateway version is 3.9.8 or later, TokenUsageList is populated from the current directory of Kong CP to display the location of the group to which the consumer directly belongs. A deterministic path is used for multiple parent nodes. This parameter can be omitted for earlier versions, when no path is available, or for APIs that do not populate this metadata. The frontend falls back to Name when this parameter is absent.</p>
                     */
                    std::string m_consumerGroupPath;
                    bool m_consumerGroupPathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPBRIEF_H_
