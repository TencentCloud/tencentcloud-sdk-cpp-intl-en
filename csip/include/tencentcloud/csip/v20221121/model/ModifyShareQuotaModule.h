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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAMODULE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAMODULE_H_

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
                * Single-module shared account editing item
                */
                class ModifyShareQuotaModule : public AbstractModel
                {
                public:
                    ModifyShareQuotaModule();
                    ~ModifyShareQuotaModule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Billing module
Valid values:
AKSK: cloud API exception monitoring
DNS: DNS threat monitoring
SDL: log analysis
DSPM: data security posture management
CSPM: cloud security posture management
CWP: host security
IMAGE_SCAN: container image scan
CONTAINER: container security
NET_SCAN: network vulnerability scan
                     * @return Module Billing module
Valid values:
AKSK: cloud API exception monitoring
DNS: DNS threat monitoring
SDL: log analysis
DSPM: data security posture management
CSPM: cloud security posture management
CWP: host security
IMAGE_SCAN: container image scan
CONTAINER: container security
NET_SCAN: network vulnerability scan
                     * 
                     */
                    std::string GetModule() const;

                    /**
                     * 设置Billing module
Valid values:
AKSK: cloud API exception monitoring
DNS: DNS threat monitoring
SDL: log analysis
DSPM: data security posture management
CSPM: cloud security posture management
CWP: host security
IMAGE_SCAN: container image scan
CONTAINER: container security
NET_SCAN: network vulnerability scan
                     * @param _module Billing module
Valid values:
AKSK: cloud API exception monitoring
DNS: DNS threat monitoring
SDL: log analysis
DSPM: data security posture management
CSPM: cloud security posture management
CWP: host security
IMAGE_SCAN: container image scan
CONTAINER: container security
NET_SCAN: network vulnerability scan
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
                     * 获取Final list of shared account AppIDs for this module (full replacement).
Input limits: Must be member accounts within the organization, up to the number of organization members. Duplicate accounts are automatically deduplicated. Unmanageable accounts are removed with NOT_MANAGED. Accounts may not be in the list selected by MemberId this time, but must be within the manageable scope of the order account. Passing an empty array (or omitting this field) means disabling sharing for this module.
                     * @return SharedAppIDList Final list of shared account AppIDs for this module (full replacement).
Input limits: Must be member accounts within the organization, up to the number of organization members. Duplicate accounts are automatically deduplicated. Unmanageable accounts are removed with NOT_MANAGED. Accounts may not be in the list selected by MemberId this time, but must be within the manageable scope of the order account. Passing an empty array (or omitting this field) means disabling sharing for this module.
                     * 
                     */
                    std::vector<int64_t> GetSharedAppIDList() const;

                    /**
                     * 设置Final list of shared account AppIDs for this module (full replacement).
Input limits: Must be member accounts within the organization, up to the number of organization members. Duplicate accounts are automatically deduplicated. Unmanageable accounts are removed with NOT_MANAGED. Accounts may not be in the list selected by MemberId this time, but must be within the manageable scope of the order account. Passing an empty array (or omitting this field) means disabling sharing for this module.
                     * @param _sharedAppIDList Final list of shared account AppIDs for this module (full replacement).
Input limits: Must be member accounts within the organization, up to the number of organization members. Duplicate accounts are automatically deduplicated. Unmanageable accounts are removed with NOT_MANAGED. Accounts may not be in the list selected by MemberId this time, but must be within the manageable scope of the order account. Passing an empty array (or omitting this field) means disabling sharing for this module.
                     * 
                     */
                    void SetSharedAppIDList(const std::vector<int64_t>& _sharedAppIDList);

                    /**
                     * 判断参数 SharedAppIDList 是否已赋值
                     * @return SharedAppIDList 是否已赋值
                     * 
                     */
                    bool SharedAppIDListHasBeenSet() const;

                private:

                    /**
                     * Billing module
Valid values:
AKSK: cloud API exception monitoring
DNS: DNS threat monitoring
SDL: log analysis
DSPM: data security posture management
CSPM: cloud security posture management
CWP: host security
IMAGE_SCAN: container image scan
CONTAINER: container security
NET_SCAN: network vulnerability scan
                     */
                    std::string m_module;
                    bool m_moduleHasBeenSet;

                    /**
                     * Final list of shared account AppIDs for this module (full replacement).
Input limits: Must be member accounts within the organization, up to the number of organization members. Duplicate accounts are automatically deduplicated. Unmanageable accounts are removed with NOT_MANAGED. Accounts may not be in the list selected by MemberId this time, but must be within the manageable scope of the order account. Passing an empty array (or omitting this field) means disabling sharing for this module.
                     */
                    std::vector<int64_t> m_sharedAppIDList;
                    bool m_sharedAppIDListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAMODULE_H_
