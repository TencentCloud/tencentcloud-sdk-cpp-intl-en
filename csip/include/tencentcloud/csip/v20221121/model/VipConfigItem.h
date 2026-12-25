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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_VIPCONFIGITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_VIPCONFIGITEM_H_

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
                * CKafka route VIP configuration
                */
                class VipConfigItem : public AbstractModel
                {
                public:
                    VipConfigItem();
                    ~VipConfigItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取CKafka access address, format: domain name or IP plus port, for example, kafka.example.com:9092
                     * @return Vip CKafka access address, format: domain name or IP plus port, for example, kafka.example.com:9092
                     * 
                     */
                    std::string GetVip() const;

                    /**
                     * 设置CKafka access address, format: domain name or IP plus port, for example, kafka.example.com:9092
                     * @param _vip CKafka access address, format: domain name or IP plus port, for example, kafka.example.com:9092
                     * 
                     */
                    void SetVip(const std::string& _vip);

                    /**
                     * 判断参数 Vip 是否已赋值
                     * @return Vip 是否已赋值
                     * 
                     */
                    bool VipHasBeenSet() const;

                    /**
                     * 获取Whether password authentication is required
Enumeration value:
0: No password required
1: Password required
                     * @return HasPwd Whether password authentication is required
Enumeration value:
0: No password required
1: Password required
                     * 
                     */
                    int64_t GetHasPwd() const;

                    /**
                     * 设置Whether password authentication is required
Enumeration value:
0: No password required
1: Password required
                     * @param _hasPwd Whether password authentication is required
Enumeration value:
0: No password required
1: Password required
                     * 
                     */
                    void SetHasPwd(const int64_t& _hasPwd);

                    /**
                     * 判断参数 HasPwd 是否已赋值
                     * @return HasPwd 是否已赋值
                     * 
                     */
                    bool HasPwdHasBeenSet() const;

                    /**
                     * 获取Whether to enable SSL
Enumeration value:
0: Disabled
1: On
                     * @return EnableSSL Whether to enable SSL
Enumeration value:
0: Disabled
1: On
                     * 
                     */
                    int64_t GetEnableSSL() const;

                    /**
                     * 设置Whether to enable SSL
Enumeration value:
0: Disabled
1: On
                     * @param _enableSSL Whether to enable SSL
Enumeration value:
0: Disabled
1: On
                     * 
                     */
                    void SetEnableSSL(const int64_t& _enableSSL);

                    /**
                     * 判断参数 EnableSSL 是否已赋值
                     * @return EnableSSL 是否已赋值
                     * 
                     */
                    bool EnableSSLHasBeenSet() const;

                private:

                    /**
                     * CKafka access address, format: domain name or IP plus port, for example, kafka.example.com:9092
                     */
                    std::string m_vip;
                    bool m_vipHasBeenSet;

                    /**
                     * Whether password authentication is required
Enumeration value:
0: No password required
1: Password required
                     */
                    int64_t m_hasPwd;
                    bool m_hasPwdHasBeenSet;

                    /**
                     * Whether to enable SSL
Enumeration value:
0: Disabled
1: On
                     */
                    int64_t m_enableSSL;
                    bool m_enableSSLHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_VIPCONFIGITEM_H_
