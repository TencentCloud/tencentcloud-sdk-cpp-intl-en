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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_MODELUSAGEDETAIL_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_MODELUSAGEDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/adp/v20260520/model/ResourceConsumption.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * Model call details
                */
                class ModelUsageDetail : public AbstractModel
                {
                public:
                    ModelUsageDetail();
                    ~ModelUsageDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>API Key alias or masked value; returning the plaintext key is prohibited</p>
                     * @return ApiKeyDisplay <p>API Key alias or masked value; returning the plaintext key is prohibited</p>
                     * 
                     */
                    std::string GetApiKeyDisplay() const;

                    /**
                     * 设置<p>API Key alias or masked value; returning the plaintext key is prohibited</p>
                     * @param _apiKeyDisplay <p>API Key alias or masked value; returning the plaintext key is prohibited</p>
                     * 
                     */
                    void SetApiKeyDisplay(const std::string& _apiKeyDisplay);

                    /**
                     * 判断参数 ApiKeyDisplay 是否已赋值
                     * @return ApiKeyDisplay 是否已赋值
                     * 
                     */
                    bool ApiKeyDisplayHasBeenSet() const;

                    /**
                     * 获取<p>Billing mode; Can be unspecified for non-model APIs or historical data; Postpaid billing does not generate PU</p>
                     * @return BillingType <p>Billing mode; Can be unspecified for non-model APIs or historical data; Postpaid billing does not generate PU</p>
                     * 
                     */
                    int64_t GetBillingType() const;

                    /**
                     * 设置<p>Billing mode; Can be unspecified for non-model APIs or historical data; Postpaid billing does not generate PU</p>
                     * @param _billingType <p>Billing mode; Can be unspecified for non-model APIs or historical data; Postpaid billing does not generate PU</p>
                     * 
                     */
                    void SetBillingType(const int64_t& _billingType);

                    /**
                     * 判断参数 BillingType 是否已赋值
                     * @return BillingType 是否已赋值
                     * 
                     */
                    bool BillingTypeHasBeenSet() const;

                    /**
                     * 获取<p>Call type, sourced from billing scene_billing (corresponding to filter.call_type)</p>
                     * @return CallType <p>Call type, sourced from billing scene_billing (corresponding to filter.call_type)</p>
                     * 
                     */
                    std::string GetCallType() const;

                    /**
                     * 设置<p>Call type, sourced from billing scene_billing (corresponding to filter.call_type)</p>
                     * @param _callType <p>Call type, sourced from billing scene_billing (corresponding to filter.call_type)</p>
                     * 
                     */
                    void SetCallType(const std::string& _callType);

                    /**
                     * 判断参数 CallType 是否已赋值
                     * @return CallType 是否已赋值
                     * 
                     */
                    bool CallTypeHasBeenSet() const;

                    /**
                     * 获取<p>PU consumed by this call</p>
                     * @return ConsumptionPU <p>PU consumed by this call</p>
                     * 
                     */
                    double GetConsumptionPU() const;

                    /**
                     * 设置<p>PU consumed by this call</p>
                     * @param _consumptionPU <p>PU consumed by this call</p>
                     * 
                     */
                    void SetConsumptionPU(const double& _consumptionPU);

                    /**
                     * 判断参数 ConsumptionPU 是否已赋值
                     * @return ConsumptionPU 是否已赋值
                     * 
                     */
                    bool ConsumptionPUHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is the default knowledge base. This is meaningful only when ResourceType=5 (knowledge base capacity)</p>
                     * @return IsDefaultKB <p>Whether it is the default knowledge base. This is meaningful only when ResourceType=5 (knowledge base capacity)</p>
                     * 
                     */
                    bool GetIsDefaultKB() const;

                    /**
                     * 设置<p>Whether it is the default knowledge base. This is meaningful only when ResourceType=5 (knowledge base capacity)</p>
                     * @param _isDefaultKB <p>Whether it is the default knowledge base. This is meaningful only when ResourceType=5 (knowledge base capacity)</p>
                     * 
                     */
                    void SetIsDefaultKB(const bool& _isDefaultKB);

                    /**
                     * 判断参数 IsDefaultKB 是否已赋值
                     * @return IsDefaultKB 是否已赋值
                     * 
                     */
                    bool IsDefaultKBHasBeenSet() const;

                    /**
                     * 获取<p>Model name</p>
                     * @return ModelName <p>Model name</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>Model name</p>
                     * @param _modelName <p>Model name</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Consumption metering list for a single call in the MODEL domain (authoritative field): Lists each metering category by unit + label. When unit=TOKEN, label distinguishes token subcategories (input, output, avg, cache), and an empty label indicates total_tokens; unit=PAGE_COUNT indicates the number of pages consumed by the model</p>
                     * @return ResourceConsumptionList <p>Consumption metering list for a single call in the MODEL domain (authoritative field): Lists each metering category by unit + label. When unit=TOKEN, label distinguishes token subcategories (input, output, avg, cache), and an empty label indicates total_tokens; unit=PAGE_COUNT indicates the number of pages consumed by the model</p>
                     * 
                     */
                    std::vector<ResourceConsumption> GetResourceConsumptionList() const;

                    /**
                     * 设置<p>Consumption metering list for a single call in the MODEL domain (authoritative field): Lists each metering category by unit + label. When unit=TOKEN, label distinguishes token subcategories (input, output, avg, cache), and an empty label indicates total_tokens; unit=PAGE_COUNT indicates the number of pages consumed by the model</p>
                     * @param _resourceConsumptionList <p>Consumption metering list for a single call in the MODEL domain (authoritative field): Lists each metering category by unit + label. When unit=TOKEN, label distinguishes token subcategories (input, output, avg, cache), and an empty label indicates total_tokens; unit=PAGE_COUNT indicates the number of pages consumed by the model</p>
                     * 
                     */
                    void SetResourceConsumptionList(const std::vector<ResourceConsumption>& _resourceConsumptionList);

                    /**
                     * 判断参数 ResourceConsumptionList 是否已赋值
                     * @return ResourceConsumptionList 是否已赋值
                     * 
                     */
                    bool ResourceConsumptionListHasBeenSet() const;

                private:

                    /**
                     * <p>API Key alias or masked value; returning the plaintext key is prohibited</p>
                     */
                    std::string m_apiKeyDisplay;
                    bool m_apiKeyDisplayHasBeenSet;

                    /**
                     * <p>Billing mode; Can be unspecified for non-model APIs or historical data; Postpaid billing does not generate PU</p>
                     */
                    int64_t m_billingType;
                    bool m_billingTypeHasBeenSet;

                    /**
                     * <p>Call type, sourced from billing scene_billing (corresponding to filter.call_type)</p>
                     */
                    std::string m_callType;
                    bool m_callTypeHasBeenSet;

                    /**
                     * <p>PU consumed by this call</p>
                     */
                    double m_consumptionPU;
                    bool m_consumptionPUHasBeenSet;

                    /**
                     * <p>Whether it is the default knowledge base. This is meaningful only when ResourceType=5 (knowledge base capacity)</p>
                     */
                    bool m_isDefaultKB;
                    bool m_isDefaultKBHasBeenSet;

                    /**
                     * <p>Model name</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Consumption metering list for a single call in the MODEL domain (authoritative field): Lists each metering category by unit + label. When unit=TOKEN, label distinguishes token subcategories (input, output, avg, cache), and an empty label indicates total_tokens; unit=PAGE_COUNT indicates the number of pages consumed by the model</p>
                     */
                    std::vector<ResourceConsumption> m_resourceConsumptionList;
                    bool m_resourceConsumptionListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_MODELUSAGEDETAIL_H_
