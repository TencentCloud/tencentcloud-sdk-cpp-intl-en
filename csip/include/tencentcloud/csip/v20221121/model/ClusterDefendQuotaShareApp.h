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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTASHAREAPP_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTASHAREAPP_H_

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
                * Shared account information.
                */
                class ClusterDefendQuotaShareApp : public AbstractModel
                {
                public:
                    ClusterDefendQuotaShareApp();
                    ~ClusterDefendQuotaShareApp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Account AppID.
                     * @return AppID Account AppID.
                     * 
                     */
                    int64_t GetAppID() const;

                    /**
                     * 设置Account AppID.
                     * @param _appID Account AppID.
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
                     * 获取Account UIN.
                     * @return Uin Account UIN.
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置Account UIN.
                     * @param _uin Account UIN.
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
                     * 获取Account nickname.
                     * @return NickName Account nickname.
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置Account nickname.
                     * @param _nickName Account nickname.
                     * 
                     */
                    void SetNickName(const std::string& _nickName);

                    /**
                     * 判断参数 NickName 是否已赋值
                     * @return NickName 是否已赋值
                     * 
                     */
                    bool NickNameHasBeenSet() const;

                private:

                    /**
                     * Account AppID.
                     */
                    int64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * Account UIN.
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * Account nickname.
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTASHAREAPP_H_
