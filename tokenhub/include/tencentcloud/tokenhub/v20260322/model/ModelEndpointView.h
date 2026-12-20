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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELENDPOINTVIEW_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELENDPOINTVIEW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelImage.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Overview information of model access points
                */
                class ModelEndpointView : public AbstractModel
                {
                public:
                    ModelEndpointView();
                    ~ModelEndpointView() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Inference service ID. The default gateway creation ID is identical to the model ID; console custom inference services start with ep-.</p>
                     * @return EndpointId <p>Inference service ID. The default gateway creation ID is identical to the model ID; console custom inference services start with ep-.</p>
                     * 
                     */
                    std::string GetEndpointId() const;

                    /**
                     * 设置<p>Inference service ID. The default gateway creation ID is identical to the model ID; console custom inference services start with ep-.</p>
                     * @param _endpointId <p>Inference service ID. The default gateway creation ID is identical to the model ID; console custom inference services start with ep-.</p>
                     * 
                     */
                    void SetEndpointId(const std::string& _endpointId);

                    /**
                     * 判断参数 EndpointId 是否已赋值
                     * @return EndpointId 是否已赋值
                     * 
                     */
                    bool EndpointIdHasBeenSet() const;

                    /**
                     * 获取<p>Inference service name. It is the same as ModelId when inactive.</p>
                     * @return EndpointName <p>Inference service name. It is the same as ModelId when inactive.</p>
                     * 
                     */
                    std::string GetEndpointName() const;

                    /**
                     * 设置<p>Inference service name. It is the same as ModelId when inactive.</p>
                     * @param _endpointName <p>Inference service name. It is the same as ModelId when inactive.</p>
                     * 
                     */
                    void SetEndpointName(const std::string& _endpointName);

                    /**
                     * 判断参数 EndpointName 是否已赋值
                     * @return EndpointName 是否已赋值
                     * 
                     */
                    bool EndpointNameHasBeenSet() const;

                    /**
                     * 获取<p>Model ID.</p>
                     * @return ModelId <p>Model ID.</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>Model ID.</p>
                     * @param _modelId <p>Model ID.</p>
                     * 
                     */
                    void SetModelId(const std::string& _modelId);

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>Model id alias list</p>
                     * @return ExtraModelIds <p>Model id alias list</p>
                     * 
                     */
                    std::vector<std::string> GetExtraModelIds() const;

                    /**
                     * 设置<p>Model id alias list</p>
                     * @param _extraModelIds <p>Model id alias list</p>
                     * 
                     */
                    void SetExtraModelIds(const std::vector<std::string>& _extraModelIds);

                    /**
                     * 判断参数 ExtraModelIds 是否已赋值
                     * @return ExtraModelIds 是否已赋值
                     * 
                     */
                    bool ExtraModelIdsHasBeenSet() const;

                    /**
                     * 获取<p>Model name.</p>
                     * @return ModelName <p>Model name.</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>Model name.</p>
                     * @param _modelName <p>Model name.</p>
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
                     * 获取<p>Status. Valid values: ACTIVE (running), INACTIVE (stopped).</p>
                     * @return Status <p>Status. Valid values: ACTIVE (running), INACTIVE (stopped).</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status. Valid values: ACTIVE (running), INACTIVE (stopped).</p>
                     * @param _status <p>Status. Valid values: ACTIVE (running), INACTIVE (stopped).</p>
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
                     * 获取<p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li><li>offline: offline</li></ul>
                     * @return ModelStatus <p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li><li>offline: offline</li></ul>
                     * 
                     */
                    std::string GetModelStatus() const;

                    /**
                     * 设置<p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li><li>offline: offline</li></ul>
                     * @param _modelStatus <p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li><li>offline: offline</li></ul>
                     * 
                     */
                    void SetModelStatus(const std::string& _modelStatus);

                    /**
                     * 判断参数 ModelStatus 是否已赋值
                     * @return ModelStatus 是否已赋值
                     * 
                     */
                    bool ModelStatusHasBeenSet() const;

                    /**
                     * 获取<p>Model billing unit (model dimension attribute, different from billing mode ChargeType). Values: TOKEN, COUNT, CREDIT, PICTURE. Empty when inactive.</p>
                     * @return ModelChargeUnit <p>Model billing unit (model dimension attribute, different from billing mode ChargeType). Values: TOKEN, COUNT, CREDIT, PICTURE. Empty when inactive.</p>
                     * 
                     */
                    std::string GetModelChargeUnit() const;

                    /**
                     * 设置<p>Model billing unit (model dimension attribute, different from billing mode ChargeType). Values: TOKEN, COUNT, CREDIT, PICTURE. Empty when inactive.</p>
                     * @param _modelChargeUnit <p>Model billing unit (model dimension attribute, different from billing mode ChargeType). Values: TOKEN, COUNT, CREDIT, PICTURE. Empty when inactive.</p>
                     * 
                     */
                    void SetModelChargeUnit(const std::string& _modelChargeUnit);

                    /**
                     * 判断参数 ModelChargeUnit 是否已赋值
                     * @return ModelChargeUnit 是否已赋值
                     * 
                     */
                    bool ModelChargeUnitHasBeenSet() const;

                    /**
                     * 获取<p>Service type. Fixed as TEXT_GENERATION (text generation).</p>
                     * @return ServiceType <p>Service type. Fixed as TEXT_GENERATION (text generation).</p>
                     * 
                     */
                    std::string GetServiceType() const;

                    /**
                     * 设置<p>Service type. Fixed as TEXT_GENERATION (text generation).</p>
                     * @param _serviceType <p>Service type. Fixed as TEXT_GENERATION (text generation).</p>
                     * 
                     */
                    void SetServiceType(const std::string& _serviceType);

                    /**
                     * 判断参数 ServiceType 是否已赋值
                     * @return ServiceType 是否已赋值
                     * 
                     */
                    bool ServiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Billing mode. Parameter Value: FREE (FREE trial), TOKEN (billing by TOKEN). Empty when inactive.</p>
                     * @return ChargeType <p>Billing mode. Parameter Value: FREE (FREE trial), TOKEN (billing by TOKEN). Empty when inactive.</p>
                     * 
                     */
                    std::string GetChargeType() const;

                    /**
                     * 设置<p>Billing mode. Parameter Value: FREE (FREE trial), TOKEN (billing by TOKEN). Empty when inactive.</p>
                     * @param _chargeType <p>Billing mode. Parameter Value: FREE (FREE trial), TOKEN (billing by TOKEN). Empty when inactive.</p>
                     * 
                     */
                    void SetChargeType(const std::string& _chargeType);

                    /**
                     * 判断参数 ChargeType 是否已赋值
                     * @return ChargeType 是否已赋值
                     * 
                     */
                    bool ChargeTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether postpaid mode is enabled. true means enabled, and false means not enabled. false when inactive.</p>
                     * @return PaymentEnabled <p>Whether postpaid mode is enabled. true means enabled, and false means not enabled. false when inactive.</p>
                     * 
                     */
                    bool GetPaymentEnabled() const;

                    /**
                     * 设置<p>Whether postpaid mode is enabled. true means enabled, and false means not enabled. false when inactive.</p>
                     * @param _paymentEnabled <p>Whether postpaid mode is enabled. true means enabled, and false means not enabled. false when inactive.</p>
                     * 
                     */
                    void SetPaymentEnabled(const bool& _paymentEnabled);

                    /**
                     * 判断参数 PaymentEnabled 是否已赋值
                     * @return PaymentEnabled 是否已赋值
                     * 
                     */
                    bool PaymentEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Billing detailed information, JSON format string, including free quota amount and other information. Empty when inactive.</p>
                     * @return ChargeDetail <p>Billing detailed information, JSON format string, including free quota amount and other information. Empty when inactive.</p>
                     * 
                     */
                    std::string GetChargeDetail() const;

                    /**
                     * 设置<p>Billing detailed information, JSON format string, including free quota amount and other information. Empty when inactive.</p>
                     * @param _chargeDetail <p>Billing detailed information, JSON format string, including free quota amount and other information. Empty when inactive.</p>
                     * 
                     */
                    void SetChargeDetail(const std::string& _chargeDetail);

                    /**
                     * 判断参数 ChargeDetail 是否已赋值
                     * @return ChargeDetail 是否已赋值
                     * 
                     */
                    bool ChargeDetailHasBeenSet() const;

                    /**
                     * 获取<p>Stop reason. Returned when the status is INACTIVE. Values: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error).</p>
                     * @return StopReason <p>Stop reason. Returned when the status is INACTIVE. Values: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error).</p>
                     * 
                     */
                    std::string GetStopReason() const;

                    /**
                     * 设置<p>Stop reason. Returned when the status is INACTIVE. Values: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error).</p>
                     * @param _stopReason <p>Stop reason. Returned when the status is INACTIVE. Values: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error).</p>
                     * 
                     */
                    void SetStopReason(const std::string& _stopReason);

                    /**
                     * 判断参数 StopReason 是否已赋值
                     * @return StopReason 是否已赋值
                     * 
                     */
                    bool StopReasonHasBeenSet() const;

                    /**
                     * 获取<p>rpm limit of the inference service. If not set, it is shown based on the model-dimensional rpm limit.</p>
                     * @return RPM <p>rpm limit of the inference service. If not set, it is shown based on the model-dimensional rpm limit.</p>
                     * 
                     */
                    int64_t GetRPM() const;

                    /**
                     * 设置<p>rpm limit of the inference service. If not set, it is shown based on the model-dimensional rpm limit.</p>
                     * @param _rPM <p>rpm limit of the inference service. If not set, it is shown based on the model-dimensional rpm limit.</p>
                     * 
                     */
                    void SetRPM(const int64_t& _rPM);

                    /**
                     * 判断参数 RPM 是否已赋值
                     * @return RPM 是否已赋值
                     * 
                     */
                    bool RPMHasBeenSet() const;

                    /**
                     * 获取<p>tpm limit of the inference service. If not set, it is shown based on the model dimension tpm limit.</p>
                     * @return TPM <p>tpm limit of the inference service. If not set, it is shown based on the model dimension tpm limit.</p>
                     * 
                     */
                    int64_t GetTPM() const;

                    /**
                     * 设置<p>tpm limit of the inference service. If not set, it is shown based on the model dimension tpm limit.</p>
                     * @param _tPM <p>tpm limit of the inference service. If not set, it is shown based on the model dimension tpm limit.</p>
                     * 
                     */
                    void SetTPM(const int64_t& _tPM);

                    /**
                     * 判断参数 TPM 是否已赋值
                     * @return TPM 是否已赋值
                     * 
                     */
                    bool TPMHasBeenSet() const;

                    /**
                     * 获取<p>Model icon.</p>
                     * @return ModelImage <p>Model icon.</p>
                     * 
                     */
                    ModelImage GetModelImage() const;

                    /**
                     * 设置<p>Model icon.</p>
                     * @param _modelImage <p>Model icon.</p>
                     * 
                     */
                    void SetModelImage(const ModelImage& _modelImage);

                    /**
                     * 判断参数 ModelImage 是否已赋值
                     * @return ModelImage 是否已赋值
                     * 
                     */
                    bool ModelImageHasBeenSet() const;

                    /**
                     * 获取<p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * @return OfflineAt <p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * 
                     */
                    std::string GetOfflineAt() const;

                    /**
                     * 设置<p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * @param _offlineAt <p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * 
                     */
                    void SetOfflineAt(const std::string& _offlineAt);

                    /**
                     * 判断参数 OfflineAt 是否已赋值
                     * @return OfflineAt 是否已赋值
                     * 
                     */
                    bool OfflineAtHasBeenSet() const;

                    /**
                     * 获取<p>Cessation of purchase time</p>
                     * @return DiscontinuedAt <p>Cessation of purchase time</p>
                     * 
                     */
                    std::string GetDiscontinuedAt() const;

                    /**
                     * 设置<p>Cessation of purchase time</p>
                     * @param _discontinuedAt <p>Cessation of purchase time</p>
                     * 
                     */
                    void SetDiscontinuedAt(const std::string& _discontinuedAt);

                    /**
                     * 判断参数 DiscontinuedAt 是否已赋值
                     * @return DiscontinuedAt 是否已赋值
                     * 
                     */
                    bool DiscontinuedAtHasBeenSet() const;

                    /**
                     * 获取<p>Whether to participate in nighttime discounts. true means the access point participates in nighttime period discount pricing, and false means it does not.</p>
                     * @return NightDiscountEnabled <p>Whether to participate in nighttime discounts. true means the access point participates in nighttime period discount pricing, and false means it does not.</p>
                     * 
                     */
                    bool GetNightDiscountEnabled() const;

                    /**
                     * 设置<p>Whether to participate in nighttime discounts. true means the access point participates in nighttime period discount pricing, and false means it does not.</p>
                     * @param _nightDiscountEnabled <p>Whether to participate in nighttime discounts. true means the access point participates in nighttime period discount pricing, and false means it does not.</p>
                     * 
                     */
                    void SetNightDiscountEnabled(const bool& _nightDiscountEnabled);

                    /**
                     * 判断参数 NightDiscountEnabled 是否已赋值
                     * @return NightDiscountEnabled 是否已赋值
                     * 
                     */
                    bool NightDiscountEnabledHasBeenSet() const;

                private:

                    /**
                     * <p>Inference service ID. The default gateway creation ID is identical to the model ID; console custom inference services start with ep-.</p>
                     */
                    std::string m_endpointId;
                    bool m_endpointIdHasBeenSet;

                    /**
                     * <p>Inference service name. It is the same as ModelId when inactive.</p>
                     */
                    std::string m_endpointName;
                    bool m_endpointNameHasBeenSet;

                    /**
                     * <p>Model ID.</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>Model id alias list</p>
                     */
                    std::vector<std::string> m_extraModelIds;
                    bool m_extraModelIdsHasBeenSet;

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Status. Valid values: ACTIVE (running), INACTIVE (stopped).</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li><li>offline: offline</li></ul>
                     */
                    std::string m_modelStatus;
                    bool m_modelStatusHasBeenSet;

                    /**
                     * <p>Model billing unit (model dimension attribute, different from billing mode ChargeType). Values: TOKEN, COUNT, CREDIT, PICTURE. Empty when inactive.</p>
                     */
                    std::string m_modelChargeUnit;
                    bool m_modelChargeUnitHasBeenSet;

                    /**
                     * <p>Service type. Fixed as TEXT_GENERATION (text generation).</p>
                     */
                    std::string m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>Billing mode. Parameter Value: FREE (FREE trial), TOKEN (billing by TOKEN). Empty when inactive.</p>
                     */
                    std::string m_chargeType;
                    bool m_chargeTypeHasBeenSet;

                    /**
                     * <p>Whether postpaid mode is enabled. true means enabled, and false means not enabled. false when inactive.</p>
                     */
                    bool m_paymentEnabled;
                    bool m_paymentEnabledHasBeenSet;

                    /**
                     * <p>Billing detailed information, JSON format string, including free quota amount and other information. Empty when inactive.</p>
                     */
                    std::string m_chargeDetail;
                    bool m_chargeDetailHasBeenSet;

                    /**
                     * <p>Stop reason. Returned when the status is INACTIVE. Values: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error).</p>
                     */
                    std::string m_stopReason;
                    bool m_stopReasonHasBeenSet;

                    /**
                     * <p>rpm limit of the inference service. If not set, it is shown based on the model-dimensional rpm limit.</p>
                     */
                    int64_t m_rPM;
                    bool m_rPMHasBeenSet;

                    /**
                     * <p>tpm limit of the inference service. If not set, it is shown based on the model dimension tpm limit.</p>
                     */
                    int64_t m_tPM;
                    bool m_tPMHasBeenSet;

                    /**
                     * <p>Model icon.</p>
                     */
                    ModelImage m_modelImage;
                    bool m_modelImageHasBeenSet;

                    /**
                     * <p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     */
                    std::string m_offlineAt;
                    bool m_offlineAtHasBeenSet;

                    /**
                     * <p>Cessation of purchase time</p>
                     */
                    std::string m_discontinuedAt;
                    bool m_discontinuedAtHasBeenSet;

                    /**
                     * <p>Whether to participate in nighttime discounts. true means the access point participates in nighttime period discount pricing, and false means it does not.</p>
                     */
                    bool m_nightDiscountEnabled;
                    bool m_nightDiscountEnabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELENDPOINTVIEW_H_
