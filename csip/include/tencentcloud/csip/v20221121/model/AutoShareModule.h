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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AUTOSHAREMODULE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AUTOSHAREMODULE_H_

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
                * Auto-sharing module information.
                */
                class AutoShareModule : public AbstractModel
                {
                public:
                    AutoShareModule();
                    ~AutoShareModule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Billing module
Valid values:
AKSK: Cloud API anomaly monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning.
                     * @return Module Billing module
Valid values:
AKSK: Cloud API anomaly monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning.
                     * 
                     */
                    std::string GetModule() const;

                    /**
                     * 设置Billing module
Valid values:
AKSK: Cloud API anomaly monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning.
                     * @param _module Billing module
Valid values:
AKSK: Cloud API anomaly monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning.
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
                     * 获取Indicates whether the module is enabled in the saved configuration. true indicates that automatic sharing is enabled, and false indicates that it is not enabled.
                     * @return Enabled Indicates whether the module is enabled in the saved configuration. true indicates that automatic sharing is enabled, and false indicates that it is not enabled.
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置Indicates whether the module is enabled in the saved configuration. true indicates that automatic sharing is enabled, and false indicates that it is not enabled.
                     * @param _enabled Indicates whether the module is enabled in the saved configuration. true indicates that automatic sharing is enabled, and false indicates that it is not enabled.
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                private:

                    /**
                     * Billing module
Valid values:
AKSK: Cloud API anomaly monitoring
DNS: DNS threat monitoring
SDL: Log analysis
DSPM: Data security posture management
CSPM: Cloud security posture management
CWP: Host security
IMAGE_SCAN: Container image scanning
CONTAINER: Container security
NET_SCAN: Network vulnerability scanning.
                     */
                    std::string m_module;
                    bool m_moduleHasBeenSet;

                    /**
                     * Indicates whether the module is enabled in the saved configuration. true indicates that automatic sharing is enabled, and false indicates that it is not enabled.
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AUTOSHAREMODULE_H_
