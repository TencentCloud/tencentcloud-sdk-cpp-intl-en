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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTAPOOL_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTAPOOL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ClusterDefendQuotaShareApp.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Cluster defense quota pool. The quota is purchased by the order account and shared by the order account and all shared accounts.
                */
                class ClusterDefendQuotaPool : public AbstractModel
                {
                public:
                    ClusterDefendQuotaPool();
                    ~ClusterDefendQuotaPool() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Indicates whether there is a valid order. true indicates that there is a valid order (including normal, isolated, and trial orders). false indicates that there is no valid order, in which case the other numeric fields are 0 and SharedAppList is an empty array.
                     * @return HasOrder Indicates whether there is a valid order. true indicates that there is a valid order (including normal, isolated, and trial orders). false indicates that there is no valid order, in which case the other numeric fields are 0 and SharedAppList is an empty array.
                     * 
                     */
                    bool GetHasOrder() const;

                    /**
                     * 设置Indicates whether there is a valid order. true indicates that there is a valid order (including normal, isolated, and trial orders). false indicates that there is no valid order, in which case the other numeric fields are 0 and SharedAppList is an empty array.
                     * @param _hasOrder Indicates whether there is a valid order. true indicates that there is a valid order (including normal, isolated, and trial orders). false indicates that there is no valid order, in which case the other numeric fields are 0 and SharedAppList is an empty array.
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
                     * 获取Indicates whether the quota comes from a trial order. true indicates that the order is in trial, in which case the quota cannot be shared or directly scaled out, and will expire after the trial period.
                     * @return IsTrial Indicates whether the quota comes from a trial order. true indicates that the order is in trial, in which case the quota cannot be shared or directly scaled out, and will expire after the trial period.
                     * 
                     */
                    bool GetIsTrial() const;

                    /**
                     * 设置Indicates whether the quota comes from a trial order. true indicates that the order is in trial, in which case the quota cannot be shared or directly scaled out, and will expire after the trial period.
                     * @param _isTrial Indicates whether the quota comes from a trial order. true indicates that the order is in trial, in which case the quota cannot be shared or directly scaled out, and will expire after the trial period.
                     * 
                     */
                    void SetIsTrial(const bool& _isTrial);

                    /**
                     * 判断参数 IsTrial 是否已赋值
                     * @return IsTrial 是否已赋值
                     * 
                     */
                    bool IsTrialHasBeenSet() const;

                    /**
                     * 获取Indicates whether elastic scale-out is enabled for the quota pool order, regardless of the billing mode. For the host pool, this field reflects the order's general automatic scale-out switch (enabled when either the prepaid automatic additional purchase mode or the postpaid elastic mode is enabled). For the container pool, this field reflects the container elastic scale-out switch. true indicates that elastic scale-out is enabled for the order. false indicates that it is not enabled, and is also returned when there is no valid order. This field only reflects the order switch. Whether the excess quota can continue to be used and whether it is billed on a pay-as-you-go basis also depends on the order status, expiration time, and activation of postpaid resources, which are determined by the quota validation and billing process when protection is enabled.
                     * @return ElasticEnabled Indicates whether elastic scale-out is enabled for the quota pool order, regardless of the billing mode. For the host pool, this field reflects the order's general automatic scale-out switch (enabled when either the prepaid automatic additional purchase mode or the postpaid elastic mode is enabled). For the container pool, this field reflects the container elastic scale-out switch. true indicates that elastic scale-out is enabled for the order. false indicates that it is not enabled, and is also returned when there is no valid order. This field only reflects the order switch. Whether the excess quota can continue to be used and whether it is billed on a pay-as-you-go basis also depends on the order status, expiration time, and activation of postpaid resources, which are determined by the quota validation and billing process when protection is enabled.
                     * 
                     */
                    bool GetElasticEnabled() const;

                    /**
                     * 设置Indicates whether elastic scale-out is enabled for the quota pool order, regardless of the billing mode. For the host pool, this field reflects the order's general automatic scale-out switch (enabled when either the prepaid automatic additional purchase mode or the postpaid elastic mode is enabled). For the container pool, this field reflects the container elastic scale-out switch. true indicates that elastic scale-out is enabled for the order. false indicates that it is not enabled, and is also returned when there is no valid order. This field only reflects the order switch. Whether the excess quota can continue to be used and whether it is billed on a pay-as-you-go basis also depends on the order status, expiration time, and activation of postpaid resources, which are determined by the quota validation and billing process when protection is enabled.
                     * @param _elasticEnabled Indicates whether elastic scale-out is enabled for the quota pool order, regardless of the billing mode. For the host pool, this field reflects the order's general automatic scale-out switch (enabled when either the prepaid automatic additional purchase mode or the postpaid elastic mode is enabled). For the container pool, this field reflects the container elastic scale-out switch. true indicates that elastic scale-out is enabled for the order. false indicates that it is not enabled, and is also returned when there is no valid order. This field only reflects the order switch. Whether the excess quota can continue to be used and whether it is billed on a pay-as-you-go basis also depends on the order status, expiration time, and activation of postpaid resources, which are determined by the quota validation and billing process when protection is enabled.
                     * 
                     */
                    void SetElasticEnabled(const bool& _elasticEnabled);

                    /**
                     * 判断参数 ElasticEnabled 是否已赋值
                     * @return ElasticEnabled 是否已赋值
                     * 
                     */
                    bool ElasticEnabledHasBeenSet() const;

                    /**
                     * 获取AppID of the order account. 0 when there is no valid order.
                     * @return OwnerAppID AppID of the order account. 0 when there is no valid order.
                     * 
                     */
                    int64_t GetOwnerAppID() const;

                    /**
                     * 设置AppID of the order account. 0 when there is no valid order.
                     * @param _ownerAppID AppID of the order account. 0 when there is no valid order.
                     * 
                     */
                    void SetOwnerAppID(const int64_t& _ownerAppID);

                    /**
                     * 判断参数 OwnerAppID 是否已赋值
                     * @return OwnerAppID 是否已赋值
                     * 
                     */
                    bool OwnerAppIDHasBeenSet() const;

                    /**
                     * 获取UIN of the order account. Empty string when there is no valid order.
                     * @return OwnerUin UIN of the order account. Empty string when there is no valid order.
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置UIN of the order account. Empty string when there is no valid order.
                     * @param _ownerUin UIN of the order account. Empty string when there is no valid order.
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取Nickname of the order account. Empty string when there is no valid order.
                     * @return OwnerNickName Nickname of the order account. Empty string when there is no valid order.
                     * 
                     */
                    std::string GetOwnerNickName() const;

                    /**
                     * 设置Nickname of the order account. Empty string when there is no valid order.
                     * @param _ownerNickName Nickname of the order account. Empty string when there is no valid order.
                     * 
                     */
                    void SetOwnerNickName(const std::string& _ownerNickName);

                    /**
                     * 判断参数 OwnerNickName 是否已赋值
                     * @return OwnerNickName 是否已赋值
                     * 
                     */
                    bool OwnerNickNameHasBeenSet() const;

                    /**
                     * 获取Indicates whether the quota can be directly scaled out. true indicates that the current logged-in account is the order account and the order is not a trial order. false indicates that scale-out must be performed from the order account, or that a trial order must be converted to a standard order first.
                     * @return CanExpand Indicates whether the quota can be directly scaled out. true indicates that the current logged-in account is the order account and the order is not a trial order. false indicates that scale-out must be performed from the order account, or that a trial order must be converted to a standard order first.
                     * 
                     */
                    bool GetCanExpand() const;

                    /**
                     * 设置Indicates whether the quota can be directly scaled out. true indicates that the current logged-in account is the order account and the order is not a trial order. false indicates that scale-out must be performed from the order account, or that a trial order must be converted to a standard order first.
                     * @param _canExpand Indicates whether the quota can be directly scaled out. true indicates that the current logged-in account is the order account and the order is not a trial order. false indicates that scale-out must be performed from the order account, or that a trial order must be converted to a standard order first.
                     * 
                     */
                    void SetCanExpand(const bool& _canExpand);

                    /**
                     * 判断参数 CanExpand 是否已赋值
                     * @return CanExpand 是否已赋值
                     * 
                     */
                    bool CanExpandHasBeenSet() const;

                    /**
                     * 获取Purchase quantity. The unit is license for the host flagship edition, and core for container protection cores.
                     * @return Total Purchase quantity. The unit is license for the host flagship edition, and core for container protection cores.
                     * 
                     */
                    int64_t GetTotal() const;

                    /**
                     * 设置Purchase quantity. The unit is license for the host flagship edition, and core for container protection cores.
                     * @param _total Purchase quantity. The unit is license for the host flagship edition, and core for container protection cores.
                     * 
                     */
                    void SetTotal(const int64_t& _total);

                    /**
                     * 判断参数 Total 是否已赋值
                     * @return Total 是否已赋值
                     * 
                     */
                    bool TotalHasBeenSet() const;

                    /**
                     * 获取Usage, which is the total usage of the order account and all shared accounts. For the host flagship edition, it is the number of bound licenses, in the unit of license. For container protection cores, it is the sum of billable cores of clusters with protection enabled (rounded up), in the unit of core.
                     * @return Used Usage, which is the total usage of the order account and all shared accounts. For the host flagship edition, it is the number of bound licenses, in the unit of license. For container protection cores, it is the sum of billable cores of clusters with protection enabled (rounded up), in the unit of core.
                     * 
                     */
                    int64_t GetUsed() const;

                    /**
                     * 设置Usage, which is the total usage of the order account and all shared accounts. For the host flagship edition, it is the number of bound licenses, in the unit of license. For container protection cores, it is the sum of billable cores of clusters with protection enabled (rounded up), in the unit of core.
                     * @param _used Usage, which is the total usage of the order account and all shared accounts. For the host flagship edition, it is the number of bound licenses, in the unit of license. For container protection cores, it is the sum of billable cores of clusters with protection enabled (rounded up), in the unit of core.
                     * 
                     */
                    void SetUsed(const int64_t& _used);

                    /**
                     * 判断参数 Used 是否已赋值
                     * @return Used 是否已赋值
                     * 
                     */
                    bool UsedHasBeenSet() const;

                    /**
                     * 获取Remaining quantity, which equals the purchase quantity minus the usage, with a minimum value of 0.
                     * @return Remain Remaining quantity, which equals the purchase quantity minus the usage, with a minimum value of 0.
                     * 
                     */
                    int64_t GetRemain() const;

                    /**
                     * 设置Remaining quantity, which equals the purchase quantity minus the usage, with a minimum value of 0.
                     * @param _remain Remaining quantity, which equals the purchase quantity minus the usage, with a minimum value of 0.
                     * 
                     */
                    void SetRemain(const int64_t& _remain);

                    /**
                     * 判断参数 Remain 是否已赋值
                     * @return Remain 是否已赋值
                     * 
                     */
                    bool RemainHasBeenSet() const;

                    /**
                     * 获取List of shared accounts, excluding the order account, with no duplicates. Empty array when there are no shared accounts or no valid order.
                     * @return SharedAppList List of shared accounts, excluding the order account, with no duplicates. Empty array when there are no shared accounts or no valid order.
                     * 
                     */
                    std::vector<ClusterDefendQuotaShareApp> GetSharedAppList() const;

                    /**
                     * 设置List of shared accounts, excluding the order account, with no duplicates. Empty array when there are no shared accounts or no valid order.
                     * @param _sharedAppList List of shared accounts, excluding the order account, with no duplicates. Empty array when there are no shared accounts or no valid order.
                     * 
                     */
                    void SetSharedAppList(const std::vector<ClusterDefendQuotaShareApp>& _sharedAppList);

                    /**
                     * 判断参数 SharedAppList 是否已赋值
                     * @return SharedAppList 是否已赋值
                     * 
                     */
                    bool SharedAppListHasBeenSet() const;

                private:

                    /**
                     * Indicates whether there is a valid order. true indicates that there is a valid order (including normal, isolated, and trial orders). false indicates that there is no valid order, in which case the other numeric fields are 0 and SharedAppList is an empty array.
                     */
                    bool m_hasOrder;
                    bool m_hasOrderHasBeenSet;

                    /**
                     * Indicates whether the quota comes from a trial order. true indicates that the order is in trial, in which case the quota cannot be shared or directly scaled out, and will expire after the trial period.
                     */
                    bool m_isTrial;
                    bool m_isTrialHasBeenSet;

                    /**
                     * Indicates whether elastic scale-out is enabled for the quota pool order, regardless of the billing mode. For the host pool, this field reflects the order's general automatic scale-out switch (enabled when either the prepaid automatic additional purchase mode or the postpaid elastic mode is enabled). For the container pool, this field reflects the container elastic scale-out switch. true indicates that elastic scale-out is enabled for the order. false indicates that it is not enabled, and is also returned when there is no valid order. This field only reflects the order switch. Whether the excess quota can continue to be used and whether it is billed on a pay-as-you-go basis also depends on the order status, expiration time, and activation of postpaid resources, which are determined by the quota validation and billing process when protection is enabled.
                     */
                    bool m_elasticEnabled;
                    bool m_elasticEnabledHasBeenSet;

                    /**
                     * AppID of the order account. 0 when there is no valid order.
                     */
                    int64_t m_ownerAppID;
                    bool m_ownerAppIDHasBeenSet;

                    /**
                     * UIN of the order account. Empty string when there is no valid order.
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * Nickname of the order account. Empty string when there is no valid order.
                     */
                    std::string m_ownerNickName;
                    bool m_ownerNickNameHasBeenSet;

                    /**
                     * Indicates whether the quota can be directly scaled out. true indicates that the current logged-in account is the order account and the order is not a trial order. false indicates that scale-out must be performed from the order account, or that a trial order must be converted to a standard order first.
                     */
                    bool m_canExpand;
                    bool m_canExpandHasBeenSet;

                    /**
                     * Purchase quantity. The unit is license for the host flagship edition, and core for container protection cores.
                     */
                    int64_t m_total;
                    bool m_totalHasBeenSet;

                    /**
                     * Usage, which is the total usage of the order account and all shared accounts. For the host flagship edition, it is the number of bound licenses, in the unit of license. For container protection cores, it is the sum of billable cores of clusters with protection enabled (rounded up), in the unit of core.
                     */
                    int64_t m_used;
                    bool m_usedHasBeenSet;

                    /**
                     * Remaining quantity, which equals the purchase quantity minus the usage, with a minimum value of 0.
                     */
                    int64_t m_remain;
                    bool m_remainHasBeenSet;

                    /**
                     * List of shared accounts, excluding the order account, with no duplicates. Empty array when there are no shared accounts or no valid order.
                     */
                    std::vector<ClusterDefendQuotaShareApp> m_sharedAppList;
                    bool m_sharedAppListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTAPOOL_H_
