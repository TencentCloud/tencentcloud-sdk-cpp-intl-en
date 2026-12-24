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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGDETAIL_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMAGInfo.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Model access group details.
                */
                class AIGWMAGDetail : public AbstractModel
                {
                public:
                    AIGWMAGDetail();
                    ~AIGWMAGDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>MAG basic information.</p>
                     * @return MagInfo <p>MAG basic information.</p>
                     * 
                     */
                    AIGWMAGInfo GetMagInfo() const;

                    /**
                     * 设置<p>MAG basic information.</p>
                     * @param _magInfo <p>MAG basic information.</p>
                     * 
                     */
                    void SetMagInfo(const AIGWMAGInfo& _magInfo);

                    /**
                     * 判断参数 MagInfo 是否已赋值
                     * @return MagInfo 是否已赋值
                     * 
                     */
                    bool MagInfoHasBeenSet() const;

                    /**
                     * 获取<p>List of consumer group IDs that reference this MAG.</p>
                     * @return ReferencedByConsumerGroups <p>List of consumer group IDs that reference this MAG.</p>
                     * 
                     */
                    std::vector<std::string> GetReferencedByConsumerGroups() const;

                    /**
                     * 设置<p>List of consumer group IDs that reference this MAG.</p>
                     * @param _referencedByConsumerGroups <p>List of consumer group IDs that reference this MAG.</p>
                     * 
                     */
                    void SetReferencedByConsumerGroups(const std::vector<std::string>& _referencedByConsumerGroups);

                    /**
                     * 判断参数 ReferencedByConsumerGroups 是否已赋值
                     * @return ReferencedByConsumerGroups 是否已赋值
                     * 
                     */
                    bool ReferencedByConsumerGroupsHasBeenSet() const;

                private:

                    /**
                     * <p>MAG basic information.</p>
                     */
                    AIGWMAGInfo m_magInfo;
                    bool m_magInfoHasBeenSet;

                    /**
                     * <p>List of consumer group IDs that reference this MAG.</p>
                     */
                    std::vector<std::string> m_referencedByConsumerGroups;
                    bool m_referencedByConsumerGroupsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGDETAIL_H_
