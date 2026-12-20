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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_ENDPOINTDETAIL_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_ENDPOINTDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Inference service details.
                */
                class EndpointDetail : public AbstractModel
                {
                public:
                    EndpointDetail();
                    ~EndpointDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Inference service ID.</p>
                     * @return EndpointId <p>Inference service ID.</p>
                     * 
                     */
                    std::string GetEndpointId() const;

                    /**
                     * 设置<p>Inference service ID.</p>
                     * @param _endpointId <p>Inference service ID.</p>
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
                     * 获取<p>Affiliated enterprise Space ID.</p>
                     * @return WorkspaceId <p>Affiliated enterprise Space ID.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Affiliated enterprise Space ID.</p>
                     * @param _workspaceId <p>Affiliated enterprise Space ID.</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Original inference service ID when unfolded across spaces; same as EndpointId when not unfolded.</p>
                     * @return OriginEndpointId <p>Original inference service ID when unfolded across spaces; same as EndpointId when not unfolded.</p>
                     * 
                     */
                    std::string GetOriginEndpointId() const;

                    /**
                     * 设置<p>Original inference service ID when unfolded across spaces; same as EndpointId when not unfolded.</p>
                     * @param _originEndpointId <p>Original inference service ID when unfolded across spaces; same as EndpointId when not unfolded.</p>
                     * 
                     */
                    void SetOriginEndpointId(const std::string& _originEndpointId);

                    /**
                     * 判断参数 OriginEndpointId 是否已赋值
                     * @return OriginEndpointId 是否已赋值
                     * 
                     */
                    bool OriginEndpointIdHasBeenSet() const;

                    /**
                     * 获取<p>Service name.</p>
                     * @return EndpointName <p>Service name.</p>
                     * 
                     */
                    std::string GetEndpointName() const;

                    /**
                     * 设置<p>Service name.</p>
                     * @param _endpointName <p>Service name.</p>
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
                     * 获取<p>Status. Valid values: ACTIVE (in use), INACTIVE (stopping).</p>
                     * @return Status <p>Status. Valid values: ACTIVE (in use), INACTIVE (stopping).</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status. Valid values: ACTIVE (in use), INACTIVE (stopping).</p>
                     * @param _status <p>Status. Valid values: ACTIVE (in use), INACTIVE (stopping).</p>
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
                     * 获取<p>Service type. Parameter Value: TEXT_GENERATION (text generation), IMAGE_GENERATION (image generation), VIDEO_GENERATION (video generation).</p>
                     * @return ServiceType <p>Service type. Parameter Value: TEXT_GENERATION (text generation), IMAGE_GENERATION (image generation), VIDEO_GENERATION (video generation).</p>
                     * 
                     */
                    std::string GetServiceType() const;

                    /**
                     * 设置<p>Service type. Parameter Value: TEXT_GENERATION (text generation), IMAGE_GENERATION (image generation), VIDEO_GENERATION (video generation).</p>
                     * @param _serviceType <p>Service type. Parameter Value: TEXT_GENERATION (text generation), IMAGE_GENERATION (image generation), VIDEO_GENERATION (video generation).</p>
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
                     * 获取<p>Billing mode. Value: FREE (FREE trial), TOKEN (billing by TOKEN)</p><p>Enumeration values:</p><ul><li>FREE: FREE trial</li><li>TOKEN: billing by TOKEN</li></ul>
                     * @return ChargeType <p>Billing mode. Value: FREE (FREE trial), TOKEN (billing by TOKEN)</p><p>Enumeration values:</p><ul><li>FREE: FREE trial</li><li>TOKEN: billing by TOKEN</li></ul>
                     * 
                     */
                    std::string GetChargeType() const;

                    /**
                     * 设置<p>Billing mode. Value: FREE (FREE trial), TOKEN (billing by TOKEN)</p><p>Enumeration values:</p><ul><li>FREE: FREE trial</li><li>TOKEN: billing by TOKEN</li></ul>
                     * @param _chargeType <p>Billing mode. Value: FREE (FREE trial), TOKEN (billing by TOKEN)</p><p>Enumeration values:</p><ul><li>FREE: FREE trial</li><li>TOKEN: billing by TOKEN</li></ul>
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
                     * 获取<p>Whether paid billing is enabled. true means the paid resource package is enabled, and false means use only the free quota.</p>
                     * @return PaymentEnabled <p>Whether paid billing is enabled. true means the paid resource package is enabled, and false means use only the free quota.</p>
                     * 
                     */
                    bool GetPaymentEnabled() const;

                    /**
                     * 设置<p>Whether paid billing is enabled. true means the paid resource package is enabled, and false means use only the free quota.</p>
                     * @param _paymentEnabled <p>Whether paid billing is enabled. true means the paid resource package is enabled, and false means use only the free quota.</p>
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
                     * 获取<p>Billing detail info, JSON format string. Different ChargeType corresponds to different JSON structures:</p><ul><li>Free quota info (may be included in all types): {&quot;FreeQuota&quot;: {&quot;TotalQuota&quot;: 200, &quot;UsedQuota&quot;: 56, &quot;UsagePercent&quot;: 28, &quot;ExpireTime&quot;: &quot;2026-06-15T00:00:00Z&quot;}}</li><li>TPM type additionally includes: {&quot;Tpm&quot;: {&quot;TpmInputLimit&quot;: 1000, &quot;TpmOutputLimit&quot;: 1000}}</li><li>Other types: reserved for expansion.</li></ul>
                     * @return ChargeDetail <p>Billing detail info, JSON format string. Different ChargeType corresponds to different JSON structures:</p><ul><li>Free quota info (may be included in all types): {&quot;FreeQuota&quot;: {&quot;TotalQuota&quot;: 200, &quot;UsedQuota&quot;: 56, &quot;UsagePercent&quot;: 28, &quot;ExpireTime&quot;: &quot;2026-06-15T00:00:00Z&quot;}}</li><li>TPM type additionally includes: {&quot;Tpm&quot;: {&quot;TpmInputLimit&quot;: 1000, &quot;TpmOutputLimit&quot;: 1000}}</li><li>Other types: reserved for expansion.</li></ul>
                     * 
                     */
                    std::string GetChargeDetail() const;

                    /**
                     * 设置<p>Billing detail info, JSON format string. Different ChargeType corresponds to different JSON structures:</p><ul><li>Free quota info (may be included in all types): {&quot;FreeQuota&quot;: {&quot;TotalQuota&quot;: 200, &quot;UsedQuota&quot;: 56, &quot;UsagePercent&quot;: 28, &quot;ExpireTime&quot;: &quot;2026-06-15T00:00:00Z&quot;}}</li><li>TPM type additionally includes: {&quot;Tpm&quot;: {&quot;TpmInputLimit&quot;: 1000, &quot;TpmOutputLimit&quot;: 1000}}</li><li>Other types: reserved for expansion.</li></ul>
                     * @param _chargeDetail <p>Billing detail info, JSON format string. Different ChargeType corresponds to different JSON structures:</p><ul><li>Free quota info (may be included in all types): {&quot;FreeQuota&quot;: {&quot;TotalQuota&quot;: 200, &quot;UsedQuota&quot;: 56, &quot;UsagePercent&quot;: 28, &quot;ExpireTime&quot;: &quot;2026-06-15T00:00:00Z&quot;}}</li><li>TPM type additionally includes: {&quot;Tpm&quot;: {&quot;TpmInputLimit&quot;: 1000, &quot;TpmOutputLimit&quot;: 1000}}</li><li>Other types: reserved for expansion.</li></ul>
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
                     * 获取<p>Stop reason. It is returned when the status is INACTIVE. Value: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance, format: INSUFFICIENT_BALANCE:&lt;resource ID to be paid&gt;), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error). When the value is INSUFFICIENT_BALANCE, the TPM package resource ID to be paid is attached after the colon. The frontend can guide users to go to the corresponding order page to complete payment.</p>
                     * @return StopReason <p>Stop reason. It is returned when the status is INACTIVE. Value: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance, format: INSUFFICIENT_BALANCE:&lt;resource ID to be paid&gt;), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error). When the value is INSUFFICIENT_BALANCE, the TPM package resource ID to be paid is attached after the colon. The frontend can guide users to go to the corresponding order page to complete payment.</p>
                     * 
                     */
                    std::string GetStopReason() const;

                    /**
                     * 设置<p>Stop reason. It is returned when the status is INACTIVE. Value: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance, format: INSUFFICIENT_BALANCE:&lt;resource ID to be paid&gt;), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error). When the value is INSUFFICIENT_BALANCE, the TPM package resource ID to be paid is attached after the colon. The frontend can guide users to go to the corresponding order page to complete payment.</p>
                     * @param _stopReason <p>Stop reason. It is returned when the status is INACTIVE. Value: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance, format: INSUFFICIENT_BALANCE:&lt;resource ID to be paid&gt;), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error). When the value is INSUFFICIENT_BALANCE, the TPM package resource ID to be paid is attached after the colon. The frontend can guide users to go to the corresponding order page to complete payment.</p>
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
                     * 获取<p>TPM (tokens per minute traffic throttling). If not set individually for the inference service, falls back to the default TPM value of the associated model.</p>
                     * @return TPM <p>TPM (tokens per minute traffic throttling). If not set individually for the inference service, falls back to the default TPM value of the associated model.</p>
                     * 
                     */
                    int64_t GetTPM() const;

                    /**
                     * 设置<p>TPM (tokens per minute traffic throttling). If not set individually for the inference service, falls back to the default TPM value of the associated model.</p>
                     * @param _tPM <p>TPM (tokens per minute traffic throttling). If not set individually for the inference service, falls back to the default TPM value of the associated model.</p>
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
                     * 获取<p>Automatic quota adjustment</p>
                     * @return AutoAdjustQuota <p>Automatic quota adjustment</p>
                     * 
                     */
                    int64_t GetAutoAdjustQuota() const;

                    /**
                     * 设置<p>Automatic quota adjustment</p>
                     * @param _autoAdjustQuota <p>Automatic quota adjustment</p>
                     * 
                     */
                    void SetAutoAdjustQuota(const int64_t& _autoAdjustQuota);

                    /**
                     * 判断参数 AutoAdjustQuota 是否已赋值
                     * @return AutoAdjustQuota 是否已赋值
                     * 
                     */
                    bool AutoAdjustQuotaHasBeenSet() const;

                    /**
                     * 获取<p>RPM (traffic throttling by request count per minute). If no individual setting is configured for the inference service, the default RPM value of the associated model is used.</p>
                     * @return RPM <p>RPM (traffic throttling by request count per minute). If no individual setting is configured for the inference service, the default RPM value of the associated model is used.</p>
                     * 
                     */
                    int64_t GetRPM() const;

                    /**
                     * 设置<p>RPM (traffic throttling by request count per minute). If no individual setting is configured for the inference service, the default RPM value of the associated model is used.</p>
                     * @param _rPM <p>RPM (traffic throttling by request count per minute). If no individual setting is configured for the inference service, the default RPM value of the associated model is used.</p>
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
                     * 获取<p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintenance</li><li>offline: offline</li></ul>
                     * @return ModelStatus <p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintenance</li><li>offline: offline</li></ul>
                     * 
                     */
                    std::string GetModelStatus() const;

                    /**
                     * 设置<p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintenance</li><li>offline: offline</li></ul>
                     * @param _modelStatus <p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintenance</li><li>offline: offline</li></ul>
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
                     * <p>Inference service ID.</p>
                     */
                    std::string m_endpointId;
                    bool m_endpointIdHasBeenSet;

                    /**
                     * <p>Affiliated enterprise Space ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Original inference service ID when unfolded across spaces; same as EndpointId when not unfolded.</p>
                     */
                    std::string m_originEndpointId;
                    bool m_originEndpointIdHasBeenSet;

                    /**
                     * <p>Service name.</p>
                     */
                    std::string m_endpointName;
                    bool m_endpointNameHasBeenSet;

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Model ID.</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>Status. Valid values: ACTIVE (in use), INACTIVE (stopping).</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Service type. Parameter Value: TEXT_GENERATION (text generation), IMAGE_GENERATION (image generation), VIDEO_GENERATION (video generation).</p>
                     */
                    std::string m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>Billing mode. Value: FREE (FREE trial), TOKEN (billing by TOKEN)</p><p>Enumeration values:</p><ul><li>FREE: FREE trial</li><li>TOKEN: billing by TOKEN</li></ul>
                     */
                    std::string m_chargeType;
                    bool m_chargeTypeHasBeenSet;

                    /**
                     * <p>Whether paid billing is enabled. true means the paid resource package is enabled, and false means use only the free quota.</p>
                     */
                    bool m_paymentEnabled;
                    bool m_paymentEnabledHasBeenSet;

                    /**
                     * <p>Billing detail info, JSON format string. Different ChargeType corresponds to different JSON structures:</p><ul><li>Free quota info (may be included in all types): {&quot;FreeQuota&quot;: {&quot;TotalQuota&quot;: 200, &quot;UsedQuota&quot;: 56, &quot;UsagePercent&quot;: 28, &quot;ExpireTime&quot;: &quot;2026-06-15T00:00:00Z&quot;}}</li><li>TPM type additionally includes: {&quot;Tpm&quot;: {&quot;TpmInputLimit&quot;: 1000, &quot;TpmOutputLimit&quot;: 1000}}</li><li>Other types: reserved for expansion.</li></ul>
                     */
                    std::string m_chargeDetail;
                    bool m_chargeDetailHasBeenSet;

                    /**
                     * <p>Stop reason. It is returned when the status is INACTIVE. Value: FREE_QUOTA_EXHAUSTED (free quota exhausted), NO_FREE_PACKAGE (no available free package), INSUFFICIENT_BALANCE (insufficient balance, format: INSUFFICIENT_BALANCE:&lt;resource ID to be paid&gt;), BILLING_ISOLATED (account arrears isolation), INTERNAL_ERROR (internal error). When the value is INSUFFICIENT_BALANCE, the TPM package resource ID to be paid is attached after the colon. The frontend can guide users to go to the corresponding order page to complete payment.</p>
                     */
                    std::string m_stopReason;
                    bool m_stopReasonHasBeenSet;

                    /**
                     * <p>TPM (tokens per minute traffic throttling). If not set individually for the inference service, falls back to the default TPM value of the associated model.</p>
                     */
                    int64_t m_tPM;
                    bool m_tPMHasBeenSet;

                    /**
                     * <p>Automatic quota adjustment</p>
                     */
                    int64_t m_autoAdjustQuota;
                    bool m_autoAdjustQuotaHasBeenSet;

                    /**
                     * <p>RPM (traffic throttling by request count per minute). If no individual setting is configured for the inference service, the default RPM value of the associated model is used.</p>
                     */
                    int64_t m_rPM;
                    bool m_rPMHasBeenSet;

                    /**
                     * <p>Model status</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintenance</li><li>offline: offline</li></ul>
                     */
                    std::string m_modelStatus;
                    bool m_modelStatusHasBeenSet;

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

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_ENDPOINTDETAIL_H_
