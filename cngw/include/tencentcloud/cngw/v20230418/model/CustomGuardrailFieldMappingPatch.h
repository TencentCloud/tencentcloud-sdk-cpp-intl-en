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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFIELDMAPPINGPATCH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFIELDMAPPINGPATCH_H_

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
                * Partial update configuration. Only explicitly provided fields are updated. Fields not passed are retained. Conditional required fields are validated against the merged complete policy, and you are not required to resend all configurations each time.
                */
                class CustomGuardrailFieldMappingPatch : public AbstractModel
                {
                public:
                    CustomGuardrailFieldMappingPatch();
                    ~CustomGuardrailFieldMappingPatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. Dot-separated object path of the matched field, for example, decision or result.blocked. Array indexes, JSONPath, and wildcards are not supported.</p>
                     * @return HitFieldPath <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. Dot-separated object path of the matched field, for example, decision or result.blocked. Array indexes, JSONPath, and wildcards are not supported.</p>
                     * 
                     */
                    std::string GetHitFieldPath() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. Dot-separated object path of the matched field, for example, decision or result.blocked. Array indexes, JSONPath, and wildcards are not supported.</p>
                     * @param _hitFieldPath <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. Dot-separated object path of the matched field, for example, decision or result.blocked. Array indexes, JSONPath, and wildcards are not supported.</p>
                     * 
                     */
                    void SetHitFieldPath(const std::string& _hitFieldPath);

                    /**
                     * 判断参数 HitFieldPath 是否已赋值
                     * @return HitFieldPath 是否已赋值
                     * 
                     */
                    bool HitFieldPathHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. The API type is string. You can enter a JSON string, number, or boolean scalar text. Non-empty plain text such as block is also accepted and normalized to a JSON string. Example: block or "block" matches a string, true matches a boolean, and 0 matches a number. null, objects, arrays, and blank text are not supported. Different types are not considered as normal misses.</p>
                     * @return HitValue <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. The API type is string. You can enter a JSON string, number, or boolean scalar text. Non-empty plain text such as block is also accepted and normalized to a JSON string. Example: block or "block" matches a string, true matches a boolean, and 0 matches a number. null, objects, arrays, and blank text are not supported. Different types are not considered as normal misses.</p>
                     * 
                     */
                    std::string GetHitValue() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. The API type is string. You can enter a JSON string, number, or boolean scalar text. Non-empty plain text such as block is also accepted and normalized to a JSON string. Example: block or "block" matches a string, true matches a boolean, and 0 matches a number. null, objects, arrays, and blank text are not supported. Different types are not considered as normal misses.</p>
                     * @param _hitValue <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. The API type is string. You can enter a JSON string, number, or boolean scalar text. Non-empty plain text such as block is also accepted and normalized to a JSON string. Example: block or "block" matches a string, true matches a boolean, and 0 matches a number. null, objects, arrays, and blank text are not supported. Different types are not considered as normal misses.</p>
                     * 
                     */
                    void SetHitValue(const std::string& _hitValue);

                    /**
                     * 判断参数 HitValue 是否已赋值
                     * @return HitValue 是否已赋值
                     * 
                     */
                    bool HitValueHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when BlockMessageMode=response, for example, message or result.message. The read result must be a string of 1 to 512 characters. Otherwise, the fallback text is used.</p>
                     * @return MessageFieldPath <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when BlockMessageMode=response, for example, message or result.message. The read result must be a string of 1 to 512 characters. Otherwise, the fallback text is used.</p>
                     * 
                     */
                    std::string GetMessageFieldPath() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when BlockMessageMode=response, for example, message or result.message. The read result must be a string of 1 to 512 characters. Otherwise, the fallback text is used.</p>
                     * @param _messageFieldPath <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when BlockMessageMode=response, for example, message or result.message. The read result must be a string of 1 to 512 characters. Otherwise, the fallback text is used.</p>
                     * 
                     */
                    void SetMessageFieldPath(const std::string& _messageFieldPath);

                    /**
                     * 判断参数 MessageFieldPath 是否已赋值
                     * @return MessageFieldPath 是否已赋值
                     * 
                     */
                    bool MessageFieldPathHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when RewriteEnabled=true, for example, content.body. Only the output is read for moderation. If the field exists, replace takes priority regardless of whether the matched value is equal. The JSON replacement value must be complete business JSON. For SSE, it must be a complete event text ending with a blank line, replacing the current unsent event_batch, not the entire stream or a TCP chunk. Input is not replaced.</p>
                     * @return RewriteFieldPath <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when RewriteEnabled=true, for example, content.body. Only the output is read for moderation. If the field exists, replace takes priority regardless of whether the matched value is equal. The JSON replacement value must be complete business JSON. For SSE, it must be a complete event text ending with a blank line, replacing the current unsent event_batch, not the entire stream or a TCP chunk. Input is not replaced.</p>
                     * 
                     */
                    std::string GetRewriteFieldPath() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when RewriteEnabled=true, for example, content.body. Only the output is read for moderation. If the field exists, replace takes priority regardless of whether the matched value is equal. The JSON replacement value must be complete business JSON. For SSE, it must be a complete event text ending with a blank line, replacing the current unsent event_batch, not the entire stream or a TCP chunk. Input is not replaced.</p>
                     * @param _rewriteFieldPath <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when RewriteEnabled=true, for example, content.body. Only the output is read for moderation. If the field exists, replace takes priority regardless of whether the matched value is equal. The JSON replacement value must be complete business JSON. For SSE, it must be a complete event text ending with a blank line, replacing the current unsent event_batch, not the entire stream or a TCP chunk. Input is not replaced.</p>
                     * 
                     */
                    void SetRewriteFieldPath(const std::string& _rewriteFieldPath);

                    /**
                     * 判断参数 RewriteFieldPath 是否已赋值
                     * @return RewriteFieldPath 是否已赋值
                     * 
                     */
                    bool RewriteFieldPathHasBeenSet() const;

                private:

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. Dot-separated object path of the matched field, for example, decision or result.blocked. Array indexes, JSONPath, and wildcards are not supported.</p>
                     */
                    std::string m_hitFieldPath;
                    bool m_hitFieldPathHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required. The API type is string. You can enter a JSON string, number, or boolean scalar text. Non-empty plain text such as block is also accepted and normalized to a JSON string. Example: block or "block" matches a string, true matches a boolean, and 0 matches a number. null, objects, arrays, and blank text are not supported. Different types are not considered as normal misses.</p>
                     */
                    std::string m_hitValue;
                    bool m_hitValueHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when BlockMessageMode=response, for example, message or result.message. The read result must be a string of 1 to 512 characters. Otherwise, the fallback text is used.</p>
                     */
                    std::string m_messageFieldPath;
                    bool m_messageFieldPathHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when RewriteEnabled=true, for example, content.body. Only the output is read for moderation. If the field exists, replace takes priority regardless of whether the matched value is equal. The JSON replacement value must be complete business JSON. For SSE, it must be a complete event text ending with a blank line, replacing the current unsent event_batch, not the entire stream or a TCP chunk. Input is not replaced.</p>
                     */
                    std::string m_rewriteFieldPath;
                    bool m_rewriteFieldPathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFIELDMAPPINGPATCH_H_
