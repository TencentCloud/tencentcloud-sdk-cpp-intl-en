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

#ifndef TENCENTCLOUD_INTLPARTNERSMGT_V20220928_MODEL_DESCRIBECUSTOMERORDERREQUEST_H_
#define TENCENTCLOUD_INTLPARTNERSMGT_V20220928_MODEL_DESCRIBECUSTOMERORDERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Intlpartnersmgt
    {
        namespace V20220928
        {
            namespace Model
            {
                /**
                * DescribeCustomerOrder request structure.
                */
                class DescribeCustomerOrderRequest : public AbstractModel
                {
                public:
                    DescribeCustomerOrderRequest();
                    ~DescribeCustomerOrderRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Start point of the query time window. Filter by order `create_time`. Must be in the same year as `end_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-07-23 15:04:05</p>
                     * @return StartTime <p>Start point of the query time window. Filter by order `create_time`. Must be in the same year as `end_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-07-23 15:04:05</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start point of the query time window. Filter by order `create_time`. Must be in the same year as `end_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-07-23 15:04:05</p>
                     * @param _startTime <p>Start point of the query time window. Filter by order `create_time`. Must be in the same year as `end_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-07-23 15:04:05</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>End point of the query time window. Filter by order `create_time`. Must be in the same year as `start_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-10-22 15:04:05</p>
                     * @return EndTime <p>End point of the query time window. Filter by order `create_time`. Must be in the same year as `start_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-10-22 15:04:05</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End point of the query time window. Filter by order `create_time`. Must be in the same year as `start_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-10-22 15:04:05</p>
                     * @param _endTime <p>End point of the query time window. Filter by order `create_time`. Must be in the same year as `start_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-10-22 15:04:05</p>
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
                     * 获取<p>UIN of the queried sub-customer.</p>
                     * @return CustomerUin <p>UIN of the queried sub-customer.</p>
                     * 
                     */
                    int64_t GetCustomerUin() const;

                    /**
                     * 设置<p>UIN of the queried sub-customer.</p>
                     * @param _customerUin <p>UIN of the queried sub-customer.</p>
                     * 
                     */
                    void SetCustomerUin(const int64_t& _customerUin);

                    /**
                     * 判断参数 CustomerUin 是否已赋值
                     * @return CustomerUin 是否已赋值
                     * 
                     */
                    bool CustomerUinHasBeenSet() const;

                    /**
                     * 获取<p>Sub-customer type: `Customer` = direct sub-customer, `ResellerCustomer` = indirect sub-customer (sub-customer under a second-level distributor). Only a master distributor can pass `ResellerCustomer`; otherwise, no permission is returned. A sub-customer does not need to pass this parameter when querying itself.</p><p>Valid values:</p><ul><li>`Customer`: direct sub-customer</li><li>`ResellerCustomer`: indirect sub-customer</li></ul>
                     * @return CustomerUinType <p>Sub-customer type: `Customer` = direct sub-customer, `ResellerCustomer` = indirect sub-customer (sub-customer under a second-level distributor). Only a master distributor can pass `ResellerCustomer`; otherwise, no permission is returned. A sub-customer does not need to pass this parameter when querying itself.</p><p>Valid values:</p><ul><li>`Customer`: direct sub-customer</li><li>`ResellerCustomer`: indirect sub-customer</li></ul>
                     * 
                     */
                    std::string GetCustomerUinType() const;

                    /**
                     * 设置<p>Sub-customer type: `Customer` = direct sub-customer, `ResellerCustomer` = indirect sub-customer (sub-customer under a second-level distributor). Only a master distributor can pass `ResellerCustomer`; otherwise, no permission is returned. A sub-customer does not need to pass this parameter when querying itself.</p><p>Valid values:</p><ul><li>`Customer`: direct sub-customer</li><li>`ResellerCustomer`: indirect sub-customer</li></ul>
                     * @param _customerUinType <p>Sub-customer type: `Customer` = direct sub-customer, `ResellerCustomer` = indirect sub-customer (sub-customer under a second-level distributor). Only a master distributor can pass `ResellerCustomer`; otherwise, no permission is returned. A sub-customer does not need to pass this parameter when querying itself.</p><p>Valid values:</p><ul><li>`Customer`: direct sub-customer</li><li>`ResellerCustomer`: indirect sub-customer</li></ul>
                     * 
                     */
                    void SetCustomerUinType(const std::string& _customerUinType);

                    /**
                     * 判断参数 CustomerUinType 是否已赋值
                     * @return CustomerUinType 是否已赋值
                     * 
                     */
                    bool CustomerUinTypeHasBeenSet() const;

                    /**
                     * 获取<p>Number of entries per page.</p><p>Value range: [1, 200]</p><p>Default value: 10</p>
                     * @return PageSize <p>Number of entries per page.</p><p>Value range: [1, 200]</p><p>Default value: 10</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of entries per page.</p><p>Value range: [1, 200]</p><p>Default value: 10</p>
                     * @param _pageSize <p>Number of entries per page.</p><p>Value range: [1, 200]</p><p>Default value: 10</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Page number.</p>
                     * @return Page <p>Page number.</p>
                     * 
                     */
                    int64_t GetPage() const;

                    /**
                     * 设置<p>Page number.</p>
                     * @param _page <p>Page number.</p>
                     * 
                     */
                    void SetPage(const int64_t& _page);

                    /**
                     * 判断参数 Page 是否已赋值
                     * @return Page 是否已赋值
                     * 
                     */
                    bool PageHasBeenSet() const;

                    /**
                     * 获取<p>Order display status. Multiple values are supported with OR: 1 = unpaid, 2 = processing, 5 = completed, 6 = refunded, 7 = canceled, 8 = expired, 9 = shipment failed and refunded. Passing other values returns a parameter error.</p>
                     * @return Status <p>Order display status. Multiple values are supported with OR: 1 = unpaid, 2 = processing, 5 = completed, 6 = refunded, 7 = canceled, 8 = expired, 9 = shipment failed and refunded. Passing other values returns a parameter error.</p>
                     * 
                     */
                    std::vector<int64_t> GetStatus() const;

                    /**
                     * 设置<p>Order display status. Multiple values are supported with OR: 1 = unpaid, 2 = processing, 5 = completed, 6 = refunded, 7 = canceled, 8 = expired, 9 = shipment failed and refunded. Passing other values returns a parameter error.</p>
                     * @param _status <p>Order display status. Multiple values are supported with OR: 1 = unpaid, 2 = processing, 5 = completed, 6 = refunded, 7 = canceled, 8 = expired, 9 = shipment failed and refunded. Passing other values returns a parameter error.</p>
                     * 
                     */
                    void SetStatus(const std::vector<int64_t>& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Sub-order number.</p>
                     * @return OrderId <p>Sub-order number.</p>
                     * 
                     */
                    std::string GetOrderId() const;

                    /**
                     * 设置<p>Sub-order number.</p>
                     * @param _orderId <p>Sub-order number.</p>
                     * 
                     */
                    void SetOrderId(const std::string& _orderId);

                    /**
                     * 判断参数 OrderId 是否已赋值
                     * @return OrderId 是否已赋值
                     * 
                     */
                    bool OrderIdHasBeenSet() const;

                    /**
                     * 获取<p>Main order number.</p>
                     * @return BigDealId <p>Main order number.</p>
                     * 
                     */
                    std::string GetBigDealId() const;

                    /**
                     * 设置<p>Main order number.</p>
                     * @param _bigDealId <p>Main order number.</p>
                     * 
                     */
                    void SetBigDealId(const std::string& _bigDealId);

                    /**
                     * 判断参数 BigDealId 是否已赋值
                     * @return BigDealId 是否已赋值
                     * 
                     */
                    bool BigDealIdHasBeenSet() const;

                private:

                    /**
                     * <p>Start point of the query time window. Filter by order `create_time`. Must be in the same year as `end_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-07-23 15:04:05</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End point of the query time window. Filter by order `create_time`. Must be in the same year as `start_time`.</p><p>Parameter format: Time format yyyy-MM-dd HH:mm:ss, for example, 2026-10-22 15:04:05</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>UIN of the queried sub-customer.</p>
                     */
                    int64_t m_customerUin;
                    bool m_customerUinHasBeenSet;

                    /**
                     * <p>Sub-customer type: `Customer` = direct sub-customer, `ResellerCustomer` = indirect sub-customer (sub-customer under a second-level distributor). Only a master distributor can pass `ResellerCustomer`; otherwise, no permission is returned. A sub-customer does not need to pass this parameter when querying itself.</p><p>Valid values:</p><ul><li>`Customer`: direct sub-customer</li><li>`ResellerCustomer`: indirect sub-customer</li></ul>
                     */
                    std::string m_customerUinType;
                    bool m_customerUinTypeHasBeenSet;

                    /**
                     * <p>Number of entries per page.</p><p>Value range: [1, 200]</p><p>Default value: 10</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Page number.</p>
                     */
                    int64_t m_page;
                    bool m_pageHasBeenSet;

                    /**
                     * <p>Order display status. Multiple values are supported with OR: 1 = unpaid, 2 = processing, 5 = completed, 6 = refunded, 7 = canceled, 8 = expired, 9 = shipment failed and refunded. Passing other values returns a parameter error.</p>
                     */
                    std::vector<int64_t> m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Sub-order number.</p>
                     */
                    std::string m_orderId;
                    bool m_orderIdHasBeenSet;

                    /**
                     * <p>Main order number.</p>
                     */
                    std::string m_bigDealId;
                    bool m_bigDealIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_INTLPARTNERSMGT_V20220928_MODEL_DESCRIBECUSTOMERORDERREQUEST_H_
