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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SHAREQUOTAAPPINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SHAREQUOTAAPPINFO_H_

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
                * Account information.
                */
                class ShareQuotaAppInfo : public AbstractModel
                {
                public:
                    ShareQuotaAppInfo();
                    ~ShareQuotaAppInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取AppID of the account.
                     * @return AppID AppID of the account.
                     * 
                     */
                    int64_t GetAppID() const;

                    /**
                     * 设置AppID of the account.
                     * @param _appID AppID of the account.
                     * 
                     */
                    void SetAppID(const int64_t& _appID);

                    /**
                     * 判断参数 AppID 是否已赋值
                     * @return AppID 是否已赋值
                     * 
                     */
                    bool AppIDHasBeenSet() const;

                    /**
                     * 获取UIN of the account.
                     * @return Uin UIN of the account.
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置UIN of the account.
                     * @param _uin UIN of the account.
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取Account nickname. For multi-cloud accounts, the identifier name specified by the account is returned first.
                     * @return NickName Account nickname. For multi-cloud accounts, the identifier name specified by the account is returned first.
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置Account nickname. For multi-cloud accounts, the identifier name specified by the account is returned first.
                     * @param _nickName Account nickname. For multi-cloud accounts, the identifier name specified by the account is returned first.
                     * 
                     */
                    void SetNickName(const std::string& _nickName);

                    /**
                     * 判断参数 NickName 是否已赋值
                     * @return NickName 是否已赋值
                     * 
                     */
                    bool NickNameHasBeenSet() const;

                    /**
                     * 获取Cloud type of the account.
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
                     * @return CloudType Cloud type of the account.
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
                     * 
                     */
                    int64_t GetCloudType() const;

                    /**
                     * 设置Cloud type of the account.
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
                     * @param _cloudType Cloud type of the account.
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
                     * 
                     */
                    void SetCloudType(const int64_t& _cloudType);

                    /**
                     * 判断参数 CloudType 是否已赋值
                     * @return CloudType 是否已赋值
                     * 
                     */
                    bool CloudTypeHasBeenSet() const;

                private:

                    /**
                     * AppID of the account.
                     */
                    int64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * UIN of the account.
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * Account nickname. For multi-cloud accounts, the identifier name specified by the account is returned first.
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * Cloud type of the account.
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
                     */
                    int64_t m_cloudType;
                    bool m_cloudTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SHAREQUOTAAPPINFO_H_
