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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILHIT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILHIT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Custom guardrail moderation record.
                */
                class CustomGuardrailHit : public AbstractModel
                {
                public:
                    CustomGuardrailHit();
                    ~CustomGuardrailHit() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Business gateway request ID. This is not the RequestId of the current TencentCloud API response. Multiple moderation records may be generated for the same streaming business request.</p>
                     * @return RequestId <p>Business gateway request ID. This is not the RequestId of the current TencentCloud API response. Multiple moderation records may be generated for the same streaming business request.</p>
                     * 
                     */
                    std::string GetRequestId() const;

                    /**
                     * 设置<p>Business gateway request ID. This is not the RequestId of the current TencentCloud API response. Multiple moderation records may be generated for the same streaming business request.</p>
                     * @param _requestId <p>Business gateway request ID. This is not the RequestId of the current TencentCloud API response. Multiple moderation records may be generated for the same streaming business request.</p>
                     * 
                     */
                    void SetRequestId(const std::string& _requestId);

                    /**
                     * 判断参数 RequestId 是否已赋值
                     * @return RequestId 是否已赋值
                     * 
                     */
                    bool RequestIdHasBeenSet() const;

                    /**
                     * 获取<p>Unix timestamp of the moderation record in milliseconds. Note that the StartTime/EndTime query parameters are in seconds.</p>
                     * @return Timestamp <p>Unix timestamp of the moderation record in milliseconds. Note that the StartTime/EndTime query parameters are in seconds.</p>
                     * 
                     */
                    int64_t GetTimestamp() const;

                    /**
                     * 设置<p>Unix timestamp of the moderation record in milliseconds. Note that the StartTime/EndTime query parameters are in seconds.</p>
                     * @param _timestamp <p>Unix timestamp of the moderation record in milliseconds. Note that the StartTime/EndTime query parameters are in seconds.</p>
                     * 
                     */
                    void SetTimestamp(const int64_t& _timestamp);

                    /**
                     * 判断参数 Timestamp 是否已赋值
                     * @return Timestamp 是否已赋值
                     * 
                     */
                    bool TimestampHasBeenSet() const;

                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Policy ID.</p>
                     * @return PolicyId <p>Policy ID.</p>
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置<p>Policy ID.</p>
                     * @param _policyId <p>Policy ID.</p>
                     * 
                     */
                    void SetPolicyId(const std::string& _policyId);

                    /**
                     * 判断参数 PolicyId 是否已赋值
                     * @return PolicyId 是否已赋值
                     * 
                     */
                    bool PolicyIdHasBeenSet() const;

                    /**
                     * 获取<p>Policy name.</p>
                     * @return PolicyName <p>Policy name.</p>
                     * 
                     */
                    std::string GetPolicyName() const;

                    /**
                     * 设置<p>Policy name.</p>
                     * @param _policyName <p>Policy name.</p>
                     * 
                     */
                    void SetPolicyName(const std::string& _policyName);

                    /**
                     * 判断参数 PolicyName 是否已赋值
                     * @return PolicyName 是否已赋值
                     * 
                     */
                    bool PolicyNameHasBeenSet() const;

                    /**
                     * 获取<p>Business resource type.</p>
                     * @return ResourceType <p>Business resource type.</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Business resource type.</p>
                     * @param _resourceType <p>Business resource type.</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Business resource ID.</p>
                     * @return ResourceId <p>Business resource ID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Business resource ID.</p>
                     * @param _resourceId <p>Business resource ID.</p>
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
                     * 获取<p>Kong Route ID</p>
                     * @return RouteId <p>Kong Route ID</p>
                     * 
                     */
                    std::string GetRouteId() const;

                    /**
                     * 设置<p>Kong Route ID</p>
                     * @param _routeId <p>Kong Route ID</p>
                     * 
                     */
                    void SetRouteId(const std::string& _routeId);

                    /**
                     * 判断参数 RouteId 是否已赋值
                     * @return RouteId 是否已赋值
                     * 
                     */
                    bool RouteIdHasBeenSet() const;

                    /**
                     * 获取<p>Business protocol.</p>
                     * @return Protocol <p>Business protocol.</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>Business protocol.</p>
                     * @param _protocol <p>Business protocol.</p>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>Moderation direction: request or response.</p>
                     * @return Direction <p>Moderation direction: request or response.</p>
                     * 
                     */
                    std::string GetDirection() const;

                    /**
                     * 设置<p>Moderation direction: request or response.</p>
                     * @param _direction <p>Moderation direction: request or response.</p>
                     * 
                     */
                    void SetDirection(const std::string& _direction);

                    /**
                     * 判断参数 Direction 是否已赋值
                     * @return Direction 是否已赋值
                     * 
                     */
                    bool DirectionHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether it is streaming review.</p>
                     * @return Streaming <p>Indicates whether it is streaming review.</p>
                     * 
                     */
                    bool GetStreaming() const;

                    /**
                     * 设置<p>Indicates whether it is streaming review.</p>
                     * @param _streaming <p>Indicates whether it is streaming review.</p>
                     * 
                     */
                    void SetStreaming(const bool& _streaming);

                    /**
                     * 判断参数 Streaming 是否已赋值
                     * @return Streaming 是否已赋值
                     * 
                     */
                    bool StreamingHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether this moderation unit is marked as the final unit. It is not the basis for determining whether a match occurs or whether the connection ends normally.</p>
                     * @return Final <p>Indicates whether this moderation unit is marked as the final unit. It is not the basis for determining whether a match occurs or whether the connection ends normally.</p>
                     * 
                     */
                    bool GetFinal() const;

                    /**
                     * 设置<p>Indicates whether this moderation unit is marked as the final unit. It is not the basis for determining whether a match occurs or whether the connection ends normally.</p>
                     * @param _final <p>Indicates whether this moderation unit is marked as the final unit. It is not the basis for determining whether a match occurs or whether the connection ends normally.</p>
                     * 
                     */
                    void SetFinal(const bool& _final);

                    /**
                     * 判断参数 Final 是否已赋值
                     * @return Final 是否已赋值
                     * 
                     */
                    bool FinalHasBeenSet() const;

                    /**
                     * 获取<p>Normalized moderation decision, which can be allow, block, replace, or error. It is not an arbitrary value of the original custom field. In observe mode, hit decisions can still be recorded.</p>
                     * @return Decision <p>Normalized moderation decision, which can be allow, block, replace, or error. It is not an arbitrary value of the original custom field. In observe mode, hit decisions can still be recorded.</p>
                     * 
                     */
                    std::string GetDecision() const;

                    /**
                     * 设置<p>Normalized moderation decision, which can be allow, block, replace, or error. It is not an arbitrary value of the original custom field. In observe mode, hit decisions can still be recorded.</p>
                     * @param _decision <p>Normalized moderation decision, which can be allow, block, replace, or error. It is not an arbitrary value of the original custom field. In observe mode, hit decisions can still be recorded.</p>
                     * 
                     */
                    void SetDecision(const std::string& _decision);

                    /**
                     * 判断参数 Decision 是否已赋值
                     * @return Decision 是否已赋值
                     * 
                     */
                    bool DecisionHasBeenSet() const;

                    /**
                     * 获取<p>Policy configuration action.</p>
                     * @return ConfiguredAction <p>Policy configuration action.</p>
                     * 
                     */
                    std::string GetConfiguredAction() const;

                    /**
                     * 设置<p>Policy configuration action.</p>
                     * @param _configuredAction <p>Policy configuration action.</p>
                     * 
                     */
                    void SetConfiguredAction(const std::string& _configuredAction);

                    /**
                     * 判断参数 ConfiguredAction 是否已赋值
                     * @return ConfiguredAction 是否已赋值
                     * 
                     */
                    bool ConfiguredActionHasBeenSet() const;

                    /**
                     * 获取<p>Policy processing result of this moderation record, such as allow, block, replace, or error. It must be analyzed together with Decision, ConfiguredAction, and ErrorCode. The record does not mean that the client has successfully received all responses.</p>
                     * @return EffectiveAction <p>Policy processing result of this moderation record, such as allow, block, replace, or error. It must be analyzed together with Decision, ConfiguredAction, and ErrorCode. The record does not mean that the client has successfully received all responses.</p>
                     * 
                     */
                    std::string GetEffectiveAction() const;

                    /**
                     * 设置<p>Policy processing result of this moderation record, such as allow, block, replace, or error. It must be analyzed together with Decision, ConfiguredAction, and ErrorCode. The record does not mean that the client has successfully received all responses.</p>
                     * @param _effectiveAction <p>Policy processing result of this moderation record, such as allow, block, replace, or error. It must be analyzed together with Decision, ConfiguredAction, and ErrorCode. The record does not mean that the client has successfully received all responses.</p>
                     * 
                     */
                    void SetEffectiveAction(const std::string& _effectiveAction);

                    /**
                     * 判断参数 EffectiveAction 是否已赋值
                     * @return EffectiveAction 是否已赋值
                     * 
                     */
                    bool EffectiveActionHasBeenSet() const;

                    /**
                     * 获取<p>Whether the content is rewritten.</p>
                     * @return Rewritten <p>Whether the content is rewritten.</p>
                     * 
                     */
                    bool GetRewritten() const;

                    /**
                     * 设置<p>Whether the content is rewritten.</p>
                     * @param _rewritten <p>Whether the content is rewritten.</p>
                     * 
                     */
                    void SetRewritten(const bool& _rewritten);

                    /**
                     * 判断参数 Rewritten 是否已赋值
                     * @return Rewritten 是否已赋值
                     * 
                     */
                    bool RewrittenHasBeenSet() const;

                    /**
                     * 获取<p>Whether the request or response is blocked.</p>
                     * @return Blocked <p>Whether the request or response is blocked.</p>
                     * 
                     */
                    bool GetBlocked() const;

                    /**
                     * 设置<p>Whether the request or response is blocked.</p>
                     * @param _blocked <p>Whether the request or response is blocked.</p>
                     * 
                     */
                    void SetBlocked(const bool& _blocked);

                    /**
                     * 判断参数 Blocked 是否已赋值
                     * @return Blocked 是否已赋值
                     * 
                     */
                    bool BlockedHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether this moderation record is degraded due to fail-open. If true, the content cannot be considered as having passed moderation.</p>
                     * @return Downgraded <p>Indicates whether this moderation record is degraded due to fail-open. If true, the content cannot be considered as having passed moderation.</p>
                     * 
                     */
                    bool GetDowngraded() const;

                    /**
                     * 设置<p>Indicates whether this moderation record is degraded due to fail-open. If true, the content cannot be considered as having passed moderation.</p>
                     * @param _downgraded <p>Indicates whether this moderation record is degraded due to fail-open. If true, the content cannot be considered as having passed moderation.</p>
                     * 
                     */
                    void SetDowngraded(const bool& _downgraded);

                    /**
                     * 判断参数 Downgraded 是否已赋值
                     * @return Downgraded 是否已赋值
                     * 
                     */
                    bool DowngradedHasBeenSet() const;

                    /**
                     * 获取<p>HTTP status code of the review service.</p>
                     * @return ProviderStatusCode <p>HTTP status code of the review service.</p>
                     * 
                     */
                    int64_t GetProviderStatusCode() const;

                    /**
                     * 设置<p>HTTP status code of the review service.</p>
                     * @param _providerStatusCode <p>HTTP status code of the review service.</p>
                     * 
                     */
                    void SetProviderStatusCode(const int64_t& _providerStatusCode);

                    /**
                     * 判断参数 ProviderStatusCode 是否已赋值
                     * @return ProviderStatusCode 是否已赋值
                     * 
                     */
                    bool ProviderStatusCodeHasBeenSet() const;

                    /**
                     * 获取<p>Duration of this review call, in milliseconds, which can include decimals. It is not the total model request duration or the client's time to first token.</p>
                     * @return LatencyMs <p>Duration of this review call, in milliseconds, which can include decimals. It is not the total model request duration or the client's time to first token.</p>
                     * 
                     */
                    double GetLatencyMs() const;

                    /**
                     * 设置<p>Duration of this review call, in milliseconds, which can include decimals. It is not the total model request duration or the client's time to first token.</p>
                     * @param _latencyMs <p>Duration of this review call, in milliseconds, which can include decimals. It is not the total model request duration or the client's time to first token.</p>
                     * 
                     */
                    void SetLatencyMs(const double& _latencyMs);

                    /**
                     * 判断参数 LatencyMs 是否已赋值
                     * @return LatencyMs 是否已赋值
                     * 
                     */
                    bool LatencyMsHasBeenSet() const;

                    /**
                     * 获取<p>Stable error code.</p>
                     * @return ErrorCode <p>Stable error code.</p>
                     * 
                     */
                    std::string GetErrorCode() const;

                    /**
                     * 设置<p>Stable error code.</p>
                     * @param _errorCode <p>Stable error code.</p>
                     * 
                     */
                    void SetErrorCode(const std::string& _errorCode);

                    /**
                     * 判断参数 ErrorCode 是否已赋值
                     * @return ErrorCode 是否已赋值
                     * 
                     */
                    bool ErrorCodeHasBeenSet() const;

                    /**
                     * 获取<p>Review reason or error summary.</p>
                     * @return Reason <p>Review reason or error summary.</p>
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置<p>Review reason or error summary.</p>
                     * @param _reason <p>Review reason or error summary.</p>
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                private:

                    /**
                     * <p>Business gateway request ID. This is not the RequestId of the current TencentCloud API response. Multiple moderation records may be generated for the same streaming business request.</p>
                     */
                    std::string m_requestId;
                    bool m_requestIdHasBeenSet;

                    /**
                     * <p>Unix timestamp of the moderation record in milliseconds. Note that the StartTime/EndTime query parameters are in seconds.</p>
                     */
                    int64_t m_timestamp;
                    bool m_timestampHasBeenSet;

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Policy ID.</p>
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * <p>Policy name.</p>
                     */
                    std::string m_policyName;
                    bool m_policyNameHasBeenSet;

                    /**
                     * <p>Business resource type.</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Business resource ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Kong Route ID</p>
                     */
                    std::string m_routeId;
                    bool m_routeIdHasBeenSet;

                    /**
                     * <p>Business protocol.</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>Moderation direction: request or response.</p>
                     */
                    std::string m_direction;
                    bool m_directionHasBeenSet;

                    /**
                     * <p>Indicates whether it is streaming review.</p>
                     */
                    bool m_streaming;
                    bool m_streamingHasBeenSet;

                    /**
                     * <p>Indicates whether this moderation unit is marked as the final unit. It is not the basis for determining whether a match occurs or whether the connection ends normally.</p>
                     */
                    bool m_final;
                    bool m_finalHasBeenSet;

                    /**
                     * <p>Normalized moderation decision, which can be allow, block, replace, or error. It is not an arbitrary value of the original custom field. In observe mode, hit decisions can still be recorded.</p>
                     */
                    std::string m_decision;
                    bool m_decisionHasBeenSet;

                    /**
                     * <p>Policy configuration action.</p>
                     */
                    std::string m_configuredAction;
                    bool m_configuredActionHasBeenSet;

                    /**
                     * <p>Policy processing result of this moderation record, such as allow, block, replace, or error. It must be analyzed together with Decision, ConfiguredAction, and ErrorCode. The record does not mean that the client has successfully received all responses.</p>
                     */
                    std::string m_effectiveAction;
                    bool m_effectiveActionHasBeenSet;

                    /**
                     * <p>Whether the content is rewritten.</p>
                     */
                    bool m_rewritten;
                    bool m_rewrittenHasBeenSet;

                    /**
                     * <p>Whether the request or response is blocked.</p>
                     */
                    bool m_blocked;
                    bool m_blockedHasBeenSet;

                    /**
                     * <p>Indicates whether this moderation record is degraded due to fail-open. If true, the content cannot be considered as having passed moderation.</p>
                     */
                    bool m_downgraded;
                    bool m_downgradedHasBeenSet;

                    /**
                     * <p>HTTP status code of the review service.</p>
                     */
                    int64_t m_providerStatusCode;
                    bool m_providerStatusCodeHasBeenSet;

                    /**
                     * <p>Duration of this review call, in milliseconds, which can include decimals. It is not the total model request duration or the client's time to first token.</p>
                     */
                    double m_latencyMs;
                    bool m_latencyMsHasBeenSet;

                    /**
                     * <p>Stable error code.</p>
                     */
                    std::string m_errorCode;
                    bool m_errorCodeHasBeenSet;

                    /**
                     * <p>Review reason or error summary.</p>
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILHIT_H_
