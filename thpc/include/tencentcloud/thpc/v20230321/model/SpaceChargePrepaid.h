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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_SPACECHARGEPREPAID_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_SPACECHARGEPREPAID_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Describes the billing mode of the workspace.
                */
                class SpaceChargePrepaid : public AbstractModel
                {
                public:
                    SpaceChargePrepaid();
                    ~SpaceChargePrepaid() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Purchase duration of the instance, in months. Valid values: 1, 2, 3, 12, 24, and 36. Default value: 1.
                     * @return Period Purchase duration of the instance, in months. Valid values: 1, 2, 3, 12, 24, and 36. Default value: 1.
                     * 
                     */
                    int64_t GetPeriod() const;

                    /**
                     * 设置Purchase duration of the instance, in months. Valid values: 1, 2, 3, 12, 24, and 36. Default value: 1.
                     * @param _period Purchase duration of the instance, in months. Valid values: 1, 2, 3, 12, 24, and 36. Default value: 1.
                     * 
                     */
                    void SetPeriod(const int64_t& _period);

                    /**
                     * 判断参数 Period 是否已赋值
                     * @return Period 是否已赋值
                     * 
                     */
                    bool PeriodHasBeenSet() const;

                    /**
                     * 获取Auto-renewal flag. Valid values:

NOTIFY_AND_AUTO_RENEW: Notify on expiration and auto-renew

NOTIFY_AND_MANUAL_RENEW: Notify on expiration without auto-renewal

DISABLE_NOTIFY_AND_MANUAL_RENEW: No notification on expiration and no auto-renewal


Default value: NOTIFY_AND_MANUAL_RENEW. If this parameter is set to NOTIFY_AND_AUTO_RENEW, the instance will be automatically renewed on a monthly basis upon expiration if the account balance is sufficient.
                     * @return RenewFlag Auto-renewal flag. Valid values:

NOTIFY_AND_AUTO_RENEW: Notify on expiration and auto-renew

NOTIFY_AND_MANUAL_RENEW: Notify on expiration without auto-renewal

DISABLE_NOTIFY_AND_MANUAL_RENEW: No notification on expiration and no auto-renewal


Default value: NOTIFY_AND_MANUAL_RENEW. If this parameter is set to NOTIFY_AND_AUTO_RENEW, the instance will be automatically renewed on a monthly basis upon expiration if the account balance is sufficient.
                     * 
                     */
                    std::string GetRenewFlag() const;

                    /**
                     * 设置Auto-renewal flag. Valid values:

NOTIFY_AND_AUTO_RENEW: Notify on expiration and auto-renew

NOTIFY_AND_MANUAL_RENEW: Notify on expiration without auto-renewal

DISABLE_NOTIFY_AND_MANUAL_RENEW: No notification on expiration and no auto-renewal


Default value: NOTIFY_AND_MANUAL_RENEW. If this parameter is set to NOTIFY_AND_AUTO_RENEW, the instance will be automatically renewed on a monthly basis upon expiration if the account balance is sufficient.
                     * @param _renewFlag Auto-renewal flag. Valid values:

NOTIFY_AND_AUTO_RENEW: Notify on expiration and auto-renew

NOTIFY_AND_MANUAL_RENEW: Notify on expiration without auto-renewal

DISABLE_NOTIFY_AND_MANUAL_RENEW: No notification on expiration and no auto-renewal


Default value: NOTIFY_AND_MANUAL_RENEW. If this parameter is set to NOTIFY_AND_AUTO_RENEW, the instance will be automatically renewed on a monthly basis upon expiration if the account balance is sufficient.
                     * 
                     */
                    void SetRenewFlag(const std::string& _renewFlag);

                    /**
                     * 判断参数 RenewFlag 是否已赋值
                     * @return RenewFlag 是否已赋值
                     * 
                     */
                    bool RenewFlagHasBeenSet() const;

                private:

                    /**
                     * Purchase duration of the instance, in months. Valid values: 1, 2, 3, 12, 24, and 36. Default value: 1.
                     */
                    int64_t m_period;
                    bool m_periodHasBeenSet;

                    /**
                     * Auto-renewal flag. Valid values:

NOTIFY_AND_AUTO_RENEW: Notify on expiration and auto-renew

NOTIFY_AND_MANUAL_RENEW: Notify on expiration without auto-renewal

DISABLE_NOTIFY_AND_MANUAL_RENEW: No notification on expiration and no auto-renewal


Default value: NOTIFY_AND_MANUAL_RENEW. If this parameter is set to NOTIFY_AND_AUTO_RENEW, the instance will be automatically renewed on a monthly basis upon expiration if the account balance is sufficient.
                     */
                    std::string m_renewFlag;
                    bool m_renewFlagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_SPACECHARGEPREPAID_H_
