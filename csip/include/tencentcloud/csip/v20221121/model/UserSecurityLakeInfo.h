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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_USERSECURITYLAKEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_USERSECURITYLAKEINFO_H_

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
                * Account security lake quantity information.
                */
                class UserSecurityLakeInfo : public AbstractModel
                {
                public:
                    UserSecurityLakeInfo();
                    ~UserSecurityLakeInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取APPID
                     * @return AppID APPID
                     * 
                     */
                    int64_t GetAppID() const;

                    /**
                     * 设置APPID
                     * @param _appID APPID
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
                     * 获取UIN
                     * @return Uin UIN
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置UIN
                     * @param _uin UIN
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

                    /**
                     * 获取Affiliated department.
                     * @return NodeName Affiliated department.
                     * 
                     */
                    std::string GetNodeName() const;

                    /**
                     * 设置Affiliated department.
                     * @param _nodeName Affiliated department.
                     * 
                     */
                    void SetNodeName(const std::string& _nodeName);

                    /**
                     * 判断参数 NodeName 是否已赋值
                     * @return NodeName 是否已赋值
                     * 
                     */
                    bool NodeNameHasBeenSet() const;

                    /**
                     * 获取Log access volume under the account.
                     * @return LogIngestion Log access volume under the account.
                     * 
                     */
                    int64_t GetLogIngestion() const;

                    /**
                     * 设置Log access volume under the account.
                     * @param _logIngestion Log access volume under the account.
                     * 
                     */
                    void SetLogIngestion(const int64_t& _logIngestion);

                    /**
                     * 判断参数 LogIngestion 是否已赋值
                     * @return LogIngestion 是否已赋值
                     * 
                     */
                    bool LogIngestionHasBeenSet() const;

                    /**
                     * 获取Log storage volume under the account.
                     * @return LogStorage Log storage volume under the account.
                     * 
                     */
                    int64_t GetLogStorage() const;

                    /**
                     * 设置Log storage volume under the account.
                     * @param _logStorage Log storage volume under the account.
                     * 
                     */
                    void SetLogStorage(const int64_t& _logStorage);

                    /**
                     * 判断参数 LogStorage 是否已赋值
                     * @return LogStorage 是否已赋值
                     * 
                     */
                    bool LogStorageHasBeenSet() const;

                    /**
                     * 获取Whether it is shared. 1: shared; 2: not shared.
                     * @return IsShared Whether it is shared. 1: shared; 2: not shared.
                     * 
                     */
                    int64_t GetIsShared() const;

                    /**
                     * 设置Whether it is shared. 1: shared; 2: not shared.
                     * @param _isShared Whether it is shared. 1: shared; 2: not shared.
                     * 
                     */
                    void SetIsShared(const int64_t& _isShared);

                    /**
                     * 判断参数 IsShared 是否已赋值
                     * @return IsShared 是否已赋值
                     * 
                     */
                    bool IsSharedHasBeenSet() const;

                    /**
                     * 获取Whether it is purchased separately. 1-Purchased separately; 2-Not purchased separately.
                     * @return IsSelfBuy Whether it is purchased separately. 1-Purchased separately; 2-Not purchased separately.
                     * 
                     */
                    int64_t GetIsSelfBuy() const;

                    /**
                     * 设置Whether it is purchased separately. 1-Purchased separately; 2-Not purchased separately.
                     * @param _isSelfBuy Whether it is purchased separately. 1-Purchased separately; 2-Not purchased separately.
                     * 
                     */
                    void SetIsSelfBuy(const int64_t& _isSelfBuy);

                    /**
                     * 判断参数 IsSelfBuy 是否已赋值
                     * @return IsSelfBuy 是否已赋值
                     * 
                     */
                    bool IsSelfBuyHasBeenSet() const;

                    /**
                     * 获取Quota source account.
                     * @return ShareFromAppID Quota source account.
                     * 
                     */
                    int64_t GetShareFromAppID() const;

                    /**
                     * 设置Quota source account.
                     * @param _shareFromAppID Quota source account.
                     * 
                     */
                    void SetShareFromAppID(const int64_t& _shareFromAppID);

                    /**
                     * 判断参数 ShareFromAppID 是否已赋值
                     * @return ShareFromAppID 是否已赋值
                     * 
                     */
                    bool ShareFromAppIDHasBeenSet() const;

                    /**
                     * 获取Whether it is isolated.
                     * @return IsIsolating Whether it is isolated.
                     * 
                     */
                    bool GetIsIsolating() const;

                    /**
                     * 设置Whether it is isolated.
                     * @param _isIsolating Whether it is isolated.
                     * 
                     */
                    void SetIsIsolating(const bool& _isIsolating);

                    /**
                     * 判断参数 IsIsolating 是否已赋值
                     * @return IsIsolating 是否已赋值
                     * 
                     */
                    bool IsIsolatingHasBeenSet() const;

                    /**
                     * 获取Whether it is being cleaned.
                     * @return IsDataCleaning Whether it is being cleaned.
                     * 
                     */
                    bool GetIsDataCleaning() const;

                    /**
                     * 设置Whether it is being cleaned.
                     * @param _isDataCleaning Whether it is being cleaned.
                     * 
                     */
                    void SetIsDataCleaning(const bool& _isDataCleaning);

                    /**
                     * 判断参数 IsDataCleaning 是否已赋值
                     * @return IsDataCleaning 是否已赋值
                     * 
                     */
                    bool IsDataCleaningHasBeenSet() const;

                    /**
                     * 获取Cloud type.
                     * @return CloudType Cloud type.
                     * 
                     */
                    int64_t GetCloudType() const;

                    /**
                     * 设置Cloud type.
                     * @param _cloudType Cloud type.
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
                     * APPID
                     */
                    int64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * UIN
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * Account nickname.
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * Affiliated department.
                     */
                    std::string m_nodeName;
                    bool m_nodeNameHasBeenSet;

                    /**
                     * Log access volume under the account.
                     */
                    int64_t m_logIngestion;
                    bool m_logIngestionHasBeenSet;

                    /**
                     * Log storage volume under the account.
                     */
                    int64_t m_logStorage;
                    bool m_logStorageHasBeenSet;

                    /**
                     * Whether it is shared. 1: shared; 2: not shared.
                     */
                    int64_t m_isShared;
                    bool m_isSharedHasBeenSet;

                    /**
                     * Whether it is purchased separately. 1-Purchased separately; 2-Not purchased separately.
                     */
                    int64_t m_isSelfBuy;
                    bool m_isSelfBuyHasBeenSet;

                    /**
                     * Quota source account.
                     */
                    int64_t m_shareFromAppID;
                    bool m_shareFromAppIDHasBeenSet;

                    /**
                     * Whether it is isolated.
                     */
                    bool m_isIsolating;
                    bool m_isIsolatingHasBeenSet;

                    /**
                     * Whether it is being cleaned.
                     */
                    bool m_isDataCleaning;
                    bool m_isDataCleaningHasBeenSet;

                    /**
                     * Cloud type.
                     */
                    int64_t m_cloudType;
                    bool m_cloudTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_USERSECURITYLAKEINFO_H_
