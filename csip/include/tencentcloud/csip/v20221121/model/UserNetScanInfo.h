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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_USERNETSCANINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_USERNETSCANINFO_H_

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
                * Network risk scan quota information of the account
                */
                class UserNetScanInfo : public AbstractModel
                {
                public:
                    UserNetScanInfo();
                    ~UserNetScanInfo() = default;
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
                     * 获取Account UIN. If the account is not a group member, this parameter is an empty string.
                     * @return Uin Account UIN. If the account is not a group member, this parameter is an empty string.
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置Account UIN. If the account is not a group member, this parameter is an empty string.
                     * @param _uin Account UIN. If the account is not a group member, this parameter is an empty string.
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
                     * 获取Account nickname. If the account is not a group member, this parameter is an empty string.
                     * @return NickName Account nickname. If the account is not a group member, this parameter is an empty string.
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置Account nickname. If the account is not a group member, this parameter is an empty string.
                     * @param _nickName Account nickname. If the account is not a group member, this parameter is an empty string.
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
                     * 获取Network risk scan quota of the order to which the account belongs, in the unit of times. For a trial order, this parameter is the trial quota. If there is no quota, this parameter is 0.
                     * @return NetScanNum Network risk scan quota of the order to which the account belongs, in the unit of times. For a trial order, this parameter is the trial quota. If there is no quota, this parameter is 0.
                     * 
                     */
                    int64_t GetNetScanNum() const;

                    /**
                     * 设置Network risk scan quota of the order to which the account belongs, in the unit of times. For a trial order, this parameter is the trial quota. If there is no quota, this parameter is 0.
                     * @param _netScanNum Network risk scan quota of the order to which the account belongs, in the unit of times. For a trial order, this parameter is the trial quota. If there is no quota, this parameter is 0.
                     * 
                     */
                    void SetNetScanNum(const int64_t& _netScanNum);

                    /**
                     * 判断参数 NetScanNum 是否已赋值
                     * @return NetScanNum 是否已赋值
                     * 
                     */
                    bool NetScanNumHasBeenSet() const;

                    /**
                     * 获取Quota used by the order to which the account belongs in the current billing cycle, in the unit of times. It is reset by billing cycle and includes the consumption of shared accounts. If there is no quota, this parameter is 0.
                     * @return UsedCount Quota used by the order to which the account belongs in the current billing cycle, in the unit of times. It is reset by billing cycle and includes the consumption of shared accounts. If there is no quota, this parameter is 0.
                     * 
                     */
                    int64_t GetUsedCount() const;

                    /**
                     * 设置Quota used by the order to which the account belongs in the current billing cycle, in the unit of times. It is reset by billing cycle and includes the consumption of shared accounts. If there is no quota, this parameter is 0.
                     * @param _usedCount Quota used by the order to which the account belongs in the current billing cycle, in the unit of times. It is reset by billing cycle and includes the consumption of shared accounts. If there is no quota, this parameter is 0.
                     * 
                     */
                    void SetUsedCount(const int64_t& _usedCount);

                    /**
                     * 判断参数 UsedCount 是否已赋值
                     * @return UsedCount 是否已赋值
                     * 
                     */
                    bool UsedCountHasBeenSet() const;

                    /**
                     * 获取Indicates whether the network risk scan quota is shared by other accounts
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     * @return IsShared Indicates whether the network risk scan quota is shared by other accounts
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     * 
                     */
                    int64_t GetIsShared() const;

                    /**
                     * 设置Indicates whether the network risk scan quota is shared by other accounts
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     * @param _isShared Indicates whether the network risk scan quota is shared by other accounts
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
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
                     * 获取Indicates whether the account has purchased the network risk scan quota independently (including orders in the official, isolated, and trial states)
Valid values:
1: Purchased independently
2: Not purchased independently
                     * @return IsSelfBuy Indicates whether the account has purchased the network risk scan quota independently (including orders in the official, isolated, and trial states)
Valid values:
1: Purchased independently
2: Not purchased independently
                     * 
                     */
                    int64_t GetIsSelfBuy() const;

                    /**
                     * 设置Indicates whether the account has purchased the network risk scan quota independently (including orders in the official, isolated, and trial states)
Valid values:
1: Purchased independently
2: Not purchased independently
                     * @param _isSelfBuy Indicates whether the account has purchased the network risk scan quota independently (including orders in the official, isolated, and trial states)
Valid values:
1: Purchased independently
2: Not purchased independently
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
                     * 获取AppID of the account to which the quota belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     * @return ShareFromAppID AppID of the account to which the quota belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     * 
                     */
                    int64_t GetShareFromAppID() const;

                    /**
                     * 设置AppID of the account to which the quota belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     * @param _shareFromAppID AppID of the account to which the quota belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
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
                     * 获取Role of the account in the group
Valid values:
admin: administrator
delegatedAdmin: delegated administrator
member: member
If the account is not a member of the group, this parameter is an empty string.
                     * @return Role Role of the account in the group
Valid values:
admin: administrator
delegatedAdmin: delegated administrator
member: member
If the account is not a member of the group, this parameter is an empty string.
                     * 
                     */
                    std::string GetRole() const;

                    /**
                     * 设置Role of the account in the group
Valid values:
admin: administrator
delegatedAdmin: delegated administrator
member: member
If the account is not a member of the group, this parameter is an empty string.
                     * @param _role Role of the account in the group
Valid values:
admin: administrator
delegatedAdmin: delegated administrator
member: member
If the account is not a member of the group, this parameter is an empty string.
                     * 
                     */
                    void SetRole(const std::string& _role);

                    /**
                     * 判断参数 Role 是否已赋值
                     * @return Role 是否已赋值
                     * 
                     */
                    bool RoleHasBeenSet() const;

                    /**
                     * 获取Name of the department to which the account belongs. If no department is set, this parameter is an empty string.
                     * @return Department Name of the department to which the account belongs. If no department is set, this parameter is an empty string.
                     * 
                     */
                    std::string GetDepartment() const;

                    /**
                     * 设置Name of the department to which the account belongs. If no department is set, this parameter is an empty string.
                     * @param _department Name of the department to which the account belongs. If no department is set, this parameter is an empty string.
                     * 
                     */
                    void SetDepartment(const std::string& _department);

                    /**
                     * 判断参数 Department 是否已赋值
                     * @return Department 是否已赋值
                     * 
                     */
                    bool DepartmentHasBeenSet() const;

                    /**
                     * 获取Cloud type of the account
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
6: Tencent Private Cloud
                     * @return CloudType Cloud type of the account
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
6: Tencent Private Cloud
                     * 
                     */
                    int64_t GetCloudType() const;

                    /**
                     * 设置Cloud type of the account
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
6: Tencent Private Cloud
                     * @param _cloudType Cloud type of the account
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
6: Tencent Private Cloud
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
                     * Account AppID.
                     */
                    int64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * Account UIN. If the account is not a group member, this parameter is an empty string.
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * Account nickname. If the account is not a group member, this parameter is an empty string.
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * Network risk scan quota of the order to which the account belongs, in the unit of times. For a trial order, this parameter is the trial quota. If there is no quota, this parameter is 0.
                     */
                    int64_t m_netScanNum;
                    bool m_netScanNumHasBeenSet;

                    /**
                     * Quota used by the order to which the account belongs in the current billing cycle, in the unit of times. It is reset by billing cycle and includes the consumption of shared accounts. If there is no quota, this parameter is 0.
                     */
                    int64_t m_usedCount;
                    bool m_usedCountHasBeenSet;

                    /**
                     * Indicates whether the network risk scan quota is shared by other accounts
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     */
                    int64_t m_isShared;
                    bool m_isSharedHasBeenSet;

                    /**
                     * Indicates whether the account has purchased the network risk scan quota independently (including orders in the official, isolated, and trial states)
Valid values:
1: Purchased independently
2: Not purchased independently
                     */
                    int64_t m_isSelfBuy;
                    bool m_isSelfBuyHasBeenSet;

                    /**
                     * AppID of the account to which the quota belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     */
                    int64_t m_shareFromAppID;
                    bool m_shareFromAppIDHasBeenSet;

                    /**
                     * Role of the account in the group
Valid values:
admin: administrator
delegatedAdmin: delegated administrator
member: member
If the account is not a member of the group, this parameter is an empty string.
                     */
                    std::string m_role;
                    bool m_roleHasBeenSet;

                    /**
                     * Name of the department to which the account belongs. If no department is set, this parameter is an empty string.
                     */
                    std::string m_department;
                    bool m_departmentHasBeenSet;

                    /**
                     * Cloud type of the account
Valid values:
0: Tencent Cloud
1: Amazon Web Services
2: Microsoft Azure
3: Google Cloud
4: Alibaba Cloud
5: Huawei Cloud
6: Tencent Private Cloud
                     */
                    int64_t m_cloudType;
                    bool m_cloudTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_USERNETSCANINFO_H_
