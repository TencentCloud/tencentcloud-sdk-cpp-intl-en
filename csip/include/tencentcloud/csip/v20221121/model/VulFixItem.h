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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Vulnerability fix item, specifying a vulnerability or KB patch and its target hosts.
                */
                class VulFixItem : public AbstractModel
                {
                public:
                    VulFixItem();
                    ~VulFixItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of host instance IDs to fix.
Input parameter limit: Up to 3,000 instance IDs per item.
                     * @return InstanceIds List of host instance IDs to fix.
Input parameter limit: Up to 3,000 instance IDs per item.
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 设置List of host instance IDs to fix.
Input parameter limit: Up to 3,000 instance IDs per item.
                     * @param _instanceIds List of host instance IDs to fix.
Input parameter limit: Up to 3,000 instance IDs per item.
                     * 
                     */
                    void SetInstanceIds(const std::vector<std::string>& _instanceIds);

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                    /**
                     * 获取Vulnerability ID. Either this parameter or KBId must be specified.
                     * @return VulId Vulnerability ID. Either this parameter or KBId must be specified.
                     * 
                     */
                    int64_t GetVulId() const;

                    /**
                     * 设置Vulnerability ID. Either this parameter or KBId must be specified.
                     * @param _vulId Vulnerability ID. Either this parameter or KBId must be specified.
                     * 
                     */
                    void SetVulId(const int64_t& _vulId);

                    /**
                     * 判断参数 VulId 是否已赋值
                     * @return VulId 是否已赋值
                     * 
                     */
                    bool VulIdHasBeenSet() const;

                    /**
                     * 获取KB patch ID. Either this parameter or VulId must be specified.
                     * @return KBId KB patch ID. Either this parameter or VulId must be specified.
                     * 
                     */
                    int64_t GetKBId() const;

                    /**
                     * 设置KB patch ID. Either this parameter or VulId must be specified.
                     * @param _kBId KB patch ID. Either this parameter or VulId must be specified.
                     * 
                     */
                    void SetKBId(const int64_t& _kBId);

                    /**
                     * 判断参数 KBId 是否已赋值
                     * @return KBId 是否已赋值
                     * 
                     */
                    bool KBIdHasBeenSet() const;

                private:

                    /**
                     * List of host instance IDs to fix.
Input parameter limit: Up to 3,000 instance IDs per item.
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                    /**
                     * Vulnerability ID. Either this parameter or KBId must be specified.
                     */
                    int64_t m_vulId;
                    bool m_vulIdHasBeenSet;

                    /**
                     * KB patch ID. Either this parameter or VulId must be specified.
                     */
                    int64_t m_kBId;
                    bool m_kBIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXITEM_H_
