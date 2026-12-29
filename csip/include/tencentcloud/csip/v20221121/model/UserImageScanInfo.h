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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_USERIMAGESCANINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_USERIMAGESCANINFO_H_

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
                * Container image scanning quota information of the account.
                */
                class UserImageScanInfo : public AbstractModel
                {
                public:
                    UserImageScanInfo();
                    ~UserImageScanInfo() = default;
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
                     * 获取Account UIN. If the account is not a member of the organization, this parameter is an empty string.
                     * @return Uin Account UIN. If the account is not a member of the organization, this parameter is an empty string.
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置Account UIN. If the account is not a member of the organization, this parameter is an empty string.
                     * @param _uin Account UIN. If the account is not a member of the organization, this parameter is an empty string.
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
                     * 获取Account nickname. If the account is not a member of the organization, this parameter is an empty string.
                     * @return NickName Account nickname. If the account is not a member of the organization, this parameter is an empty string.
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置Account nickname. If the account is not a member of the organization, this parameter is an empty string.
                     * @param _nickName Account nickname. If the account is not a member of the organization, this parameter is an empty string.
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
                     * 获取Container image scanning quota of the corresponding order, in the unit of times. For a formal order, this parameter indicates the purchased quota. For a trial order, this parameter indicates the trial quota. If no quota is available, this parameter is 0.
                     * @return ImageScanNum Container image scanning quota of the corresponding order, in the unit of times. For a formal order, this parameter indicates the purchased quota. For a trial order, this parameter indicates the trial quota. If no quota is available, this parameter is 0.
                     * 
                     */
                    int64_t GetImageScanNum() const;

                    /**
                     * 设置Container image scanning quota of the corresponding order, in the unit of times. For a formal order, this parameter indicates the purchased quota. For a trial order, this parameter indicates the trial quota. If no quota is available, this parameter is 0.
                     * @param _imageScanNum Container image scanning quota of the corresponding order, in the unit of times. For a formal order, this parameter indicates the purchased quota. For a trial order, this parameter indicates the trial quota. If no quota is available, this parameter is 0.
                     * 
                     */
                    void SetImageScanNum(const int64_t& _imageScanNum);

                    /**
                     * 判断参数 ImageScanNum 是否已赋值
                     * @return ImageScanNum 是否已赋值
                     * 
                     */
                    bool ImageScanNumHasBeenSet() const;

                    /**
                     * 获取Quota used by the corresponding order in the current billing cycle, in the unit of times. This parameter is reset in each billing cycle. If no quota is available, this parameter is 0.
                     * @return UsedCount Quota used by the corresponding order in the current billing cycle, in the unit of times. This parameter is reset in each billing cycle. If no quota is available, this parameter is 0.
                     * 
                     */
                    int64_t GetUsedCount() const;

                    /**
                     * 设置Quota used by the corresponding order in the current billing cycle, in the unit of times. This parameter is reset in each billing cycle. If no quota is available, this parameter is 0.
                     * @param _usedCount Quota used by the corresponding order in the current billing cycle, in the unit of times. This parameter is reset in each billing cycle. If no quota is available, this parameter is 0.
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
                     * 获取Whether the corresponding order is a trial order.
Valid values:
0: Non-trial (formal order, isolated order, or no order)
1: Trial
The quota fields of trial orders and formal orders have the same semantics. The frontend uses this parameter to identify accounts in trial.
                     * @return TrialStatus Whether the corresponding order is a trial order.
Valid values:
0: Non-trial (formal order, isolated order, or no order)
1: Trial
The quota fields of trial orders and formal orders have the same semantics. The frontend uses this parameter to identify accounts in trial.
                     * 
                     */
                    int64_t GetTrialStatus() const;

                    /**
                     * 设置Whether the corresponding order is a trial order.
Valid values:
0: Non-trial (formal order, isolated order, or no order)
1: Trial
The quota fields of trial orders and formal orders have the same semantics. The frontend uses this parameter to identify accounts in trial.
                     * @param _trialStatus Whether the corresponding order is a trial order.
Valid values:
0: Non-trial (formal order, isolated order, or no order)
1: Trial
The quota fields of trial orders and formal orders have the same semantics. The frontend uses this parameter to identify accounts in trial.
                     * 
                     */
                    void SetTrialStatus(const int64_t& _trialStatus);

                    /**
                     * 判断参数 TrialStatus 是否已赋值
                     * @return TrialStatus 是否已赋值
                     * 
                     */
                    bool TrialStatusHasBeenSet() const;

                    /**
                     * 获取Whether the container image scanning quota is shared with other accounts.
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     * @return IsShared Whether the container image scanning quota is shared with other accounts.
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     * 
                     */
                    int64_t GetIsShared() const;

                    /**
                     * 设置Whether the container image scanning quota is shared with other accounts.
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     * @param _isShared Whether the container image scanning quota is shared with other accounts.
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
                     * 获取Whether the container image scanning quota is purchased independently (including formal, isolated, and trial orders).
Valid values:
1: Purchased independently
2: Not purchased independently
                     * @return IsSelfBuy Whether the container image scanning quota is purchased independently (including formal, isolated, and trial orders).
Valid values:
1: Purchased independently
2: Not purchased independently
                     * 
                     */
                    int64_t GetIsSelfBuy() const;

                    /**
                     * 设置Whether the container image scanning quota is purchased independently (including formal, isolated, and trial orders).
Valid values:
1: Purchased independently
2: Not purchased independently
                     * @param _isSelfBuy Whether the container image scanning quota is purchased independently (including formal, isolated, and trial orders).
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
                     * 获取AppID of the account to which the quota order belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     * @return ShareFromAppID AppID of the account to which the quota order belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     * 
                     */
                    int64_t GetShareFromAppID() const;

                    /**
                     * 设置AppID of the account to which the quota order belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     * @param _shareFromAppID AppID of the account to which the quota order belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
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
                     * 获取Nickname of the account corresponding to ShareFromAppID. If there is no quota or the account is not a group member, this parameter is an empty string.
                     * @return ShareFromNickName Nickname of the account corresponding to ShareFromAppID. If there is no quota or the account is not a group member, this parameter is an empty string.
                     * 
                     */
                    std::string GetShareFromNickName() const;

                    /**
                     * 设置Nickname of the account corresponding to ShareFromAppID. If there is no quota or the account is not a group member, this parameter is an empty string.
                     * @param _shareFromNickName Nickname of the account corresponding to ShareFromAppID. If there is no quota or the account is not a group member, this parameter is an empty string.
                     * 
                     */
                    void SetShareFromNickName(const std::string& _shareFromNickName);

                    /**
                     * 判断参数 ShareFromNickName 是否已赋值
                     * @return ShareFromNickName 是否已赋值
                     * 
                     */
                    bool ShareFromNickNameHasBeenSet() const;

                    /**
                     * 获取Role of the account in the group
Valid values:
admin: Administrator
delegatedAdmin: Delegated administrator
member: Member
If the account is not a group member, this parameter is an empty string.
                     * @return Role Role of the account in the group
Valid values:
admin: Administrator
delegatedAdmin: Delegated administrator
member: Member
If the account is not a group member, this parameter is an empty string.
                     * 
                     */
                    std::string GetRole() const;

                    /**
                     * 设置Role of the account in the group
Valid values:
admin: Administrator
delegatedAdmin: Delegated administrator
member: Member
If the account is not a group member, this parameter is an empty string.
                     * @param _role Role of the account in the group
Valid values:
admin: Administrator
delegatedAdmin: Delegated administrator
member: Member
If the account is not a group member, this parameter is an empty string.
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
                     * 获取Department name of the account. If no department is set, this parameter is an empty string.
                     * @return Department Department name of the account. If no department is set, this parameter is an empty string.
                     * 
                     */
                    std::string GetDepartment() const;

                    /**
                     * 设置Department name of the account. If no department is set, this parameter is an empty string.
                     * @param _department Department name of the account. If no department is set, this parameter is an empty string.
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
                     * Account UIN. If the account is not a member of the organization, this parameter is an empty string.
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * Account nickname. If the account is not a member of the organization, this parameter is an empty string.
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * Container image scanning quota of the corresponding order, in the unit of times. For a formal order, this parameter indicates the purchased quota. For a trial order, this parameter indicates the trial quota. If no quota is available, this parameter is 0.
                     */
                    int64_t m_imageScanNum;
                    bool m_imageScanNumHasBeenSet;

                    /**
                     * Quota used by the corresponding order in the current billing cycle, in the unit of times. This parameter is reset in each billing cycle. If no quota is available, this parameter is 0.
                     */
                    int64_t m_usedCount;
                    bool m_usedCountHasBeenSet;

                    /**
                     * Whether the corresponding order is a trial order.
Valid values:
0: Non-trial (formal order, isolated order, or no order)
1: Trial
The quota fields of trial orders and formal orders have the same semantics. The frontend uses this parameter to identify accounts in trial.
                     */
                    int64_t m_trialStatus;
                    bool m_trialStatusHasBeenSet;

                    /**
                     * Whether the container image scanning quota is shared with other accounts.
Valid values:
1: Shared
2: Not shared
If the account has purchased the quota independently, this parameter is always 2.
                     */
                    int64_t m_isShared;
                    bool m_isSharedHasBeenSet;

                    /**
                     * Whether the container image scanning quota is purchased independently (including formal, isolated, and trial orders).
Valid values:
1: Purchased independently
2: Not purchased independently
                     */
                    int64_t m_isSelfBuy;
                    bool m_isSelfBuyHasBeenSet;

                    /**
                     * AppID of the account to which the quota order belongs. If the quota is purchased independently, this parameter is the account itself. If the quota is shared, this parameter is the account that shares the quota. If there is no quota, this parameter is 0.
                     */
                    int64_t m_shareFromAppID;
                    bool m_shareFromAppIDHasBeenSet;

                    /**
                     * Nickname of the account corresponding to ShareFromAppID. If there is no quota or the account is not a group member, this parameter is an empty string.
                     */
                    std::string m_shareFromNickName;
                    bool m_shareFromNickNameHasBeenSet;

                    /**
                     * Role of the account in the group
Valid values:
admin: Administrator
delegatedAdmin: Delegated administrator
member: Member
If the account is not a group member, this parameter is an empty string.
                     */
                    std::string m_role;
                    bool m_roleHasBeenSet;

                    /**
                     * Department name of the account. If no department is set, this parameter is an empty string.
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

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_USERIMAGESCANINFO_H_
