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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCATEGORY_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCATEGORY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryRuleGroup.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Delivery configuration of a log category
                */
                class LogAnalysisDeliveryCategory : public AbstractModel
                {
                public:
                    LogAnalysisDeliveryCategory();
                    ~LogAnalysisDeliveryCategory() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Product name.</p>
                     * @return Product <p>Product name.</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>Product name.</p>
                     * @param _product <p>Product name.</p>
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>Log category.</p>
                     * @return LogCategory <p>Log category.</p>
                     * 
                     */
                    std::string GetLogCategory() const;

                    /**
                     * 设置<p>Log category.</p>
                     * @param _logCategory <p>Log category.</p>
                     * 
                     */
                    void SetLogCategory(const std::string& _logCategory);

                    /**
                     * 判断参数 LogCategory 是否已赋值
                     * @return LogCategory 是否已赋值
                     * 
                     */
                    bool LogCategoryHasBeenSet() const;

                    /**
                     * 获取<p>Category-level shipping switch. 0: Disabled; 1: Enabled.</p>
                     * @return Switch <p>Category-level shipping switch. 0: Disabled; 1: Enabled.</p>
                     * 
                     */
                    int64_t GetSwitch() const;

                    /**
                     * 设置<p>Category-level shipping switch. 0: Disabled; 1: Enabled.</p>
                     * @param _switch <p>Category-level shipping switch. 0: Disabled; 1: Enabled.</p>
                     * 
                     */
                    void SetSwitch(const int64_t& _switch);

                    /**
                     * 判断参数 Switch 是否已赋值
                     * @return Switch 是否已赋值
                     * 
                     */
                    bool SwitchHasBeenSet() const;

                    /**
                     * 获取<p>Category-level aggregation shipping status. Read-only field, ignored when writing. 0: Not configured; 1: Normal; 2: Abnormal; 4: Disabled.</p>
                     * @return DeliveryStatus <p>Category-level aggregation shipping status. Read-only field, ignored when writing. 0: Not configured; 1: Normal; 2: Abnormal; 4: Disabled.</p>
                     * 
                     */
                    int64_t GetDeliveryStatus() const;

                    /**
                     * 设置<p>Category-level aggregation shipping status. Read-only field, ignored when writing. 0: Not configured; 1: Normal; 2: Abnormal; 4: Disabled.</p>
                     * @param _deliveryStatus <p>Category-level aggregation shipping status. Read-only field, ignored when writing. 0: Not configured; 1: Normal; 2: Abnormal; 4: Disabled.</p>
                     * 
                     */
                    void SetDeliveryStatus(const int64_t& _deliveryStatus);

                    /**
                     * 判断参数 DeliveryStatus 是否已赋值
                     * @return DeliveryStatus 是否已赋值
                     * 
                     */
                    bool DeliveryStatusHasBeenSet() const;

                    /**
                     * 获取<p>All shipping rule groups under this category. The request is the complete set: Rule groups that exist in the database but are not submitted this time will be deleted.</p>
                     * @return RuleGroups <p>All shipping rule groups under this category. The request is the complete set: Rule groups that exist in the database but are not submitted this time will be deleted.</p>
                     * 
                     */
                    std::vector<LogAnalysisDeliveryRuleGroup> GetRuleGroups() const;

                    /**
                     * 设置<p>All shipping rule groups under this category. The request is the complete set: Rule groups that exist in the database but are not submitted this time will be deleted.</p>
                     * @param _ruleGroups <p>All shipping rule groups under this category. The request is the complete set: Rule groups that exist in the database but are not submitted this time will be deleted.</p>
                     * 
                     */
                    void SetRuleGroups(const std::vector<LogAnalysisDeliveryRuleGroup>& _ruleGroups);

                    /**
                     * 判断参数 RuleGroups 是否已赋值
                     * @return RuleGroups 是否已赋值
                     * 
                     */
                    bool RuleGroupsHasBeenSet() const;

                private:

                    /**
                     * <p>Product name.</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>Log category.</p>
                     */
                    std::string m_logCategory;
                    bool m_logCategoryHasBeenSet;

                    /**
                     * <p>Category-level shipping switch. 0: Disabled; 1: Enabled.</p>
                     */
                    int64_t m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>Category-level aggregation shipping status. Read-only field, ignored when writing. 0: Not configured; 1: Normal; 2: Abnormal; 4: Disabled.</p>
                     */
                    int64_t m_deliveryStatus;
                    bool m_deliveryStatusHasBeenSet;

                    /**
                     * <p>All shipping rule groups under this category. The request is the complete set: Rule groups that exist in the database but are not submitted this time will be deleted.</p>
                     */
                    std::vector<LogAnalysisDeliveryRuleGroup> m_ruleGroups;
                    bool m_ruleGroupsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCATEGORY_H_
