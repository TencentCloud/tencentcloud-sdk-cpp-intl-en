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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEORGANIZATIONAUTOSHARECONFIGRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEORGANIZATIONAUTOSHARECONFIGRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/AutoShareModule.h>
#include <tencentcloud/csip/v20221121/model/AutoShareOwnerAccount.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeOrganizationAutoShareConfig response structure.
                */
                class DescribeOrganizationAutoShareConfigResponse : public AbstractModel
                {
                public:
                    DescribeOrganizationAutoShareConfigResponse();
                    ~DescribeOrganizationAutoShareConfigResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Auto share switch. true indicates that auto share is enabled, and false indicates that it is disabled. If no configuration has been saved, false is returned.
                     * @return Enabled Auto share switch. true indicates that auto share is enabled, and false indicates that it is disabled. If no configuration has been saved, false is returned.
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取AppID of the order account that serves as the share source. If no configuration has been saved, the AppID of the current account is returned.
                     * @return OwnerAppID AppID of the order account that serves as the share source. If no configuration has been saved, the AppID of the current account is returned.
                     * 
                     */
                    int64_t GetOwnerAppID() const;

                    /**
                     * 判断参数 OwnerAppID 是否已赋值
                     * @return OwnerAppID 是否已赋值
                     * 
                     */
                    bool OwnerAppIDHasBeenSet() const;

                    /**
                     * 获取Reason why the saved order account is invalid. An empty string indicates that the account is normal or no configuration has been saved.
Valid values:
OWNER_LEFT_ORGANIZATION: The order account has left the organization.
OWNER_NOT_ADMIN: The order account is still in the organization but is no longer an admin or delegated admin.
Note: During the invalidity period, auto share is suspended, the original configuration is still displayed, and you need to select an order account again and save it.
                     * @return OwnerInvalidReason Reason why the saved order account is invalid. An empty string indicates that the account is normal or no configuration has been saved.
Valid values:
OWNER_LEFT_ORGANIZATION: The order account has left the organization.
OWNER_NOT_ADMIN: The order account is still in the organization but is no longer an admin or delegated admin.
Note: During the invalidity period, auto share is suspended, the original configuration is still displayed, and you need to select an order account again and save it.
                     * 
                     */
                    std::string GetOwnerInvalidReason() const;

                    /**
                     * 判断参数 OwnerInvalidReason 是否已赋值
                     * @return OwnerInvalidReason 是否已赋值
                     * 
                     */
                    bool OwnerInvalidReasonHasBeenSet() const;

                    /**
                     * 获取Indicates whether the order account can manage all organization members. true indicates that the order account can manage all members, and false indicates that the order account can manage only some members or has become invalid.
Note: If OwnerInvalidReason is empty and this field is false, the order account manages only some members. Auto share is still executed based on its management scope, but you need to select an order account that can manage all organization members before saving again.
                     * @return OwnerManageAllMembers Indicates whether the order account can manage all organization members. true indicates that the order account can manage all members, and false indicates that the order account can manage only some members or has become invalid.
Note: If OwnerInvalidReason is empty and this field is false, the order account manages only some members. Auto share is still executed based on its management scope, but you need to select an order account that can manage all organization members before saving again.
                     * 
                     */
                    bool GetOwnerManageAllMembers() const;

                    /**
                     * 判断参数 OwnerManageAllMembers 是否已赋值
                     * @return OwnerManageAllMembers 是否已赋值
                     * 
                     */
                    bool OwnerManageAllMembersHasBeenSet() const;

                    /**
                     * 获取Account scope of auto share
Valid values:
ALL: All organization accounts
ADMIN: Admin and delegated admin
Note: An empty string is returned if no configuration has been saved.
                     * @return AccountScope Account scope of auto share
Valid values:
ALL: All organization accounts
ADMIN: Admin and delegated admin
Note: An empty string is returned if no configuration has been saved.
                     * 
                     */
                    std::string GetAccountScope() const;

                    /**
                     * 判断参数 AccountScope 是否已赋值
                     * @return AccountScope 是否已赋值
                     * 
                     */
                    bool AccountScopeHasBeenSet() const;

                    /**
                     * 获取Auto share configuration of the unified share billing module, returned in ascending order by module enum values. There are 8 modules in total, excluding COS audit. Enabled indicates whether auto share is enabled for the module. To share COS audit, use the ModifyCosAuditMonitorAccount API.
                     * @return ModuleList Auto share configuration of the unified share billing module, returned in ascending order by module enum values. There are 8 modules in total, excluding COS audit. Enabled indicates whether auto share is enabled for the module. To share COS audit, use the ModifyCosAuditMonitorAccount API.
                     * 
                     */
                    std::vector<AutoShareModule> GetModuleList() const;

                    /**
                     * 判断参数 ModuleList 是否已赋值
                     * @return ModuleList 是否已赋值
                     * 
                     */
                    bool ModuleListHasBeenSet() const;

                    /**
                     * 获取List of account information that can be used as the source order account for sharing. It includes the current account itself or accounts within its management scope among the current organization admins and delegated admins. Delegated admins that manage only some members are also returned, and are distinguished by ManageAllMembers. Such accounts cannot be saved as order accounts. If a saved order account is not in the list, select an order account from the list again and save it.
                     * @return OwnerAccountList List of account information that can be used as the source order account for sharing. It includes the current account itself or accounts within its management scope among the current organization admins and delegated admins. Delegated admins that manage only some members are also returned, and are distinguished by ManageAllMembers. Such accounts cannot be saved as order accounts. If a saved order account is not in the list, select an order account from the list again and save it.
                     * 
                     */
                    std::vector<AutoShareOwnerAccount> GetOwnerAccountList() const;

                    /**
                     * 判断参数 OwnerAccountList 是否已赋值
                     * @return OwnerAccountList 是否已赋值
                     * 
                     */
                    bool OwnerAccountListHasBeenSet() const;

                private:

                    /**
                     * Auto share switch. true indicates that auto share is enabled, and false indicates that it is disabled. If no configuration has been saved, false is returned.
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * AppID of the order account that serves as the share source. If no configuration has been saved, the AppID of the current account is returned.
                     */
                    int64_t m_ownerAppID;
                    bool m_ownerAppIDHasBeenSet;

                    /**
                     * Reason why the saved order account is invalid. An empty string indicates that the account is normal or no configuration has been saved.
Valid values:
OWNER_LEFT_ORGANIZATION: The order account has left the organization.
OWNER_NOT_ADMIN: The order account is still in the organization but is no longer an admin or delegated admin.
Note: During the invalidity period, auto share is suspended, the original configuration is still displayed, and you need to select an order account again and save it.
                     */
                    std::string m_ownerInvalidReason;
                    bool m_ownerInvalidReasonHasBeenSet;

                    /**
                     * Indicates whether the order account can manage all organization members. true indicates that the order account can manage all members, and false indicates that the order account can manage only some members or has become invalid.
Note: If OwnerInvalidReason is empty and this field is false, the order account manages only some members. Auto share is still executed based on its management scope, but you need to select an order account that can manage all organization members before saving again.
                     */
                    bool m_ownerManageAllMembers;
                    bool m_ownerManageAllMembersHasBeenSet;

                    /**
                     * Account scope of auto share
Valid values:
ALL: All organization accounts
ADMIN: Admin and delegated admin
Note: An empty string is returned if no configuration has been saved.
                     */
                    std::string m_accountScope;
                    bool m_accountScopeHasBeenSet;

                    /**
                     * Auto share configuration of the unified share billing module, returned in ascending order by module enum values. There are 8 modules in total, excluding COS audit. Enabled indicates whether auto share is enabled for the module. To share COS audit, use the ModifyCosAuditMonitorAccount API.
                     */
                    std::vector<AutoShareModule> m_moduleList;
                    bool m_moduleListHasBeenSet;

                    /**
                     * List of account information that can be used as the source order account for sharing. It includes the current account itself or accounts within its management scope among the current organization admins and delegated admins. Delegated admins that manage only some members are also returned, and are distinguished by ManageAllMembers. Such accounts cannot be saved as order accounts. If a saved order account is not in the list, select an order account from the list again and save it.
                     */
                    std::vector<AutoShareOwnerAccount> m_ownerAccountList;
                    bool m_ownerAccountListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEORGANIZATIONAUTOSHARECONFIGRESPONSE_H_
