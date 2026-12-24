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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYORGANIZATIONAUTOSHARECONFIGREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYORGANIZATIONAUTOSHARECONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyOrganizationAutoShareConfig request structure.
                */
                class ModifyOrganizationAutoShareConfigRequest : public AbstractModel
                {
                public:
                    ModifyOrganizationAutoShareConfigRequest();
                    ~ModifyOrganizationAutoShareConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Auto-share switch. true indicates enabling or modifying the auto-share configuration, and false indicates disabling auto-share.<br>Note: When disabling, only Enabled=false can be passed in. Passing in other fields returns a parameter error. Disabling only stops subsequent auto-sharing and does not revoke existing shares.</p>
                     * @return Enabled <p>Auto-share switch. true indicates enabling or modifying the auto-share configuration, and false indicates disabling auto-share.<br>Note: When disabling, only Enabled=false can be passed in. Passing in other fields returns a parameter error. Disabling only stops subsequent auto-sharing and does not revoke existing shares.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Auto-share switch. true indicates enabling or modifying the auto-share configuration, and false indicates disabling auto-share.<br>Note: When disabling, only Enabled=false can be passed in. Passing in other fields returns a parameter error. Disabling only stops subsequent auto-sharing and does not revoke existing shares.</p>
                     * @param _enabled <p>Auto-share switch. true indicates enabling or modifying the auto-share configuration, and false indicates disabling auto-share.<br>Note: When disabling, only Enabled=false can be passed in. Passing in other fields returns a parameter error. Disabling only stops subsequent auto-sharing and does not revoke existing shares.</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>AppID of the order account that serves as the sharing source.<br>Note: This parameter is required when Enabled is true. It must be the administrator or delegated administrator account of the current organization, and it must be able to manage all organization members (a delegated administrator that can manage only some members cannot be selected). You can obtain this value through the DescribeOrganizationAutoShareConfig API.</p>
                     * @return OwnerAppID <p>AppID of the order account that serves as the sharing source.<br>Note: This parameter is required when Enabled is true. It must be the administrator or delegated administrator account of the current organization, and it must be able to manage all organization members (a delegated administrator that can manage only some members cannot be selected). You can obtain this value through the DescribeOrganizationAutoShareConfig API.</p>
                     * 
                     */
                    int64_t GetOwnerAppID() const;

                    /**
                     * 设置<p>AppID of the order account that serves as the sharing source.<br>Note: This parameter is required when Enabled is true. It must be the administrator or delegated administrator account of the current organization, and it must be able to manage all organization members (a delegated administrator that can manage only some members cannot be selected). You can obtain this value through the DescribeOrganizationAutoShareConfig API.</p>
                     * @param _ownerAppID <p>AppID of the order account that serves as the sharing source.<br>Note: This parameter is required when Enabled is true. It must be the administrator or delegated administrator account of the current organization, and it must be able to manage all organization members (a delegated administrator that can manage only some members cannot be selected). You can obtain this value through the DescribeOrganizationAutoShareConfig API.</p>
                     * 
                     */
                    void SetOwnerAppID(const int64_t& _ownerAppID);

                    /**
                     * 判断参数 OwnerAppID 是否已赋值
                     * @return OwnerAppID 是否已赋值
                     * 
                     */
                    bool OwnerAppIDHasBeenSet() const;

                    /**
                     * 获取<p>Account scope for auto-sharing. Valid values:<br>ALL: All organization accounts<br>ADMIN: Administrator and delegated administrators<br>Note: This parameter is required when Enabled is true.</p>
                     * @return AccountScope <p>Account scope for auto-sharing. Valid values:<br>ALL: All organization accounts<br>ADMIN: Administrator and delegated administrators<br>Note: This parameter is required when Enabled is true.</p>
                     * 
                     */
                    std::string GetAccountScope() const;

                    /**
                     * 设置<p>Account scope for auto-sharing. Valid values:<br>ALL: All organization accounts<br>ADMIN: Administrator and delegated administrators<br>Note: This parameter is required when Enabled is true.</p>
                     * @param _accountScope <p>Account scope for auto-sharing. Valid values:<br>ALL: All organization accounts<br>ADMIN: Administrator and delegated administrators<br>Note: This parameter is required when Enabled is true.</p>
                     * 
                     */
                    void SetAccountScope(const std::string& _accountScope);

                    /**
                     * 判断参数 AccountScope 是否已赋值
                     * @return AccountScope 是否已赋值
                     * 
                     */
                    bool AccountScopeHasBeenSet() const;

                    /**
                     * 获取<p>List of billing modules for which auto-sharing is enabled.<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scanning<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scanning<br>RASP: Application protection<br>Note: This parameter is required when Enabled is true. Pass in at least one item, up to 9 items, and duplicates are not supported. Modules of the same order table cannot be passed in at the same time. COS audit does not support organization auto-sharing. Use the ModifyCosAuditMonitorAccount API to maintain sharing.</p>
                     * @return ModuleList <p>List of billing modules for which auto-sharing is enabled.<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scanning<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scanning<br>RASP: Application protection<br>Note: This parameter is required when Enabled is true. Pass in at least one item, up to 9 items, and duplicates are not supported. Modules of the same order table cannot be passed in at the same time. COS audit does not support organization auto-sharing. Use the ModifyCosAuditMonitorAccount API to maintain sharing.</p>
                     * 
                     */
                    std::vector<std::string> GetModuleList() const;

                    /**
                     * 设置<p>List of billing modules for which auto-sharing is enabled.<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scanning<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scanning<br>RASP: Application protection<br>Note: This parameter is required when Enabled is true. Pass in at least one item, up to 9 items, and duplicates are not supported. Modules of the same order table cannot be passed in at the same time. COS audit does not support organization auto-sharing. Use the ModifyCosAuditMonitorAccount API to maintain sharing.</p>
                     * @param _moduleList <p>List of billing modules for which auto-sharing is enabled.<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scanning<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scanning<br>RASP: Application protection<br>Note: This parameter is required when Enabled is true. Pass in at least one item, up to 9 items, and duplicates are not supported. Modules of the same order table cannot be passed in at the same time. COS audit does not support organization auto-sharing. Use the ModifyCosAuditMonitorAccount API to maintain sharing.</p>
                     * 
                     */
                    void SetModuleList(const std::vector<std::string>& _moduleList);

                    /**
                     * 判断参数 ModuleList 是否已赋值
                     * @return ModuleList 是否已赋值
                     * 
                     */
                    bool ModuleListHasBeenSet() const;

                private:

                    /**
                     * <p>Auto-share switch. true indicates enabling or modifying the auto-share configuration, and false indicates disabling auto-share.<br>Note: When disabling, only Enabled=false can be passed in. Passing in other fields returns a parameter error. Disabling only stops subsequent auto-sharing and does not revoke existing shares.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>AppID of the order account that serves as the sharing source.<br>Note: This parameter is required when Enabled is true. It must be the administrator or delegated administrator account of the current organization, and it must be able to manage all organization members (a delegated administrator that can manage only some members cannot be selected). You can obtain this value through the DescribeOrganizationAutoShareConfig API.</p>
                     */
                    int64_t m_ownerAppID;
                    bool m_ownerAppIDHasBeenSet;

                    /**
                     * <p>Account scope for auto-sharing. Valid values:<br>ALL: All organization accounts<br>ADMIN: Administrator and delegated administrators<br>Note: This parameter is required when Enabled is true.</p>
                     */
                    std::string m_accountScope;
                    bool m_accountScopeHasBeenSet;

                    /**
                     * <p>List of billing modules for which auto-sharing is enabled.<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scanning<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scanning<br>RASP: Application protection<br>Note: This parameter is required when Enabled is true. Pass in at least one item, up to 9 items, and duplicates are not supported. Modules of the same order table cannot be passed in at the same time. COS audit does not support organization auto-sharing. Use the ModifyCosAuditMonitorAccount API to maintain sharing.</p>
                     */
                    std::vector<std::string> m_moduleList;
                    bool m_moduleListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYORGANIZATIONAUTOSHARECONFIGREQUEST_H_
