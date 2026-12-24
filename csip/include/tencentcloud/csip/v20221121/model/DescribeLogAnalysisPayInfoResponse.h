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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISPAYINFORESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISPAYINFORESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisPayItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisPayInfo response structure.
                */
                class DescribeLogAnalysisPayInfoResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisPayInfoResponse();
                    ~DescribeLogAnalysisPayInfoResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>AppID of the tenant to which the order belongs.</p>
                     * @return AppID <p>AppID of the tenant to which the order belongs.</p>
                     * 
                     */
                    uint64_t GetAppID() const;

                    /**
                     * 判断参数 AppID 是否已赋值
                     * @return AppID 是否已赋值
                     * 
                     */
                    bool AppIDHasBeenSet() const;

                    /**
                     * 获取<p>Account ID.</p>
                     * @return Uin <p>Account ID.</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>Account nickname.</p>
                     * @return NickName <p>Account nickname.</p>
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 判断参数 NickName 是否已赋值
                     * @return NickName 是否已赋值
                     * 
                     */
                    bool NickNameHasBeenSet() const;

                    /**
                     * 获取<p>Available log collection volume (GB).</p>
                     * @return LogIngestion <p>Available log collection volume (GB).</p>
                     * 
                     */
                    int64_t GetLogIngestion() const;

                    /**
                     * 判断参数 LogIngestion 是否已赋值
                     * @return LogIngestion 是否已赋值
                     * 
                     */
                    bool LogIngestionHasBeenSet() const;

                    /**
                     * 获取<p>Available log storage volume (GB), including both paid and complimentary storage.</p>
                     * @return LogStorage <p>Available log storage volume (GB), including both paid and complimentary storage.</p>
                     * 
                     */
                    int64_t GetLogStorage() const;

                    /**
                     * 判断参数 LogStorage 是否已赋值
                     * @return LogStorage 是否已赋值
                     * 
                     */
                    bool LogStorageHasBeenSet() const;

                    /**
                     * 获取<p>Used volume (GB).</p>
                     * @return UsedLogStorage <p>Used volume (GB).</p>
                     * 
                     */
                    double GetUsedLogStorage() const;

                    /**
                     * 判断参数 UsedLogStorage 是否已赋值
                     * @return UsedLogStorage 是否已赋值
                     * 
                     */
                    bool UsedLogStorageHasBeenSet() const;

                    /**
                     * 获取<p>Service start time.</p>
                     * @return BeginTime <p>Service start time.</p>
                     * 
                     */
                    std::string GetBeginTime() const;

                    /**
                     * 判断参数 BeginTime 是否已赋值
                     * @return BeginTime 是否已赋值
                     * 
                     */
                    bool BeginTimeHasBeenSet() const;

                    /**
                     * 获取<p>Service expiration time, whichever is later between paid and complimentary services.</p>
                     * @return EndTime <p>Service expiration time, whichever is later between paid and complimentary services.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Current server time.</p>
                     * @return TimeNow <p>Current server time.</p>
                     * 
                     */
                    std::string GetTimeNow() const;

                    /**
                     * 判断参数 TimeNow 是否已赋值
                     * @return TimeNow 是否已赋值
                     * 
                     */
                    bool TimeNowHasBeenSet() const;

                    /**
                     * 获取<p>Whether there is a paid order. Valid values: 1 (self-purchased), 2 (not self-purchased), and 3 (other self-purchased).</p>
                     * @return IsSelfBuy <p>Whether there is a paid order. Valid values: 1 (self-purchased), 2 (not self-purchased), and 3 (other self-purchased).</p>
                     * 
                     */
                    int64_t GetIsSelfBuy() const;

                    /**
                     * 判断参数 IsSelfBuy 是否已赋值
                     * @return IsSelfBuy 是否已赋值
                     * 
                     */
                    bool IsSelfBuyHasBeenSet() const;

                    /**
                     * 获取<p>Whether the resource is shared with other accounts. Valid values: 1 (shared), 2 (not shared), and 3 (other shared).</p>
                     * @return IsShareToOther <p>Whether the resource is shared with other accounts. Valid values: 1 (shared), 2 (not shared), and 3 (other shared).</p>
                     * 
                     */
                    int64_t GetIsShareToOther() const;

                    /**
                     * 判断参数 IsShareToOther 是否已赋值
                     * @return IsShareToOther 是否已赋值
                     * 
                     */
                    bool IsShareToOtherHasBeenSet() const;

                    /**
                     * 获取<p>End time of the open beta.</p>
                     * @return BetaEndTime <p>End time of the open beta.</p>
                     * 
                     */
                    std::string GetBetaEndTime() const;

                    /**
                     * 判断参数 BetaEndTime 是否已赋值
                     * @return BetaEndTime 是否已赋值
                     * 
                     */
                    bool BetaEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Benefit details, one for paid and one for complimentary.</p>
                     * @return Items <p>Benefit details, one for paid and one for complimentary.</p>
                     * 
                     */
                    std::vector<LogAnalysisPayItem> GetItems() const;

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取<p>Order status.</p><p>Valid values:</p><ul><li>2: Isolated</li><li>1: Normal</li><li>3: Destroyed</li></ul>
                     * @return OrderStatus <p>Order status.</p><p>Valid values:</p><ul><li>2: Isolated</li><li>1: Normal</li><li>3: Destroyed</li></ul>
                     * 
                     */
                    int64_t GetOrderStatus() const;

                    /**
                     * 判断参数 OrderStatus 是否已赋值
                     * @return OrderStatus 是否已赋值
                     * 
                     */
                    bool OrderStatusHasBeenSet() const;

                private:

                    /**
                     * <p>AppID of the tenant to which the order belongs.</p>
                     */
                    uint64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * <p>Account ID.</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Account nickname.</p>
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * <p>Available log collection volume (GB).</p>
                     */
                    int64_t m_logIngestion;
                    bool m_logIngestionHasBeenSet;

                    /**
                     * <p>Available log storage volume (GB), including both paid and complimentary storage.</p>
                     */
                    int64_t m_logStorage;
                    bool m_logStorageHasBeenSet;

                    /**
                     * <p>Used volume (GB).</p>
                     */
                    double m_usedLogStorage;
                    bool m_usedLogStorageHasBeenSet;

                    /**
                     * <p>Service start time.</p>
                     */
                    std::string m_beginTime;
                    bool m_beginTimeHasBeenSet;

                    /**
                     * <p>Service expiration time, whichever is later between paid and complimentary services.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Current server time.</p>
                     */
                    std::string m_timeNow;
                    bool m_timeNowHasBeenSet;

                    /**
                     * <p>Whether there is a paid order. Valid values: 1 (self-purchased), 2 (not self-purchased), and 3 (other self-purchased).</p>
                     */
                    int64_t m_isSelfBuy;
                    bool m_isSelfBuyHasBeenSet;

                    /**
                     * <p>Whether the resource is shared with other accounts. Valid values: 1 (shared), 2 (not shared), and 3 (other shared).</p>
                     */
                    int64_t m_isShareToOther;
                    bool m_isShareToOtherHasBeenSet;

                    /**
                     * <p>End time of the open beta.</p>
                     */
                    std::string m_betaEndTime;
                    bool m_betaEndTimeHasBeenSet;

                    /**
                     * <p>Benefit details, one for paid and one for complimentary.</p>
                     */
                    std::vector<LogAnalysisPayItem> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * <p>Order status.</p><p>Valid values:</p><ul><li>2: Isolated</li><li>1: Normal</li><li>3: Destroyed</li></ul>
                     */
                    int64_t m_orderStatus;
                    bool m_orderStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISPAYINFORESPONSE_H_
