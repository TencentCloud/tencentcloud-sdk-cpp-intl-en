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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSRULEREQUEST_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSRULEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * UpdateCfsRule request structure.
                */
                class UpdateCfsRuleRequest : public AbstractModel
                {
                public:
                    UpdateCfsRuleRequest();
                    ~UpdateCfsRuleRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * @return PGroupId Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * 
                     */
                    std::string GetPGroupId() const;

                    /**
                     * 设置Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * @param _pGroupId Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * 
                     */
                    void SetPGroupId(const std::string& _pGroupId);

                    /**
                     * 判断参数 PGroupId 是否已赋值
                     * @return PGroupId 是否已赋值
                     * 
                     */
                    bool PGroupIdHasBeenSet() const;

                    /**
                     * 获取Rule ID, which can be obtained through the [DescribeCfsRules](https://www.tencentcloud.com/document/api/582/38156?from_cn_redirect=1) API.
                     * @return RuleId Rule ID, which can be obtained through the [DescribeCfsRules](https://www.tencentcloud.com/document/api/582/38156?from_cn_redirect=1) API.
                     * 
                     */
                    std::string GetRuleId() const;

                    /**
                     * 设置Rule ID, which can be obtained through the [DescribeCfsRules](https://www.tencentcloud.com/document/api/582/38156?from_cn_redirect=1) API.
                     * @param _ruleId Rule ID, which can be obtained through the [DescribeCfsRules](https://www.tencentcloud.com/document/api/582/38156?from_cn_redirect=1) API.
                     * 
                     */
                    void SetRuleId(const std::string& _ruleId);

                    /**
                     * 判断参数 RuleId 是否已赋值
                     * @return RuleId 是否已赋值
                     * 
                     */
                    bool RuleIdHasBeenSet() const;

                    /**
                     * 获取Enter a single IP or IP range, such as 10.1.10.11 or 10.10.1.0/24. The default address is *, indicating that all IPs are allowed. Be sure to enter the CVM instance's private network IP.
                     * @return AuthClientIp Enter a single IP or IP range, such as 10.1.10.11 or 10.10.1.0/24. The default address is *, indicating that all IPs are allowed. Be sure to enter the CVM instance's private network IP.
                     * 
                     */
                    std::string GetAuthClientIp() const;

                    /**
                     * 设置Enter a single IP or IP range, such as 10.1.10.11 or 10.10.1.0/24. The default address is *, indicating that all IPs are allowed. Be sure to enter the CVM instance's private network IP.
                     * @param _authClientIp Enter a single IP or IP range, such as 10.1.10.11 or 10.10.1.0/24. The default address is *, indicating that all IPs are allowed. Be sure to enter the CVM instance's private network IP.
                     * 
                     */
                    void SetAuthClientIp(const std::string& _authClientIp);

                    /**
                     * 判断参数 AuthClientIp 是否已赋值
                     * @return AuthClientIp 是否已赋值
                     * 
                     */
                    bool AuthClientIpHasBeenSet() const;

                    /**
                     * 获取Read-write permissions. The value can be RO or RW. Wherein, "RO" indicates read-only and "RW" indicates read-write. It is read-only by default if not specified.
                     * @return RWPermission Read-write permissions. The value can be RO or RW. Wherein, "RO" indicates read-only and "RW" indicates read-write. It is read-only by default if not specified.
                     * 
                     */
                    std::string GetRWPermission() const;

                    /**
                     * 设置Read-write permissions. The value can be RO or RW. Wherein, "RO" indicates read-only and "RW" indicates read-write. It is read-only by default if not specified.
                     * @param _rWPermission Read-write permissions. The value can be RO or RW. Wherein, "RO" indicates read-only and "RW" indicates read-write. It is read-only by default if not specified.
                     * 
                     */
                    void SetRWPermission(const std::string& _rWPermission);

                    /**
                     * 判断参数 RWPermission 是否已赋值
                     * @return RWPermission 是否已赋值
                     * 
                     */
                    bool RWPermissionHasBeenSet() const;

                    /**
                     * 获取User permissions. Valid values: all_squash, no_all_squash, root_squash, and no_root_squash. The default value is root_squash
all_squash: All access users (including root users) are mapped to anonymous users or groups.
no_all_squash: All access users (including root users) retain their original UID/GID information.
root_squash: Maps root users to anonymous users or groups, while non-root users retain their original UID/GID information.
no_root_squash: The effect is the same as that of no_all_squash. All access users (including root users) retain their original UID/GID information.

                     * @return UserPermission User permissions. Valid values: all_squash, no_all_squash, root_squash, and no_root_squash. The default value is root_squash
all_squash: All access users (including root users) are mapped to anonymous users or groups.
no_all_squash: All access users (including root users) retain their original UID/GID information.
root_squash: Maps root users to anonymous users or groups, while non-root users retain their original UID/GID information.
no_root_squash: The effect is the same as that of no_all_squash. All access users (including root users) retain their original UID/GID information.

                     * 
                     */
                    std::string GetUserPermission() const;

                    /**
                     * 设置User permissions. Valid values: all_squash, no_all_squash, root_squash, and no_root_squash. The default value is root_squash
all_squash: All access users (including root users) are mapped to anonymous users or groups.
no_all_squash: All access users (including root users) retain their original UID/GID information.
root_squash: Maps root users to anonymous users or groups, while non-root users retain their original UID/GID information.
no_root_squash: The effect is the same as that of no_all_squash. All access users (including root users) retain their original UID/GID information.

                     * @param _userPermission User permissions. Valid values: all_squash, no_all_squash, root_squash, and no_root_squash. The default value is root_squash
all_squash: All access users (including root users) are mapped to anonymous users or groups.
no_all_squash: All access users (including root users) retain their original UID/GID information.
root_squash: Maps root users to anonymous users or groups, while non-root users retain their original UID/GID information.
no_root_squash: The effect is the same as that of no_all_squash. All access users (including root users) retain their original UID/GID information.

                     * 
                     */
                    void SetUserPermission(const std::string& _userPermission);

                    /**
                     * 判断参数 UserPermission 是否已赋值
                     * @return UserPermission 是否已赋值
                     * 
                     */
                    bool UserPermissionHasBeenSet() const;

                    /**
                     * 获取Rule priority. The parameter range is 1-100. "1" indicates the highest and "100" indicates the lowest. The default value is 100.
                     * @return Priority Rule priority. The parameter range is 1-100. "1" indicates the highest and "100" indicates the lowest. The default value is 100.
                     * 
                     */
                    int64_t GetPriority() const;

                    /**
                     * 设置Rule priority. The parameter range is 1-100. "1" indicates the highest and "100" indicates the lowest. The default value is 100.
                     * @param _priority Rule priority. The parameter range is 1-100. "1" indicates the highest and "100" indicates the lowest. The default value is 100.
                     * 
                     */
                    void SetPriority(const int64_t& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                private:

                    /**
                     * Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     */
                    std::string m_pGroupId;
                    bool m_pGroupIdHasBeenSet;

                    /**
                     * Rule ID, which can be obtained through the [DescribeCfsRules](https://www.tencentcloud.com/document/api/582/38156?from_cn_redirect=1) API.
                     */
                    std::string m_ruleId;
                    bool m_ruleIdHasBeenSet;

                    /**
                     * Enter a single IP or IP range, such as 10.1.10.11 or 10.10.1.0/24. The default address is *, indicating that all IPs are allowed. Be sure to enter the CVM instance's private network IP.
                     */
                    std::string m_authClientIp;
                    bool m_authClientIpHasBeenSet;

                    /**
                     * Read-write permissions. The value can be RO or RW. Wherein, "RO" indicates read-only and "RW" indicates read-write. It is read-only by default if not specified.
                     */
                    std::string m_rWPermission;
                    bool m_rWPermissionHasBeenSet;

                    /**
                     * User permissions. Valid values: all_squash, no_all_squash, root_squash, and no_root_squash. The default value is root_squash
all_squash: All access users (including root users) are mapped to anonymous users or groups.
no_all_squash: All access users (including root users) retain their original UID/GID information.
root_squash: Maps root users to anonymous users or groups, while non-root users retain their original UID/GID information.
no_root_squash: The effect is the same as that of no_all_squash. All access users (including root users) retain their original UID/GID information.

                     */
                    std::string m_userPermission;
                    bool m_userPermissionHasBeenSet;

                    /**
                     * Rule priority. The parameter range is 1-100. "1" indicates the highest and "100" indicates the lowest. The default value is 100.
                     */
                    int64_t m_priority;
                    bool m_priorityHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSRULEREQUEST_H_
