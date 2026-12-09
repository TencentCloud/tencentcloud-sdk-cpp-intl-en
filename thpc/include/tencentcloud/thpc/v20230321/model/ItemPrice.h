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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_ITEMPRICE_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_ITEMPRICE_H_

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
                * Describes the price information of a single item.
                */
                class ItemPrice : public AbstractModel
                {
                public:
                    ItemPrice();
                    ~ItemPrice() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Original price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * @return OriginalPrice Original price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * 
                     */
                    double GetOriginalPrice() const;

                    /**
                     * 设置Original price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * @param _originalPrice Original price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * 
                     */
                    void SetOriginalPrice(const double& _originalPrice);

                    /**
                     * 判断参数 OriginalPrice 是否已赋值
                     * @return OriginalPrice 是否已赋值
                     * 
                     */
                    bool OriginalPriceHasBeenSet() const;

                    /**
                     * 获取Discounted price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * @return DiscountPrice Discounted price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * 
                     */
                    double GetDiscountPrice() const;

                    /**
                     * 设置Discounted price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * @param _discountPrice Discounted price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     * 
                     */
                    void SetDiscountPrice(const double& _discountPrice);

                    /**
                     * 判断参数 DiscountPrice 是否已赋值
                     * @return DiscountPrice 是否已赋值
                     * 
                     */
                    bool DiscountPriceHasBeenSet() const;

                    /**
                     * 获取Discount, such as 20.0 representing 80% off.
                     * @return Discount Discount, such as 20.0 representing 80% off.
                     * 
                     */
                    double GetDiscount() const;

                    /**
                     * 设置Discount, such as 20.0 representing 80% off.
                     * @param _discount Discount, such as 20.0 representing 80% off.
                     * 
                     */
                    void SetDiscount(const double& _discount);

                    /**
                     * 判断参数 Discount 是否已赋值
                     * @return Discount 是否已赋值
                     * 
                     */
                    bool DiscountHasBeenSet() const;

                    /**
                     * 获取Original price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * @return UnitPrice Original price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * 
                     */
                    double GetUnitPrice() const;

                    /**
                     * 设置Original price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * @param _unitPrice Original price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * 
                     */
                    void SetUnitPrice(const double& _unitPrice);

                    /**
                     * 判断参数 UnitPrice 是否已赋值
                     * @return UnitPrice 是否已赋值
                     * 
                     */
                    bool UnitPriceHasBeenSet() const;

                    /**
                     * 获取Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as DiscountUnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * @return DiscountUnitPrice Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as DiscountUnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * 
                     */
                    double GetDiscountUnitPrice() const;

                    /**
                     * 设置Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as DiscountUnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * @param _discountUnitPrice Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as DiscountUnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * 
                     */
                    void SetDiscountUnitPrice(const double& _discountUnitPrice);

                    /**
                     * 判断参数 DiscountUnitPrice 是否已赋值
                     * @return DiscountUnitPrice 是否已赋值
                     * 
                     */
                    bool DiscountUnitPriceHasBeenSet() const;

                    /**
                     * 获取Subsequent billing unit, used in postpaid mode. Valid values:

HOUR: indicates that the billing unit is calculated on an hourly basis. Currently, the scenarios involving this billing unit include: instances billed by hour (POSTPAID_BY_HOUR) and bandwidth billed by hour (BANDWIDTH_POSTPAID_BY_HOUR):
GB: indicates that the billing unit is calculated on a per-GB basis. Currently, the scenario involving this billing unit is: traffic billed by hour (TRAFFIC_POSTPAID_BY_HOUR).
                     * @return ChargeUnit Subsequent billing unit, used in postpaid mode. Valid values:

HOUR: indicates that the billing unit is calculated on an hourly basis. Currently, the scenarios involving this billing unit include: instances billed by hour (POSTPAID_BY_HOUR) and bandwidth billed by hour (BANDWIDTH_POSTPAID_BY_HOUR):
GB: indicates that the billing unit is calculated on a per-GB basis. Currently, the scenario involving this billing unit is: traffic billed by hour (TRAFFIC_POSTPAID_BY_HOUR).
                     * 
                     */
                    std::string GetChargeUnit() const;

                    /**
                     * 设置Subsequent billing unit, used in postpaid mode. Valid values:

HOUR: indicates that the billing unit is calculated on an hourly basis. Currently, the scenarios involving this billing unit include: instances billed by hour (POSTPAID_BY_HOUR) and bandwidth billed by hour (BANDWIDTH_POSTPAID_BY_HOUR):
GB: indicates that the billing unit is calculated on a per-GB basis. Currently, the scenario involving this billing unit is: traffic billed by hour (TRAFFIC_POSTPAID_BY_HOUR).
                     * @param _chargeUnit Subsequent billing unit, used in postpaid mode. Valid values:

HOUR: indicates that the billing unit is calculated on an hourly basis. Currently, the scenarios involving this billing unit include: instances billed by hour (POSTPAID_BY_HOUR) and bandwidth billed by hour (BANDWIDTH_POSTPAID_BY_HOUR):
GB: indicates that the billing unit is calculated on a per-GB basis. Currently, the scenario involving this billing unit is: traffic billed by hour (TRAFFIC_POSTPAID_BY_HOUR).
                     * 
                     */
                    void SetChargeUnit(const std::string& _chargeUnit);

                    /**
                     * 判断参数 ChargeUnit 是否已赋值
                     * @return ChargeUnit 是否已赋值
                     * 
                     */
                    bool ChargeUnitHasBeenSet() const;

                    /**
                     * 获取Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceDiscount
float, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * @return UnitPriceDiscount Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceDiscount
float, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * 
                     */
                    double GetUnitPriceDiscount() const;

                    /**
                     * 设置Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceDiscount
float, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * @param _unitPriceDiscount Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceDiscount
float, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     * 
                     */
                    void SetUnitPriceDiscount(const double& _unitPriceDiscount);

                    /**
                     * 判断参数 UnitPriceDiscount 是否已赋值
                     * @return UnitPriceDiscount 是否已赋值
                     * 
                     */
                    bool UnitPriceDiscountHasBeenSet() const;

                private:

                    /**
                     * Original price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     */
                    double m_originalPrice;
                    bool m_originalPriceHasBeenSet;

                    /**
                     * Discounted price of the total prepaid fees, used in prepaid mode, in the unit of CNY.	
                     */
                    double m_discountPrice;
                    bool m_discountPriceHasBeenSet;

                    /**
                     * Discount, such as 20.0 representing 80% off.
                     */
                    double m_discount;
                    bool m_discountHasBeenSet;

                    /**
                     * Original price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     */
                    double m_unitPrice;
                    bool m_unitPriceHasBeenSet;

                    /**
                     * Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as DiscountUnitPriceSecondStep, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     */
                    double m_discountUnitPrice;
                    bool m_discountUnitPriceHasBeenSet;

                    /**
                     * Subsequent billing unit, used in postpaid mode. Valid values:

HOUR: indicates that the billing unit is calculated on an hourly basis. Currently, the scenarios involving this billing unit include: instances billed by hour (POSTPAID_BY_HOUR) and bandwidth billed by hour (BANDWIDTH_POSTPAID_BY_HOUR):
GB: indicates that the billing unit is calculated on a per-GB basis. Currently, the scenario involving this billing unit is: traffic billed by hour (TRAFFIC_POSTPAID_BY_HOUR).
                     */
                    std::string m_chargeUnit;
                    bool m_chargeUnitHasBeenSet;

                    /**
                     * Discounted price of the total subsequent fees, used in postpaid mode, in the unit of CNY.

If other time range items are returned, such as UnitPriceDiscount
float, this item represents the time range of (0, 96) hours; if no other time range items are returned, this item represents the full time range, that is, (0, ∞) hours.
                     */
                    double m_unitPriceDiscount;
                    bool m_unitPriceDiscountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_ITEMPRICE_H_
