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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISPAYITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISPAYITEM_H_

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
                * Details of a single log analysis entitlement.
                */
                class LogAnalysisPayItem : public AbstractModel
                {
                public:
                    LogAnalysisPayItem();
                    ~LogAnalysisPayItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Entitlement type. Valid values: paid: paid order; granted: granted entitlement.
                     * @return ItemType Entitlement type. Valid values: paid: paid order; granted: granted entitlement.
                     * 
                     */
                    std::string GetItemType() const;

                    /**
                     * 设置Entitlement type. Valid values: paid: paid order; granted: granted entitlement.
                     * @param _itemType Entitlement type. Valid values: paid: paid order; granted: granted entitlement.
                     * 
                     */
                    void SetItemType(const std::string& _itemType);

                    /**
                     * 判断参数 ItemType 是否已赋值
                     * @return ItemType 是否已赋值
                     * 
                     */
                    bool ItemTypeHasBeenSet() const;

                    /**
                     * 获取Log storage capacity (GB).
                     * @return LogStorage Log storage capacity (GB).
                     * 
                     */
                    int64_t GetLogStorage() const;

                    /**
                     * 设置Log storage capacity (GB).
                     * @param _logStorage Log storage capacity (GB).
                     * 
                     */
                    void SetLogStorage(const int64_t& _logStorage);

                    /**
                     * 判断参数 LogStorage 是否已赋值
                     * @return LogStorage 是否已赋值
                     * 
                     */
                    bool LogStorageHasBeenSet() const;

                    /**
                     * 获取Log collection volume (GB).
                     * @return LogIngestion Log collection volume (GB).
                     * 
                     */
                    int64_t GetLogIngestion() const;

                    /**
                     * 设置Log collection volume (GB).
                     * @param _logIngestion Log collection volume (GB).
                     * 
                     */
                    void SetLogIngestion(const int64_t& _logIngestion);

                    /**
                     * 判断参数 LogIngestion 是否已赋值
                     * @return LogIngestion 是否已赋值
                     * 
                     */
                    bool LogIngestionHasBeenSet() const;

                    /**
                     * 获取Entitlement effective time.
                     * @return BeginTime Entitlement effective time.
                     * 
                     */
                    std::string GetBeginTime() const;

                    /**
                     * 设置Entitlement effective time.
                     * @param _beginTime Entitlement effective time.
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
                     * 获取Entitlement expiration time.
                     * @return EndTime Entitlement expiration time.
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置Entitlement expiration time.
                     * @param _endTime Entitlement expiration time.
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取Order status. Valid values: 0: Not purchased; 1: Normal; 2: Isolated; 3: Destroyed.
                     * @return OrderStatus Order status. Valid values: 0: Not purchased; 1: Normal; 2: Isolated; 3: Destroyed.
                     * 
                     */
                    int64_t GetOrderStatus() const;

                    /**
                     * 设置Order status. Valid values: 0: Not purchased; 1: Normal; 2: Isolated; 3: Destroyed.
                     * @param _orderStatus Order status. Valid values: 0: Not purchased; 1: Normal; 2: Isolated; 3: Destroyed.
                     * 
                     */
                    void SetOrderStatus(const int64_t& _orderStatus);

                    /**
                     * 判断参数 OrderStatus 是否已赋值
                     * @return OrderStatus 是否已赋值
                     * 
                     */
                    bool OrderStatusHasBeenSet() const;

                    /**
                     * 获取Payment mode. Valid values: 0: postpaid; 1: prepaid.
                     * @return PayMode Payment mode. Valid values: 0: postpaid; 1: prepaid.
                     * 
                     */
                    int64_t GetPayMode() const;

                    /**
                     * 设置Payment mode. Valid values: 0: postpaid; 1: prepaid.
                     * @param _payMode Payment mode. Valid values: 0: postpaid; 1: prepaid.
                     * 
                     */
                    void SetPayMode(const int64_t& _payMode);

                    /**
                     * 判断参数 PayMode 是否已赋值
                     * @return PayMode 是否已赋值
                     * 
                     */
                    bool PayModeHasBeenSet() const;

                    /**
                     * 获取Auto-renewal flag. Valid values: 0: Not set; 1: Auto-renewal; 2: No auto-renewal (the value is always 0 for granted entitlements).
                     * @return AutoRenew Auto-renewal flag. Valid values: 0: Not set; 1: Auto-renewal; 2: No auto-renewal (the value is always 0 for granted entitlements).
                     * 
                     */
                    int64_t GetAutoRenew() const;

                    /**
                     * 设置Auto-renewal flag. Valid values: 0: Not set; 1: Auto-renewal; 2: No auto-renewal (the value is always 0 for granted entitlements).
                     * @param _autoRenew Auto-renewal flag. Valid values: 0: Not set; 1: Auto-renewal; 2: No auto-renewal (the value is always 0 for granted entitlements).
                     * 
                     */
                    void SetAutoRenew(const int64_t& _autoRenew);

                    /**
                     * 判断参数 AutoRenew 是否已赋值
                     * @return AutoRenew 是否已赋值
                     * 
                     */
                    bool AutoRenewHasBeenSet() const;

                    /**
                     * 获取Purchase duration.
                     * @return TimeSpan Purchase duration.
                     * 
                     */
                    int64_t GetTimeSpan() const;

                    /**
                     * 设置Purchase duration.
                     * @param _timeSpan Purchase duration.
                     * 
                     */
                    void SetTimeSpan(const int64_t& _timeSpan);

                    /**
                     * 判断参数 TimeSpan 是否已赋值
                     * @return TimeSpan 是否已赋值
                     * 
                     */
                    bool TimeSpanHasBeenSet() const;

                    /**
                     * 获取Duration unit.
                     * @return TimeUnit Duration unit.
                     * 
                     */
                    std::string GetTimeUnit() const;

                    /**
                     * 设置Duration unit.
                     * @param _timeUnit Duration unit.
                     * 
                     */
                    void SetTimeUnit(const std::string& _timeUnit);

                    /**
                     * 判断参数 TimeUnit 是否已赋值
                     * @return TimeUnit 是否已赋值
                     * 
                     */
                    bool TimeUnitHasBeenSet() const;

                    /**
                     * 获取Resource ID
                     * @return ResourceId Resource ID
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置Resource ID
                     * @param _resourceId Resource ID
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                private:

                    /**
                     * Entitlement type. Valid values: paid: paid order; granted: granted entitlement.
                     */
                    std::string m_itemType;
                    bool m_itemTypeHasBeenSet;

                    /**
                     * Log storage capacity (GB).
                     */
                    int64_t m_logStorage;
                    bool m_logStorageHasBeenSet;

                    /**
                     * Log collection volume (GB).
                     */
                    int64_t m_logIngestion;
                    bool m_logIngestionHasBeenSet;

                    /**
                     * Entitlement effective time.
                     */
                    std::string m_beginTime;
                    bool m_beginTimeHasBeenSet;

                    /**
                     * Entitlement expiration time.
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * Order status. Valid values: 0: Not purchased; 1: Normal; 2: Isolated; 3: Destroyed.
                     */
                    int64_t m_orderStatus;
                    bool m_orderStatusHasBeenSet;

                    /**
                     * Payment mode. Valid values: 0: postpaid; 1: prepaid.
                     */
                    int64_t m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * Auto-renewal flag. Valid values: 0: Not set; 1: Auto-renewal; 2: No auto-renewal (the value is always 0 for granted entitlements).
                     */
                    int64_t m_autoRenew;
                    bool m_autoRenewHasBeenSet;

                    /**
                     * Purchase duration.
                     */
                    int64_t m_timeSpan;
                    bool m_timeSpanHasBeenSet;

                    /**
                     * Duration unit.
                     */
                    std::string m_timeUnit;
                    bool m_timeUnitHasBeenSet;

                    /**
                     * Resource ID
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISPAYITEM_H_
