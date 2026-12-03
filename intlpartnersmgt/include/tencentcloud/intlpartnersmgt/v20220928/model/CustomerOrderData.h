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

#ifndef TENCENTCLOUD_INTLPARTNERSMGT_V20220928_MODEL_CUSTOMERORDERDATA_H_
#define TENCENTCLOUD_INTLPARTNERSMGT_V20220928_MODEL_CUSTOMERORDERDATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/intlpartnersmgt/v20220928/model/ProductInfo.h>


namespace TencentCloud
{
    namespace Intlpartnersmgt
    {
        namespace V20220928
        {
            namespace Model
            {
                /**
                * Data returned by querying the order list of sub-customers
                */
                class CustomerOrderData : public AbstractModel
                {
                public:
                    CustomerOrderData();
                    ~CustomerOrderData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Large order number.</p>
                     * @return BigDealId <p>Large order number.</p>
                     * 
                     */
                    std::string GetBigDealId() const;

                    /**
                     * 设置<p>Large order number.</p>
                     * @param _bigDealId <p>Large order number.</p>
                     * 
                     */
                    void SetBigDealId(const std::string& _bigDealId);

                    /**
                     * 判断参数 BigDealId 是否已赋值
                     * @return BigDealId 是否已赋值
                     * 
                     */
                    bool BigDealIdHasBeenSet() const;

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
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Payment time.</p>
                     * @return PayTime <p>Payment time.</p>
                     * 
                     */
                    std::string GetPayTime() const;

                    /**
                     * 设置<p>Payment time.</p>
                     * @param _payTime <p>Payment time.</p>
                     * 
                     */
                    void SetPayTime(const std::string& _payTime);

                    /**
                     * 判断参数 PayTime 是否已赋值
                     * @return PayTime 是否已赋值
                     * 
                     */
                    bool PayTimeHasBeenSet() const;

                    /**
                     * 获取<p>Order status.</p><p>Valid values:</p><ul><li>1: Unpaid</li><li>2: Processing</li><li>5: Completed</li><li>7: Canceled</li><li>8: Expired</li></ul>
                     * @return Status <p>Order status.</p><p>Valid values:</p><ul><li>1: Unpaid</li><li>2: Processing</li><li>5: Completed</li><li>7: Canceled</li><li>8: Expired</li></ul>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>Order status.</p><p>Valid values:</p><ul><li>1: Unpaid</li><li>2: Processing</li><li>5: Completed</li><li>7: Canceled</li><li>8: Expired</li></ul>
                     * @param _status <p>Order status.</p><p>Valid values:</p><ul><li>1: Unpaid</li><li>2: Processing</li><li>5: Completed</li><li>7: Canceled</li><li>8: Expired</li></ul>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Transaction type.</p><p>Valid values:</p><ul><li>prePurchase: Prepaid new purchase</li><li>preUpgrade: Prepaid upgrade</li><li>preDowngrade: Prepaid downgrade</li><li>preRenew: Prepaid renewal</li><li>preRefund: Prepaid refund</li><li>preModifyBand: Prepaid bandwidth adjustment</li><li>postPurchase: Postpaid new purchase</li><li>postModify: Postpaid configuration change</li></ul>
                     * @return Action <p>Transaction type.</p><p>Valid values:</p><ul><li>prePurchase: Prepaid new purchase</li><li>preUpgrade: Prepaid upgrade</li><li>preDowngrade: Prepaid downgrade</li><li>preRenew: Prepaid renewal</li><li>preRefund: Prepaid refund</li><li>preModifyBand: Prepaid bandwidth adjustment</li><li>postPurchase: Postpaid new purchase</li><li>postModify: Postpaid configuration change</li></ul>
                     * 
                     */
                    std::string GetAction() const;

                    /**
                     * 设置<p>Transaction type.</p><p>Valid values:</p><ul><li>prePurchase: Prepaid new purchase</li><li>preUpgrade: Prepaid upgrade</li><li>preDowngrade: Prepaid downgrade</li><li>preRenew: Prepaid renewal</li><li>preRefund: Prepaid refund</li><li>preModifyBand: Prepaid bandwidth adjustment</li><li>postPurchase: Postpaid new purchase</li><li>postModify: Postpaid configuration change</li></ul>
                     * @param _action <p>Transaction type.</p><p>Valid values:</p><ul><li>prePurchase: Prepaid new purchase</li><li>preUpgrade: Prepaid upgrade</li><li>preDowngrade: Prepaid downgrade</li><li>preRenew: Prepaid renewal</li><li>preRefund: Prepaid refund</li><li>preModifyBand: Prepaid bandwidth adjustment</li><li>postPurchase: Postpaid new purchase</li><li>postModify: Postpaid configuration change</li></ul>
                     * 
                     */
                    void SetAction(const std::string& _action);

                    /**
                     * 判断参数 Action 是否已赋值
                     * @return Action 是否已赋值
                     * 
                     */
                    bool ActionHasBeenSet() const;

                    /**
                     * 获取<p>Billing mode.</p><p>Valid values:</p><ul><li>0: Postpaid</li><li>1: Prepaid</li><li>2: Reserved instance</li><li>5: Spot instance</li></ul>
                     * @return PayMode <p>Billing mode.</p><p>Valid values:</p><ul><li>0: Postpaid</li><li>1: Prepaid</li><li>2: Reserved instance</li><li>5: Spot instance</li></ul>
                     * 
                     */
                    int64_t GetPayMode() const;

                    /**
                     * 设置<p>Billing mode.</p><p>Valid values:</p><ul><li>0: Postpaid</li><li>1: Prepaid</li><li>2: Reserved instance</li><li>5: Spot instance</li></ul>
                     * @param _payMode <p>Billing mode.</p><p>Valid values:</p><ul><li>0: Postpaid</li><li>1: Prepaid</li><li>2: Reserved instance</li><li>5: Spot instance</li></ul>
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
                     * 获取<p>Payer uin.</p>
                     * @return PayerUin <p>Payer uin.</p>
                     * 
                     */
                    uint64_t GetPayerUin() const;

                    /**
                     * 设置<p>Payer uin.</p>
                     * @param _payerUin <p>Payer uin.</p>
                     * 
                     */
                    void SetPayerUin(const uint64_t& _payerUin);

                    /**
                     * 判断参数 PayerUin 是否已赋值
                     * @return PayerUin 是否已赋值
                     * 
                     */
                    bool PayerUinHasBeenSet() const;

                    /**
                     * 获取<p>Order owner uin.</p>
                     * @return OwnerUin <p>Order owner uin.</p>
                     * 
                     */
                    uint64_t GetOwnerUin() const;

