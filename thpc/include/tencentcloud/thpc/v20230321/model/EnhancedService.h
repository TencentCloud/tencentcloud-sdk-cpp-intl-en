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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_ENHANCEDSERVICE_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_ENHANCEDSERVICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/thpc/v20230321/model/RunSecurityServiceEnabled.h>
#include <tencentcloud/thpc/v20230321/model/RunMonitorServiceEnabled.h>
#include <tencentcloud/thpc/v20230321/model/RunAutomationServiceEnabled.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Describes the enablement status and settings of enhanced services for the instance, such as Cloud Security, Tencent Cloud Observability Platform, and other instance agents.
                */
                class EnhancedService : public AbstractModel
                {
                public:
                    EnhancedService();
                    ~EnhancedService() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Enable Cloud Security Service. If this parameter is not specified, Cloud Security Service is enabled by default.
                     * @return SecurityService Enable Cloud Security Service. If this parameter is not specified, Cloud Security Service is enabled by default.
                     * 
                     */
                    RunSecurityServiceEnabled GetSecurityService() const;

                    /**
                     * 设置Enable Cloud Security Service. If this parameter is not specified, Cloud Security Service is enabled by default.
                     * @param _securityService Enable Cloud Security Service. If this parameter is not specified, Cloud Security Service is enabled by default.
                     * 
                     */
                    void SetSecurityService(const RunSecurityServiceEnabled& _securityService);

                    /**
                     * 判断参数 SecurityService 是否已赋值
                     * @return SecurityService 是否已赋值
                     * 
                     */
                    bool SecurityServiceHasBeenSet() const;

                    /**
                     * 获取Enable Tencent Cloud Observability Platform Service. If this parameter is not specified, Tencent Cloud Observability Platform Service is enabled by default.
                     * @return MonitorService Enable Tencent Cloud Observability Platform Service. If this parameter is not specified, Tencent Cloud Observability Platform Service is enabled by default.
                     * 
                     */
                    RunMonitorServiceEnabled GetMonitorService() const;

                    /**
                     * 设置Enable Tencent Cloud Observability Platform Service. If this parameter is not specified, Tencent Cloud Observability Platform Service is enabled by default.
                     * @param _monitorService Enable Tencent Cloud Observability Platform Service. If this parameter is not specified, Tencent Cloud Observability Platform Service is enabled by default.
                     * 
                     */
                    void SetMonitorService(const RunMonitorServiceEnabled& _monitorService);

                    /**
                     * 判断参数 MonitorService 是否已赋值
                     * @return MonitorService 是否已赋值
                     * 
                     */
                    bool MonitorServiceHasBeenSet() const;

                    /**
                     * 获取Enable TencentCloud Automation Tools (TAT). If this parameter is not specified, TencentCloud Automation Tools is enabled by default.
                     * @return AutomationService Enable TencentCloud Automation Tools (TAT). If this parameter is not specified, TencentCloud Automation Tools is enabled by default.
                     * 
                     */
                    RunAutomationServiceEnabled GetAutomationService() const;

                    /**
                     * 设置Enable TencentCloud Automation Tools (TAT). If this parameter is not specified, TencentCloud Automation Tools is enabled by default.
                     * @param _automationService Enable TencentCloud Automation Tools (TAT). If this parameter is not specified, TencentCloud Automation Tools is enabled by default.
                     * 
                     */
                    void SetAutomationService(const RunAutomationServiceEnabled& _automationService);

                    /**
                     * 判断参数 AutomationService 是否已赋值
                     * @return AutomationService 是否已赋值
                     * 
                     */
                    bool AutomationServiceHasBeenSet() const;

                private:

                    /**
                     * Enable Cloud Security Service. If this parameter is not specified, Cloud Security Service is enabled by default.
                     */
                    RunSecurityServiceEnabled m_securityService;
                    bool m_securityServiceHasBeenSet;

                    /**
                     * Enable Tencent Cloud Observability Platform Service. If this parameter is not specified, Tencent Cloud Observability Platform Service is enabled by default.
                     */
                    RunMonitorServiceEnabled m_monitorService;
                    bool m_monitorServiceHasBeenSet;

                    /**
                     * Enable TencentCloud Automation Tools (TAT). If this parameter is not specified, TencentCloud Automation Tools is enabled by default.
                     */
                    RunAutomationServiceEnabled m_automationService;
                    bool m_automationServiceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_ENHANCEDSERVICE_H_
