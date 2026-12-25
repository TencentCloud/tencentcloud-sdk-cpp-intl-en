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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_ROUTERCONFIGITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_ROUTERCONFIGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/VipConfigItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * CKafka routing configuration grouped by access method
                */
                class RouterConfigItem : public AbstractModel
                {
                public:
                    RouterConfigItem();
                    ~RouterConfigItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Access method for CKafka
Enumeration values:
1: Access via public domain name
2: Support environment access
4: VPC internal routing integration
                     * @return AccessMethod Access method for CKafka
Enumeration values:
1: Access via public domain name
2: Support environment access
4: VPC internal routing integration
                     * 
                     */
                    int64_t GetAccessMethod() const;

                    /**
                     * 设置Access method for CKafka
Enumeration values:
1: Access via public domain name
2: Support environment access
4: VPC internal routing integration
                     * @param _accessMethod Access method for CKafka
Enumeration values:
1: Access via public domain name
2: Support environment access
4: VPC internal routing integration
                     * 
                     */
                    void SetAccessMethod(const int64_t& _accessMethod);

                    /**
                     * 判断参数 AccessMethod 是否已赋值
                     * @return AccessMethod 是否已赋值
                     * 
                     */
                    bool AccessMethodHasBeenSet() const;

                    /**
                     * 获取List of CKafka access addresses corresponding to the access method.
                     * @return VipList List of CKafka access addresses corresponding to the access method.
                     * 
                     */
                    std::vector<VipConfigItem> GetVipList() const;

                    /**
                     * 设置List of CKafka access addresses corresponding to the access method.
                     * @param _vipList List of CKafka access addresses corresponding to the access method.
                     * 
                     */
                    void SetVipList(const std::vector<VipConfigItem>& _vipList);

                    /**
                     * 判断参数 VipList 是否已赋值
                     * @return VipList 是否已赋值
                     * 
                     */
                    bool VipListHasBeenSet() const;

                private:

                    /**
                     * Access method for CKafka
Enumeration values:
1: Access via public domain name
2: Support environment access
4: VPC internal routing integration
                     */
                    int64_t m_accessMethod;
                    bool m_accessMethodHasBeenSet;

                    /**
                     * List of CKafka access addresses corresponding to the access method.
                     */
                    std::vector<VipConfigItem> m_vipList;
                    bool m_vipListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_ROUTERCONFIGITEM_H_
