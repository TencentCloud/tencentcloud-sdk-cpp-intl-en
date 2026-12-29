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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_POSTPAYRESOURCEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_POSTPAYRESOURCEINFO_H_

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
                * Postpaid resource information.
                */
                class PostPayResourceInfo : public AbstractModel
                {
                public:
                    PostPayResourceInfo();
                    ~PostPayResourceInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Postpaid module
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security detection
CONTAINER_POST: postpaid container security elastic scaling
CWP_POST: postpaid host security elastic scaling
                     * @return Module Postpaid module
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security detection
CONTAINER_POST: postpaid container security elastic scaling
CWP_POST: postpaid host security elastic scaling
                     * 
                     */
                    std::string GetModule() const;

                    /**
                     * 设置Postpaid module
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security detection
CONTAINER_POST: postpaid container security elastic scaling
CWP_POST: postpaid host security elastic scaling
                     * @param _module Postpaid module
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security detection
CONTAINER_POST: postpaid container security elastic scaling
CWP_POST: postpaid host security elastic scaling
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
                     * 获取Postpaid resource status
Valid values:
NOT_OPENED: not activated
NORMAL: normal
ISOLATED: isolated
                     * @return Status Postpaid resource status
Valid values:
NOT_OPENED: not activated
NORMAL: normal
ISOLATED: isolated
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置Postpaid resource status
Valid values:
NOT_OPENED: not activated
NORMAL: normal
ISOLATED: isolated
                     * @param _status Postpaid resource status
Valid values:
NOT_OPENED: not activated
NORMAL: normal
ISOLATED: isolated
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取Postpaid resource ID. It is an empty string when the service is not activated.
                     * @return ResourceId Postpaid resource ID. It is an empty string when the service is not activated.
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置Postpaid resource ID. It is an empty string when the service is not activated.
                     * @param _resourceId Postpaid resource ID. It is an empty string when the service is not activated.
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取Resource start time. If no resource exists or the start time is empty, 1970-01-01T00:00:00Z is returned.
Parameter format: YYYY-MM-DDTHH:mm:ssZ (ISO8601 format)
                     * @return BeginTime Resource start time. If no resource exists or the start time is empty, 1970-01-01T00:00:00Z is returned.
Parameter format: YYYY-MM-DDTHH:mm:ssZ (ISO8601 format)
                     * 
                     */
                    std::string GetBeginTime() const;

                    /**
                     * 设置Resource start time. If no resource exists or the start time is empty, 1970-01-01T00:00:00Z is returned.
Parameter format: YYYY-MM-DDTHH:mm:ssZ (ISO8601 format)
                     * @param _beginTime Resource start time. If no resource exists or the start time is empty, 1970-01-01T00:00:00Z is returned.
Parameter format: YYYY-MM-DDTHH:mm:ssZ (ISO8601 format)
                     * 
                     */
                    void SetBeginTime(const std::string& _beginTime);

                    /**
                     * 判断参数 BeginTime 是否已赋值
                     * @return BeginTime 是否已赋值
                     * 
                     */
                    bool BeginTimeHasBeenSet() const;

                    /**
                     * 获取Billing items currently activated for the resource. It is returned in both normal and isolated states, and is an empty array when the service is not activated.
Postpaid purchase does not limit billing items. Whether it takes effect depends on whether it includes the expected items corresponding to the prepaid configuration, which can be used to determine whether a configuration change is required.
                     * @return InquireKeys Billing items currently activated for the resource. It is returned in both normal and isolated states, and is an empty array when the service is not activated.
Postpaid purchase does not limit billing items. Whether it takes effect depends on whether it includes the expected items corresponding to the prepaid configuration, which can be used to determine whether a configuration change is required.
                     * 
                     */
                    std::vector<std::string> GetInquireKeys() const;

                    /**
                     * 设置Billing items currently activated for the resource. It is returned in both normal and isolated states, and is an empty array when the service is not activated.
Postpaid purchase does not limit billing items. Whether it takes effect depends on whether it includes the expected items corresponding to the prepaid configuration, which can be used to determine whether a configuration change is required.
                     * @param _inquireKeys Billing items currently activated for the resource. It is returned in both normal and isolated states, and is an empty array when the service is not activated.
Postpaid purchase does not limit billing items. Whether it takes effect depends on whether it includes the expected items corresponding to the prepaid configuration, which can be used to determine whether a configuration change is required.
                     * 
                     */
                    void SetInquireKeys(const std::vector<std::string>& _inquireKeys);

                    /**
                     * 判断参数 InquireKeys 是否已赋值
                     * @return InquireKeys 是否已赋值
                     * 
                     */
                    bool InquireKeysHasBeenSet() const;

                private:

                    /**
                     * Postpaid module
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security detection
CONTAINER_POST: postpaid container security elastic scaling
CWP_POST: postpaid host security elastic scaling
                     */
                    std::string m_module;
                    bool m_moduleHasBeenSet;

                    /**
                     * Postpaid resource status
Valid values:
NOT_OPENED: not activated
NORMAL: normal
ISOLATED: isolated
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * Postpaid resource ID. It is an empty string when the service is not activated.
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * Resource start time. If no resource exists or the start time is empty, 1970-01-01T00:00:00Z is returned.
Parameter format: YYYY-MM-DDTHH:mm:ssZ (ISO8601 format)
                     */
                    std::string m_beginTime;
                    bool m_beginTimeHasBeenSet;

                    /**
                     * Billing items currently activated for the resource. It is returned in both normal and isolated states, and is an empty array when the service is not activated.
Postpaid purchase does not limit billing items. Whether it takes effect depends on whether it includes the expected items corresponding to the prepaid configuration, which can be used to determine whether a configuration change is required.
                     */
                    std::vector<std::string> m_inquireKeys;
                    bool m_inquireKeysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_POSTPAYRESOURCEINFO_H_
