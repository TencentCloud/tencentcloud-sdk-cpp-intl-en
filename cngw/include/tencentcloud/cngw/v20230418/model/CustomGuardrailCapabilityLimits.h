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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILCAPABILITYLIMITS_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILCAPABILITYLIMITS_H_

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
                * Capability limits of the custom guardrail.
                */
                class CustomGuardrailCapabilityLimits : public AbstractModel
                {
                public:
                    CustomGuardrailCapabilityLimits();
                    ~CustomGuardrailCapabilityLimits() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Maximum number of entries in the Header allowlist.</p>
                     * @return MaxHeaderAllowList <p>Maximum number of entries in the Header allowlist.</p>
                     * 
                     */
                    int64_t GetMaxHeaderAllowList() const;

                    /**
                     * 设置<p>Maximum number of entries in the Header allowlist.</p>
                     * @param _maxHeaderAllowList <p>Maximum number of entries in the Header allowlist.</p>
                     * 
                     */
                    void SetMaxHeaderAllowList(const int64_t& _maxHeaderAllowList);

                    /**
                     * 判断参数 MaxHeaderAllowList 是否已赋值
                     * @return MaxHeaderAllowList 是否已赋值
                     * 
                     */
                    bool MaxHeaderAllowListHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of keywords in a single direction.</p>
                     * @return MaxKeywordsPerDirection <p>Maximum number of keywords in a single direction.</p>
                     * 
                     */
                    int64_t GetMaxKeywordsPerDirection() const;

                    /**
                     * 设置<p>Maximum number of keywords in a single direction.</p>
                     * @param _maxKeywordsPerDirection <p>Maximum number of keywords in a single direction.</p>
                     * 
                     */
                    void SetMaxKeywordsPerDirection(const int64_t& _maxKeywordsPerDirection);

                    /**
                     * 判断参数 MaxKeywordsPerDirection 是否已赋值
                     * @return MaxKeywordsPerDirection 是否已赋值
                     * 
                     */
                    bool MaxKeywordsPerDirectionHasBeenSet() const;

                    /**
                     * 获取<p>Maximum size of the Body for direct inline review, in bytes.</p>
                     * @return InlineBodyBytes <p>Maximum size of the Body for direct inline review, in bytes.</p>
                     * 
                     */
                    int64_t GetInlineBodyBytes() const;

                    /**
                     * 设置<p>Maximum size of the Body for direct inline review, in bytes.</p>
                     * @param _inlineBodyBytes <p>Maximum size of the Body for direct inline review, in bytes.</p>
                     * 
                     */
                    void SetInlineBodyBytes(const int64_t& _inlineBodyBytes);

                    /**
                     * 判断参数 InlineBodyBytes 是否已赋值
                     * @return InlineBodyBytes 是否已赋值
                     * 
                     */
                    bool InlineBodyBytesHasBeenSet() const;

                    /**
                     * 获取<p>Maximum acceptable request Body size, in bytes.</p>
                     * @return MaxAcceptedBodyBytes <p>Maximum acceptable request Body size, in bytes.</p>
                     * 
                     */
                    int64_t GetMaxAcceptedBodyBytes() const;

                    /**
                     * 设置<p>Maximum acceptable request Body size, in bytes.</p>
                     * @param _maxAcceptedBodyBytes <p>Maximum acceptable request Body size, in bytes.</p>
                     * 
                     */
                    void SetMaxAcceptedBodyBytes(const int64_t& _maxAcceptedBodyBytes);

                    /**
                     * 判断参数 MaxAcceptedBodyBytes 是否已赋值
                     * @return MaxAcceptedBodyBytes 是否已赋值
                     * 
                     */
                    bool MaxAcceptedBodyBytesHasBeenSet() const;

                    /**
                     * 获取<p>Default shard size for oversized request Body, in bytes.</p>
                     * @return TransferChunkBytes <p>Default shard size for oversized request Body, in bytes.</p>
                     * 
                     */
                    int64_t GetTransferChunkBytes() const;

                    /**
                     * 设置<p>Default shard size for oversized request Body, in bytes.</p>
                     * @param _transferChunkBytes <p>Default shard size for oversized request Body, in bytes.</p>
                     * 
                     */
                    void SetTransferChunkBytes(const int64_t& _transferChunkBytes);

                    /**
                     * 判断参数 TransferChunkBytes 是否已赋值
                     * @return TransferChunkBytes 是否已赋值
                     * 
                     */
                    bool TransferChunkBytesHasBeenSet() const;

                    /**
                     * 获取<p>Maximum shard size for oversized request Body, in bytes.</p>
                     * @return MaxTransferChunkBytes <p>Maximum shard size for oversized request Body, in bytes.</p>
                     * 
                     */
                    int64_t GetMaxTransferChunkBytes() const;

                    /**
                     * 设置<p>Maximum shard size for oversized request Body, in bytes.</p>
                     * @param _maxTransferChunkBytes <p>Maximum shard size for oversized request Body, in bytes.</p>
                     * 
                     */
                    void SetMaxTransferChunkBytes(const int64_t& _maxTransferChunkBytes);

                    /**
                     * 判断参数 MaxTransferChunkBytes 是否已赋值
                     * @return MaxTransferChunkBytes 是否已赋值
                     * 
                     */
                    bool MaxTransferChunkBytesHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of shards for shard transfer.</p>
                     * @return TransferTargetMaxChunks <p>Maximum number of shards for shard transfer.</p>
                     * 
                     */
                    int64_t GetTransferTargetMaxChunks() const;

                    /**
                     * 设置<p>Maximum number of shards for shard transfer.</p>
                     * @param _transferTargetMaxChunks <p>Maximum number of shards for shard transfer.</p>
                     * 
                     */
                    void SetTransferTargetMaxChunks(const int64_t& _transferTargetMaxChunks);

                    /**
                     * 判断参数 TransferTargetMaxChunks 是否已赋值
                     * @return TransferTargetMaxChunks 是否已赋值
                     * 
                     */
                    bool TransferTargetMaxChunksHasBeenSet() const;

                    /**
                     * 获取<p>Maximum Body size for standard response review, in bytes.</p>
                     * @return MaxResponseBodyBytes <p>Maximum Body size for standard response review, in bytes.</p>
                     * 
                     */
                    int64_t GetMaxResponseBodyBytes() const;

                    /**
                     * 设置<p>Maximum Body size for standard response review, in bytes.</p>
                     * @param _maxResponseBodyBytes <p>Maximum Body size for standard response review, in bytes.</p>
                     * 
                     */
                    void SetMaxResponseBodyBytes(const int64_t& _maxResponseBodyBytes);

                    /**
                     * 判断参数 MaxResponseBodyBytes 是否已赋值
                     * @return MaxResponseBodyBytes 是否已赋值
                     * 
                     */
                    bool MaxResponseBodyBytesHasBeenSet() const;

                    /**
                     * 获取<p>Maximum size of a single streaming event, in bytes.</p>
                     * @return MaxStreamEventBytes <p>Maximum size of a single streaming event, in bytes.</p>
                     * 
                     */
                    int64_t GetMaxStreamEventBytes() const;

                    /**
                     * 设置<p>Maximum size of a single streaming event, in bytes.</p>
                     * @param _maxStreamEventBytes <p>Maximum size of a single streaming event, in bytes.</p>
                     * 
                     */
                    void SetMaxStreamEventBytes(const int64_t& _maxStreamEventBytes);

                    /**
                     * 判断参数 MaxStreamEventBytes 是否已赋值
                     * @return MaxStreamEventBytes 是否已赋值
                     * 
                     */
                    bool MaxStreamEventBytesHasBeenSet() const;

                    /**
                     * 获取<p>Default concurrent slots for Stream Relay on a single data plane instance.</p>
                     * @return StreamRelayMaxConcurrentRequests <p>Default concurrent slots for Stream Relay on a single data plane instance.</p>
                     * 
                     */
                    int64_t GetStreamRelayMaxConcurrentRequests() const;

                    /**
                     * 设置<p>Default concurrent slots for Stream Relay on a single data plane instance.</p>
                     * @param _streamRelayMaxConcurrentRequests <p>Default concurrent slots for Stream Relay on a single data plane instance.</p>
                     * 
                     */
                    void SetStreamRelayMaxConcurrentRequests(const int64_t& _streamRelayMaxConcurrentRequests);

                    /**
                     * 判断参数 StreamRelayMaxConcurrentRequests 是否已赋值
                     * @return StreamRelayMaxConcurrentRequests 是否已赋值
                     * 
                     */
                    bool StreamRelayMaxConcurrentRequestsHasBeenSet() const;

                    /**
                     * 获取<p>Minimum review timeout, in milliseconds.</p>
                     * @return MinTimeoutMs <p>Minimum review timeout, in milliseconds.</p>
                     * 
                     */
                    int64_t GetMinTimeoutMs() const;

                    /**
                     * 设置<p>Minimum review timeout, in milliseconds.</p>
                     * @param _minTimeoutMs <p>Minimum review timeout, in milliseconds.</p>
                     * 
                     */
                    void SetMinTimeoutMs(const int64_t& _minTimeoutMs);

                    /**
                     * 判断参数 MinTimeoutMs 是否已赋值
                     * @return MinTimeoutMs 是否已赋值
                     * 
                     */
                    bool MinTimeoutMsHasBeenSet() const;

                    /**
                     * 获取<p>Maximum review timeout, in milliseconds.</p>
                     * @return MaxTimeoutMs <p>Maximum review timeout, in milliseconds.</p>
                     * 
                     */
                    int64_t GetMaxTimeoutMs() const;

                    /**
                     * 设置<p>Maximum review timeout, in milliseconds.</p>
                     * @param _maxTimeoutMs <p>Maximum review timeout, in milliseconds.</p>
                     * 
                     */
                    void SetMaxTimeoutMs(const int64_t& _maxTimeoutMs);

                    /**
                     * 判断参数 MaxTimeoutMs 是否已赋值
                     * @return MaxTimeoutMs 是否已赋值
                     * 
                     */
                    bool MaxTimeoutMsHasBeenSet() const;

                    /**
                     * 获取<p>Default review timeout, in milliseconds.</p>
                     * @return DefaultTimeoutMs <p>Default review timeout, in milliseconds.</p>
                     * 
                     */
                    int64_t GetDefaultTimeoutMs() const;

                    /**
                     * 设置<p>Default review timeout, in milliseconds.</p>
                     * @param _defaultTimeoutMs <p>Default review timeout, in milliseconds.</p>
                     * 
                     */
                    void SetDefaultTimeoutMs(const int64_t& _defaultTimeoutMs);

                    /**
                     * 判断参数 DefaultTimeoutMs 是否已赋值
                     * @return DefaultTimeoutMs 是否已赋值
                     * 
                     */
                    bool DefaultTimeoutMsHasBeenSet() const;

                private:

                    /**
                     * <p>Maximum number of entries in the Header allowlist.</p>
                     */
                    int64_t m_maxHeaderAllowList;
                    bool m_maxHeaderAllowListHasBeenSet;

                    /**
                     * <p>Maximum number of keywords in a single direction.</p>
                     */
                    int64_t m_maxKeywordsPerDirection;
                    bool m_maxKeywordsPerDirectionHasBeenSet;

                    /**
                     * <p>Maximum size of the Body for direct inline review, in bytes.</p>
                     */
                    int64_t m_inlineBodyBytes;
                    bool m_inlineBodyBytesHasBeenSet;

                    /**
                     * <p>Maximum acceptable request Body size, in bytes.</p>
                     */
                    int64_t m_maxAcceptedBodyBytes;
                    bool m_maxAcceptedBodyBytesHasBeenSet;

                    /**
                     * <p>Default shard size for oversized request Body, in bytes.</p>
                     */
                    int64_t m_transferChunkBytes;
                    bool m_transferChunkBytesHasBeenSet;

                    /**
                     * <p>Maximum shard size for oversized request Body, in bytes.</p>
                     */
                    int64_t m_maxTransferChunkBytes;
                    bool m_maxTransferChunkBytesHasBeenSet;

                    /**
                     * <p>Maximum number of shards for shard transfer.</p>
                     */
                    int64_t m_transferTargetMaxChunks;
                    bool m_transferTargetMaxChunksHasBeenSet;

                    /**
                     * <p>Maximum Body size for standard response review, in bytes.</p>
                     */
                    int64_t m_maxResponseBodyBytes;
                    bool m_maxResponseBodyBytesHasBeenSet;

                    /**
                     * <p>Maximum size of a single streaming event, in bytes.</p>
                     */
                    int64_t m_maxStreamEventBytes;
                    bool m_maxStreamEventBytesHasBeenSet;

                    /**
                     * <p>Default concurrent slots for Stream Relay on a single data plane instance.</p>
                     */
                    int64_t m_streamRelayMaxConcurrentRequests;
                    bool m_streamRelayMaxConcurrentRequestsHasBeenSet;

                    /**
                     * <p>Minimum review timeout, in milliseconds.</p>
                     */
                    int64_t m_minTimeoutMs;
                    bool m_minTimeoutMsHasBeenSet;

                    /**
                     * <p>Maximum review timeout, in milliseconds.</p>
                     */
                    int64_t m_maxTimeoutMs;
                    bool m_maxTimeoutMsHasBeenSet;

                    /**
                     * <p>Default review timeout, in milliseconds.</p>
                     */
                    int64_t m_defaultTimeoutMs;
                    bool m_defaultTimeoutMsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILCAPABILITYLIMITS_H_
