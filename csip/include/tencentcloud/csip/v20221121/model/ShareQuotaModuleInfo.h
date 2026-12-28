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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SHAREQUOTAMODULEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SHAREQUOTAMODULEINFO_H_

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
                * Shared quota information of the billing module
                */
                class ShareQuotaModuleInfo : public AbstractModel
                {
                public:
                    ShareQuotaModuleInfo();
                    ~ShareQuotaModuleInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Billing module<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scan<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scan</p>
                     * @return Module <p>Billing module<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scan<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scan</p>
                     * 
                     */
                    std::string GetModule() const;

                    /**
                     * 设置<p>Billing module<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scan<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scan</p>
                     * @param _module <p>Billing module<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scan<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scan</p>
                     * 
                     */
                    void SetModule(const std::string& _module);

                    /**
                     * 判断参数 Module 是否已赋值
                     * @return Module 是否已赋值
                     * 
                     */
                    bool ModuleHasBeenSet() const;

                    /**
                     * 获取<p>Whether the module has a valid order. true indicates that there is a valid order and it can be shared; false indicates that there is no valid order and it cannot be shared.</p>
                     * @return HasOrder <p>Whether the module has a valid order. true indicates that there is a valid order and it can be shared; false indicates that there is no valid order and it cannot be shared.</p>
                     * 
                     */
                    bool GetHasOrder() const;

                    /**
                     * 设置<p>Whether the module has a valid order. true indicates that there is a valid order and it can be shared; false indicates that there is no valid order and it cannot be shared.</p>
                     * @param _hasOrder <p>Whether the module has a valid order. true indicates that there is a valid order and it can be shared; false indicates that there is no valid order and it cannot be shared.</p>
                     * 
                     */
                    void SetHasOrder(const bool& _hasOrder);

                    /**
                     * 判断参数 HasOrder 是否已赋值
                     * @return HasOrder 是否已赋值
                     * 
                     */
                    bool HasOrderHasBeenSet() const;

                    /**
                     * 获取<p>List of AppIDs of accounts with which the module is currently shared. The maximum number is the number of organization members, and duplicates are not supported. An empty array is returned when there is no valid order.</p>
                     * @return SharedAppIDList <p>List of AppIDs of accounts with which the module is currently shared. The maximum number is the number of organization members, and duplicates are not supported. An empty array is returned when there is no valid order.</p>
                     * 
                     */
                    std::vector<int64_t> GetSharedAppIDList() const;

                    /**
                     * 设置<p>List of AppIDs of accounts with which the module is currently shared. The maximum number is the number of organization members, and duplicates are not supported. An empty array is returned when there is no valid order.</p>
                     * @param _sharedAppIDList <p>List of AppIDs of accounts with which the module is currently shared. The maximum number is the number of organization members, and duplicates are not supported. An empty array is returned when there is no valid order.</p>
                     * 
                     */
                    void SetSharedAppIDList(const std::vector<int64_t>& _sharedAppIDList);

                    /**
                     * 判断参数 SharedAppIDList 是否已赋值
                     * @return SharedAppIDList 是否已赋值
                     * 
                     */
                    bool SharedAppIDListHasBeenSet() const;

                    /**
                     * 获取<p>List of AppIDs of target accounts with which the module can be shared. The maximum number is the number of organization members, excluding the operator, accounts that have already purchased the module quota, and accounts with which the module quota has been shared by other accounts. An empty array is returned when the operator has no valid order.</p>
                     * @return ShareableAppIDList <p>List of AppIDs of target accounts with which the module can be shared. The maximum number is the number of organization members, excluding the operator, accounts that have already purchased the module quota, and accounts with which the module quota has been shared by other accounts. An empty array is returned when the operator has no valid order.</p>
                     * 
                     */
                    std::vector<int64_t> GetShareableAppIDList() const;

                    /**
                     * 设置<p>List of AppIDs of target accounts with which the module can be shared. The maximum number is the number of organization members, excluding the operator, accounts that have already purchased the module quota, and accounts with which the module quota has been shared by other accounts. An empty array is returned when the operator has no valid order.</p>
                     * @param _shareableAppIDList <p>List of AppIDs of target accounts with which the module can be shared. The maximum number is the number of organization members, excluding the operator, accounts that have already purchased the module quota, and accounts with which the module quota has been shared by other accounts. An empty array is returned when the operator has no valid order.</p>
                     * 
                     */
                    void SetShareableAppIDList(const std::vector<int64_t>& _shareableAppIDList);

                    /**
                     * 判断参数 ShareableAppIDList 是否已赋值
                     * @return ShareableAppIDList 是否已赋值
                     * 
                     */
                    bool ShareableAppIDListHasBeenSet() const;

                    /**
                     * 获取<p>Reason why the module cannot be shared. Returned only when the target account is a single member. An empty string is returned when the module can be shared. When the module cannot be shared, the value is the same as the exclusion reason of the ModifyShareQuota API:<br>SELF: The target account is the operator.<br>SELF_BOUGHT: The target account has already purchased the module quota.<br>SHARED_BY_OTHER: The module quota has been shared with the target account by another account.<br>NO_ORDER: The operator has no valid order for the module.<br>When the target account consists of multiple members, this parameter is always an empty string. Determine the shareable accounts through ShareableAppIDList.</p>
                     * @return NonShareableReason <p>Reason why the module cannot be shared. Returned only when the target account is a single member. An empty string is returned when the module can be shared. When the module cannot be shared, the value is the same as the exclusion reason of the ModifyShareQuota API:<br>SELF: The target account is the operator.<br>SELF_BOUGHT: The target account has already purchased the module quota.<br>SHARED_BY_OTHER: The module quota has been shared with the target account by another account.<br>NO_ORDER: The operator has no valid order for the module.<br>When the target account consists of multiple members, this parameter is always an empty string. Determine the shareable accounts through ShareableAppIDList.</p>
                     * 
                     */
                    std::string GetNonShareableReason() const;

                    /**
                     * 设置<p>Reason why the module cannot be shared. Returned only when the target account is a single member. An empty string is returned when the module can be shared. When the module cannot be shared, the value is the same as the exclusion reason of the ModifyShareQuota API:<br>SELF: The target account is the operator.<br>SELF_BOUGHT: The target account has already purchased the module quota.<br>SHARED_BY_OTHER: The module quota has been shared with the target account by another account.<br>NO_ORDER: The operator has no valid order for the module.<br>When the target account consists of multiple members, this parameter is always an empty string. Determine the shareable accounts through ShareableAppIDList.</p>
                     * @param _nonShareableReason <p>Reason why the module cannot be shared. Returned only when the target account is a single member. An empty string is returned when the module can be shared. When the module cannot be shared, the value is the same as the exclusion reason of the ModifyShareQuota API:<br>SELF: The target account is the operator.<br>SELF_BOUGHT: The target account has already purchased the module quota.<br>SHARED_BY_OTHER: The module quota has been shared with the target account by another account.<br>NO_ORDER: The operator has no valid order for the module.<br>When the target account consists of multiple members, this parameter is always an empty string. Determine the shareable accounts through ShareableAppIDList.</p>
                     * 
                     */
                    void SetNonShareableReason(const std::string& _nonShareableReason);

                    /**
                     * 判断参数 NonShareableReason 是否已赋值
                     * @return NonShareableReason 是否已赋值
                     * 
                     */
                    bool NonShareableReasonHasBeenSet() const;

                private:

                    /**
                     * <p>Billing module<br>Valid values:<br>AKSK: Cloud API anomaly monitoring<br>DNS: DNS threat monitoring<br>SDL: Log analysis<br>DSPM: Data security posture management<br>CSPM: Cloud security posture management<br>CWP: Host security<br>IMAGE_SCAN: Container image scan<br>CONTAINER: Container security<br>NET_SCAN: Network vulnerability scan</p>
                     */
                    std::string m_module;
                    bool m_moduleHasBeenSet;

                    /**
                     * <p>Whether the module has a valid order. true indicates that there is a valid order and it can be shared; false indicates that there is no valid order and it cannot be shared.</p>
                     */
                    bool m_hasOrder;
                    bool m_hasOrderHasBeenSet;

                    /**
                     * <p>List of AppIDs of accounts with which the module is currently shared. The maximum number is the number of organization members, and duplicates are not supported. An empty array is returned when there is no valid order.</p>
                     */
                    std::vector<int64_t> m_sharedAppIDList;
                    bool m_sharedAppIDListHasBeenSet;

                    /**
                     * <p>List of AppIDs of target accounts with which the module can be shared. The maximum number is the number of organization members, excluding the operator, accounts that have already purchased the module quota, and accounts with which the module quota has been shared by other accounts. An empty array is returned when the operator has no valid order.</p>
                     */
                    std::vector<int64_t> m_shareableAppIDList;
                    bool m_shareableAppIDListHasBeenSet;

                    /**
                     * <p>Reason why the module cannot be shared. Returned only when the target account is a single member. An empty string is returned when the module can be shared. When the module cannot be shared, the value is the same as the exclusion reason of the ModifyShareQuota API:<br>SELF: The target account is the operator.<br>SELF_BOUGHT: The target account has already purchased the module quota.<br>SHARED_BY_OTHER: The module quota has been shared with the target account by another account.<br>NO_ORDER: The operator has no valid order for the module.<br>When the target account consists of multiple members, this parameter is always an empty string. Determine the shareable accounts through ShareableAppIDList.</p>
                     */
                    std::string m_nonShareableReason;
                    bool m_nonShareableReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SHAREQUOTAMODULEINFO_H_