                    /**
                     * 设置<p>Order owner uin.</p>
                     * @param _ownerUin <p>Order owner uin.</p>
                     * 
                     */
                    void SetOwnerUin(const uint64_t& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取<p>Group management uin.</p>
                     * @return AdminUin <p>Group management uin.</p>
                     * 
                     */
                    uint64_t GetAdminUin() const;

                    /**
                     * 设置<p>Group management uin.</p>
                     * @param _adminUin <p>Group management uin.</p>
                     * 
                     */
                    void SetAdminUin(const uint64_t& _adminUin);

                    /**
                     * 判断参数 AdminUin 是否已赋值
                     * @return AdminUin 是否已赋值
                     * 
                     */
                    bool AdminUinHasBeenSet() const;

                    /**
                     * 获取<p>Operator.</p>
                     * @return OperatorUin <p>Operator.</p>
                     * 
                     */
                    uint64_t GetOperatorUin() const;

                    /**
                     * 设置<p>Operator.</p>
                     * @param _operatorUin <p>Operator.</p>
                     * 
                     */
                    void SetOperatorUin(const uint64_t& _operatorUin);

                    /**
                     * 判断参数 OperatorUin 是否已赋值
                     * @return OperatorUin 是否已赋值
                     * 
                     */
                    bool OperatorUinHasBeenSet() const;

                    /**
                     * 获取<p>Product code.</p>
                     * @return ProductCode <p>Product code.</p>
                     * 
                     */
                    std::string GetProductCode() const;

                    /**
                     * 设置<p>Product code.</p>
                     * @param _productCode <p>Product code.</p>
                     * 
                     */
                    void SetProductCode(const std::string& _productCode);

                    /**
                     * 判断参数 ProductCode 是否已赋值
                     * @return ProductCode 是否已赋值
                     * 
                     */
                    bool ProductCodeHasBeenSet() const;

                    /**
                     * 获取<p>Product code name.</p>
                     * @return ProductName <p>Product code name.</p>
                     * 
                     */
                    std::string GetProductName() const;

                    /**
                     * 设置<p>Product code name.</p>
                     * @param _productName <p>Product code name.</p>
                     * 
                     */
                    void SetProductName(const std::string& _productName);

                    /**
                     * 判断参数 ProductName 是否已赋值
                     * @return ProductName 是否已赋值
                     * 
                     */
                    bool ProductNameHasBeenSet() const;

                    /**
                     * 获取<p>Subproduct code.</p>
                     * @return SubProductCode <p>Subproduct code.</p>
                     * 
                     */
                    std::string GetSubProductCode() const;

                    /**
                     * 设置<p>Subproduct code.</p>
                     * @param _subProductCode <p>Subproduct code.</p>
                     * 
                     */
                    void SetSubProductCode(const std::string& _subProductCode);

                    /**
                     * 判断参数 SubProductCode 是否已赋值
                     * @return SubProductCode 是否已赋值
                     * 
                     */
                    bool SubProductCodeHasBeenSet() const;

                    /**
                     * 获取<p>Subproduct code name.</p>
                     * @return SubProductName <p>Subproduct code name.</p>
                     * 
                     */
                    std::string GetSubProductName() const;

                    /**
                     * 设置<p>Subproduct code name.</p>
                     * @param _subProductName <p>Subproduct code name.</p>
                     * 
                     */
                    void SetSubProductName(const std::string& _subProductName);

                    /**
                     * 判断参数 SubProductName 是否已赋值
                     * @return SubProductName 是否已赋值
                     * 
                     */
                    bool SubProductNameHasBeenSet() const;

                    /**
                     * 获取<p>Resource id.</p>
                     * @return ResourceId <p>Resource id.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Resource id.</p>
                     * @param _resourceId <p>Resource id.</p>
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
                     * 获取<p>Product details.</p>
                     * @return ProductInfo <p>Product details.</p>
                     * 
                     */
                    std::vector<ProductInfo> GetProductInfo() const;

                    /**
                     * 设置<p>Product details.</p>
                     * @param _productInfo <p>Product details.</p>
                     * 
                     */
                    void SetProductInfo(const std::vector<ProductInfo>& _productInfo);

                    /**
                     * 判断参数 ProductInfo 是否已赋值
                     * @return ProductInfo 是否已赋值
                     * 
                     */
                    bool ProductInfoHasBeenSet() const;

                    /**
                     * 获取<p>Duration.</p>
                     * @return TimeSpan <p>Duration.</p>
                     * 
                     */
                    std::string GetTimeSpan() const;

                    /**
                     * 设置<p>Duration.</p>
                     * @param _timeSpan <p>Duration.</p>
                     * 
                     */
                    void SetTimeSpan(const std::string& _timeSpan);

                    /**
                     * 判断参数 TimeSpan 是否已赋值
                     * @return TimeSpan 是否已赋值
                     * 
                     */
                    bool TimeSpanHasBeenSet() const;

                    /**
                     * 获取<p>Time unit.</p>
                     * @return TimeUnit <p>Time unit.</p>
                     * 
                     */
                    std::string GetTimeUnit() const;

                    /**
                     * 设置<p>Time unit.</p>
                     * @param _timeUnit <p>Time unit.</p>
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
                     * 获取<p>Currency.</p>
                     * @return Currency <p>Currency.</p>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>Currency.</p>
                     * @param _currency <p>Currency.</p>
                     * 
                     */
                    void SetCurrency(const std::string& _currency);

                    /**
                     * 判断参数 Currency 是否已赋值
                     * @return Currency 是否已赋值
                     * 
                     */
                    bool CurrencyHasBeenSet() const;

                    /**
                     * 获取<p>Original price.</p>
                     * @return OriginalCost <p>Original price.</p>
                     * 
                     */
                    std::string GetOriginalCost() const;

                    /**
                     * 设置<p>Original price.</p>
                     * @param _originalCost <p>Original price.</p>
                     * 
                     */
                    void SetOriginalCost(const std::string& _originalCost);

                    /**
                     * 判断参数 OriginalCost 是否已赋值
                     * @return OriginalCost 是否已赋值
                     * 
                     */
                    bool OriginalCostHasBeenSet() const;

                    /**
                     * 获取<p>Discounted price.</p>
                     * @return DiscountCost <p>Discounted price.</p>
                     * 
                     */
                    std::string GetDiscountCost() const;

                    /**
                     * 设置<p>Discounted price.</p>
                     * @param _discountCost <p>Discounted price.</p>
                     * 
                     */
                    void SetDiscountCost(const std::string& _discountCost);

                    /**
                     * 判断参数 DiscountCost 是否已赋值
                     * @return DiscountCost 是否已赋值
                     * 
                     */
                    bool DiscountCostHasBeenSet() const;

                    /**
                     * 获取<p>Voucher expense.</p>
                     * @return VoucherDecline <p>Voucher expense.</p>
                     * 
                     */
                    std::string GetVoucherDecline() const;

                    /**
                     * 设置<p>Voucher expense.</p>
                     * @param _voucherDecline <p>Voucher expense.</p>
                     * 
                     */
                    void SetVoucherDecline(const std::string& _voucherDecline);

                    /**
                     * 判断参数 VoucherDecline 是否已赋值
                     * @return VoucherDecline 是否已赋值
                     * 
                     */
                    bool VoucherDeclineHasBeenSet() const;

                    /**
                     * 获取<p>Tax.</p>
                     * @return Tax <p>Tax.</p>
                     * 
                     */
                    std::string GetTax() const;

                    /**
                     * 设置<p>Tax.</p>
                     * @param _tax <p>Tax.</p>
                     * 
                     */
                    void SetTax(const std::string& _tax);

                    /**
                     * 判断参数 Tax 是否已赋值
                     * @return Tax 是否已赋值
                     * 
                     */
                    bool TaxHasBeenSet() const;

                    /**
                     * 获取<p>Total amount.</p>
                     * @return TotalCost <p>Total amount.</p>
                     * 
                     */
                    std::string GetTotalCost() const;

                    /**
                     * 设置<p>Total amount.</p>
                     * @param _totalCost <p>Total amount.</p>
                     * 
                     */
                    void SetTotalCost(const std::string& _totalCost);

                    /**
                     * 判断参数 TotalCost 是否已赋值
                     * @return TotalCost 是否已赋值
                     * 
                     */
                    bool TotalCostHasBeenSet() const;

                private:

                    /**
                     * <p>Large order number.</p>
                     */
                    std::string m_bigDealId;
                    bool m_bigDealIdHasBeenSet;

                    /**
                     * <p>Sub-order number.</p>
                     */
                    std::string m_orderId;
                    bool m_orderIdHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Payment time.</p>
                     */
                    std::string m_payTime;
                    bool m_payTimeHasBeenSet;

                    /**
                     * <p>Order status.</p><p>Valid values:</p><ul><li>1: Unpaid</li><li>2: Processing</li><li>5: Completed</li><li>7: Canceled</li><li>8: Expired</li></ul>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Transaction type.</p><p>Valid values:</p><ul><li>prePurchase: Prepaid new purchase</li><li>preUpgrade: Prepaid upgrade</li><li>preDowngrade: Prepaid downgrade</li><li>preRenew: Prepaid renewal</li><li>preRefund: Prepaid refund</li><li>preModifyBand: Prepaid bandwidth adjustment</li><li>postPurchase: Postpaid new purchase</li><li>postModify: Postpaid configuration change</li></ul>
                     */
                    std::string m_action;
                    bool m_actionHasBeenSet;

                    /**
                     * <p>Billing mode.</p><p>Valid values:</p><ul><li>0: Postpaid</li><li>1: Prepaid</li><li>2: Reserved instance</li><li>5: Spot instance</li></ul>
                     */
                    int64_t m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * <p>Payer uin.</p>
                     */
                    uint64_t m_payerUin;
                    bool m_payerUinHasBeenSet;

                    /**
                     * <p>Order owner uin.</p>
                     */
                    uint64_t m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>Group management uin.</p>
                     */
                    uint64_t m_adminUin;
                    bool m_adminUinHasBeenSet;

                    /**
                     * <p>Operator.</p>
                     */
                    uint64_t m_operatorUin;
                    bool m_operatorUinHasBeenSet;

                    /**
                     * <p>Product code.</p>
                     */
                    std::string m_productCode;
                    bool m_productCodeHasBeenSet;

                    /**
                     * <p>Product code name.</p>
                     */
                    std::string m_productName;
                    bool m_productNameHasBeenSet;

                    /**
                     * <p>Subproduct code.</p>
                     */
                    std::string m_subProductCode;
                    bool m_subProductCodeHasBeenSet;

                    /**
                     * <p>Subproduct code name.</p>
                     */
                    std::string m_subProductName;
                    bool m_subProductNameHasBeenSet;

                    /**
                     * <p>Resource id.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Product details.</p>
                     */
                    std::vector<ProductInfo> m_productInfo;
                    bool m_productInfoHasBeenSet;

                    /**
                     * <p>Duration.</p>
                     */
                    std::string m_timeSpan;
                    bool m_timeSpanHasBeenSet;

                    /**
                     * <p>Time unit.</p>
                     */
                    std::string m_timeUnit;
                    bool m_timeUnitHasBeenSet;

                    /**
                     * <p>Currency.</p>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>Original price.</p>
                     */
                    std::string m_originalCost;
                    bool m_originalCostHasBeenSet;

                    /**
                     * <p>Discounted price.</p>
                     */
                    std::string m_discountCost;
                    bool m_discountCostHasBeenSet;

                    /**
                     * <p>Voucher expense.</p>
                     */
                    std::string m_voucherDecline;
                    bool m_voucherDeclineHasBeenSet;

                    /**
                     * <p>Tax.</p>
                     */
                    std::string m_tax;
                    bool m_taxHasBeenSet;

                    /**
                     * <p>Total amount.</p>
                     */
                    std::string m_totalCost;
                    bool m_totalCostHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_INTLPARTNERSMGT_V20220928_MODEL_CUSTOMERORDERDATA_H_
