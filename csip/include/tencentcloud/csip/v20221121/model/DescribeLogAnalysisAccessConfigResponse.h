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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSCONFIGRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSCONFIGRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAccessSourceEntry.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisAccessConfig response structure.
                */
                class DescribeLogAnalysisAccessConfigResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisAccessConfigResponse();
                    ~DescribeLogAnalysisAccessConfigResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Log format version of LogAccessList. If there are multiple members, the version of the first member is used.</p>Valid values: 1: old version; 2: new version.
                     * @return ActiveVersion <p>Log format version of LogAccessList. If there are multiple members, the version of the first member is used.</p>Valid values: 1: old version; 2: new version.
                     * 
                     */
                    int64_t GetActiveVersion() const;

                    /**
                     * 判断参数 ActiveVersion 是否已赋值
                     * @return ActiveVersion 是否已赋值
                     * 
                     */
                    bool ActiveVersionHasBeenSet() const;

                    /**
                     * 获取<p>Currently configurable products used on the storage and delivery pages. The structure is the same as LogAccessList. Merged by member: LogAccessList is taken first, and then products that do not yet appear in V1LogAccessList (hosts, containers, etc. in V2) are added. For the same product, the entire entry in LogAccessList prevails, and legacy historical groups are not merged. For V1 accounts, it is the same as LogAccessList.</p>
                     * @return ConfigLogAccessList <p>Currently configurable products used on the storage and delivery pages. The structure is the same as LogAccessList. Merged by member: LogAccessList is taken first, and then products that do not yet appear in V1LogAccessList (hosts, containers, etc. in V2) are added. For the same product, the entire entry in LogAccessList prevails, and legacy historical groups are not merged. For V1 accounts, it is the same as LogAccessList.</p>
                     * 
                     */
                    std::vector<LogAccessSourceEntry> GetConfigLogAccessList() const;

                    /**
                     * 判断参数 ConfigLogAccessList 是否已赋值
                     * @return ConfigLogAccessList 是否已赋值
                     * 
                     */
                    bool ConfigLogAccessListHasBeenSet() const;

                private:

                    /**
                     * <p>Log format version of LogAccessList. If there are multiple members, the version of the first member is used.</p>Valid values: 1: old version; 2: new version.
                     */
                    int64_t m_activeVersion;
                    bool m_activeVersionHasBeenSet;

                    /**
                     * <p>Currently configurable products used on the storage and delivery pages. The structure is the same as LogAccessList. Merged by member: LogAccessList is taken first, and then products that do not yet appear in V1LogAccessList (hosts, containers, etc. in V2) are added. For the same product, the entire entry in LogAccessList prevails, and legacy historical groups are not merged. For V1 accounts, it is the same as LogAccessList.</p>
                     */
                    std::vector<LogAccessSourceEntry> m_configLogAccessList;
                    bool m_configLogAccessListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSCONFIGRESPONSE_H_
