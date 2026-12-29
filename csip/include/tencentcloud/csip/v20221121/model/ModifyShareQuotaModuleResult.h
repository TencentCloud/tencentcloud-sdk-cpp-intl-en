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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAMODULERESULT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAMODULERESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/SkippedAppInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Processing result of a single module
                */
                class ModifyShareQuotaModuleResult : public AbstractModel
                {
                public:
                    ModifyShareQuotaModuleResult();
                    ~ModifyShareQuotaModuleResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Billing module
Valid values:
AKSK: Cloud API exception monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning
                     * @return Module Billing module
Valid values:
AKSK: Cloud API exception monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning
                     * 
                     */
                    std::string GetModule() const;

                    /**
                     * 设置Billing module
Valid values:
AKSK: Cloud API exception monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning
                     * @param _module Billing module
Valid values:
AKSK: Cloud API exception monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning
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
                     * 获取Indicates whether the module is written successfully. true indicates success, and false indicates failure. For the failure cause, see Msg.
                     * @return Status Indicates whether the module is written successfully. true indicates success, and false indicates failure. For the failure cause, see Msg.
                     * 
                     */
                    bool GetStatus() const;

                    /**
                     * 设置Indicates whether the module is written successfully. true indicates success, and false indicates failure. For the failure cause, see Msg.
                     * @param _status Indicates whether the module is written successfully. true indicates success, and false indicates failure. For the failure cause, see Msg.
                     * 
                     */
                    void SetStatus(const bool& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取Module-level result description. If the write is successful, the value is success; if all incoming accounts are removed, the value is all shared appids skipped; if the write fails, the value is the failure cause (for example, no active order).
                     * @return Msg Module-level result description. If the write is successful, the value is success; if all incoming accounts are removed, the value is all shared appids skipped; if the write fails, the value is the failure cause (for example, no active order).
                     * 
                     */
                    std::string GetMsg() const;

                    /**
                     * 设置Module-level result description. If the write is successful, the value is success; if all incoming accounts are removed, the value is all shared appids skipped; if the write fails, the value is the failure cause (for example, no active order).
                     * @param _msg Module-level result description. If the write is successful, the value is success; if all incoming accounts are removed, the value is all shared appids skipped; if the write fails, the value is the failure cause (for example, no active order).
                     * 
                     */
                    void SetMsg(const std::string& _msg);

                    /**
                     * 判断参数 Msg 是否已赋值
                     * @return Msg 是否已赋值
                     * 
                     */
                    bool MsgHasBeenSet() const;

                    /**
                     * 获取List of account AppIDs that are actually written to sharing for this module (conflicting accounts are removed). The maximum number is the number of organization members. Duplicate values are not supported. If the module fails, this parameter is an empty array.
                     * @return SuccessAppIDList List of account AppIDs that are actually written to sharing for this module (conflicting accounts are removed). The maximum number is the number of organization members. Duplicate values are not supported. If the module fails, this parameter is an empty array.
                     * 
                     */
                    std::vector<int64_t> GetSuccessAppIDList() const;

                    /**
                     * 设置List of account AppIDs that are actually written to sharing for this module (conflicting accounts are removed). The maximum number is the number of organization members. Duplicate values are not supported. If the module fails, this parameter is an empty array.
                     * @param _successAppIDList List of account AppIDs that are actually written to sharing for this module (conflicting accounts are removed). The maximum number is the number of organization members. Duplicate values are not supported. If the module fails, this parameter is an empty array.
                     * 
                     */
                    void SetSuccessAppIDList(const std::vector<int64_t>& _successAppIDList);

                    /**
                     * 判断参数 SuccessAppIDList 是否已赋值
                     * @return SuccessAppIDList 是否已赋值
                     * 
                     */
                    bool SuccessAppIDListHasBeenSet() const;

                    /**
                     * 获取List of accounts removed from this module and the removal reasons. The maximum number is the number of organization members. If no account is removed, this parameter is an empty array.
                     * @return SkippedAppIDList List of accounts removed from this module and the removal reasons. The maximum number is the number of organization members. If no account is removed, this parameter is an empty array.
                     * 
                     */
                    std::vector<SkippedAppInfo> GetSkippedAppIDList() const;

                    /**
                     * 设置List of accounts removed from this module and the removal reasons. The maximum number is the number of organization members. If no account is removed, this parameter is an empty array.
                     * @param _skippedAppIDList List of accounts removed from this module and the removal reasons. The maximum number is the number of organization members. If no account is removed, this parameter is an empty array.
                     * 
                     */
                    void SetSkippedAppIDList(const std::vector<SkippedAppInfo>& _skippedAppIDList);

                    /**
                     * 判断参数 SkippedAppIDList 是否已赋值
                     * @return SkippedAppIDList 是否已赋值
                     * 
                     */
                    bool SkippedAppIDListHasBeenSet() const;

                private:

                    /**
                     * Billing module
Valid values:
AKSK: Cloud API exception monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning
                     */
                    std::string m_module;
                    bool m_moduleHasBeenSet;

                    /**
                     * Indicates whether the module is written successfully. true indicates success, and false indicates failure. For the failure cause, see Msg.
                     */
                    bool m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * Module-level result description. If the write is successful, the value is success; if all incoming accounts are removed, the value is all shared appids skipped; if the write fails, the value is the failure cause (for example, no active order).
                     */
                    std::string m_msg;
                    bool m_msgHasBeenSet;

                    /**
                     * List of account AppIDs that are actually written to sharing for this module (conflicting accounts are removed). The maximum number is the number of organization members. Duplicate values are not supported. If the module fails, this parameter is an empty array.
                     */
                    std::vector<int64_t> m_successAppIDList;
                    bool m_successAppIDListHasBeenSet;

                    /**
                     * List of accounts removed from this module and the removal reasons. The maximum number is the number of organization members. If no account is removed, this parameter is an empty array.
                     */
                    std::vector<SkippedAppInfo> m_skippedAppIDList;
                    bool m_skippedAppIDListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAMODULERESULT_H_
