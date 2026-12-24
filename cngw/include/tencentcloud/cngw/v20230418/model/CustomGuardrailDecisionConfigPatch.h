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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILDECISIONCONFIGPATCH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILDECISIONCONFIGPATCH_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailFieldMappingPatch.h>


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
                class CustomGuardrailDecisionConfigPatch : public AbstractModel
                {
                public:
                    CustomGuardrailDecisionConfigPatch();
                    ~CustomGuardrailDecisionConfigPatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Only field_mapping (custom field mapping) is supported and must be explicitly specified. standard_v2, empty strings, or null are not allowed. This only determines how the review response is parsed. The gateway still encapsulates the review request using the unified Schema 2.0.</p>
                     * @return ContractMode <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Only field_mapping (custom field mapping) is supported and must be explicitly specified. standard_v2, empty strings, or null are not allowed. This only determines how the review response is parsed. The gateway still encapsulates the review request using the unified Schema 2.0.</p>
                     * 
                     */
                    std::string GetContractMode() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Only field_mapping (custom field mapping) is supported and must be explicitly specified. standard_v2, empty strings, or null are not allowed. This only determines how the review response is parsed. The gateway still encapsulates the review request using the unified Schema 2.0.</p>
                     * @param _contractMode <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Only field_mapping (custom field mapping) is supported and must be explicitly specified. standard_v2, empty strings, or null are not allowed. This only determines how the review response is parsed. The gateway still encapsulates the review request using the unified Schema 2.0.</p>
                     * 
                     */
                    void SetContractMode(const std::string& _contractMode);

                    /**
                     * 判断参数 ContractMode 是否已赋值
                     * @return ContractMode 是否已赋值
                     * 
                     */
                    bool ContractModeHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. You must explicitly specify default or response. default uses BlockMessage. response uses FieldMapping.MessageFieldPath to read the message. If the value is missing or invalid, the default text is used. When set to default, BlockMessage is required. When set to response, MessageFieldPath is required.</p>
                     * @return BlockMessageMode <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. You must explicitly specify default or response. default uses BlockMessage. response uses FieldMapping.MessageFieldPath to read the message. If the value is missing or invalid, the default text is used. When set to default, BlockMessage is required. When set to response, MessageFieldPath is required.</p>
                     * 
                     */
                    std::string GetBlockMessageMode() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. You must explicitly specify default or response. default uses BlockMessage. response uses FieldMapping.MessageFieldPath to read the message. If the value is missing or invalid, the default text is used. When set to default, BlockMessage is required. When set to response, MessageFieldPath is required.</p>
                     * @param _blockMessageMode <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. You must explicitly specify default or response. default uses BlockMessage. response uses FieldMapping.MessageFieldPath to read the message. If the value is missing or invalid, the default text is used. When set to default, BlockMessage is required. When set to response, MessageFieldPath is required.</p>
                     * 
                     */
                    void SetBlockMessageMode(const std::string& _blockMessageMode);

                    /**
                     * 判断参数 BlockMessageMode 是否已赋值
                     * @return BlockMessageMode 是否已赋值
                     * 
                     */
                    bool BlockMessageModeHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Default/fallback block message, 1 to 512 characters in length. It does not replace the Body. Required and cannot be blank when BlockMessageMode=default. It can be omitted when response mode is used for creation or draft testing, and the backend adds a system fallback message. When modifying, omit this field to retain the original value. An explicit empty value is not used to clear the message.</p>
                     * @return BlockMessage <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Default/fallback block message, 1 to 512 characters in length. It does not replace the Body. Required and cannot be blank when BlockMessageMode=default. It can be omitted when response mode is used for creation or draft testing, and the backend adds a system fallback message. When modifying, omit this field to retain the original value. An explicit empty value is not used to clear the message.</p>
                     * 
                     */
                    std::string GetBlockMessage() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Default/fallback block message, 1 to 512 characters in length. It does not replace the Body. Required and cannot be blank when BlockMessageMode=default. It can be omitted when response mode is used for creation or draft testing, and the backend adds a system fallback message. When modifying, omit this field to retain the original value. An explicit empty value is not used to clear the message.</p>
                     * @param _blockMessage <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Default/fallback block message, 1 to 512 characters in length. It does not replace the Body. Required and cannot be blank when BlockMessageMode=default. It can be omitted when response mode is used for creation or draft testing, and the backend adds a system fallback message. When modifying, omit this field to retain the original value. An explicit empty value is not used to clear the message.</p>
                     * 
                     */
                    void SetBlockMessage(const std::string& _blockMessage);

                    /**
                     * 判断参数 BlockMessage 是否已赋值
                     * @return BlockMessage 是否已赋值
                     * 
                     */
                    bool BlockMessageHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Whether to allow output content replacement. Defaults to false when omitted. When enabled and RewriteFieldPath is configured, if the field exists in the output moderation response, replace takes priority. It does not require HitFieldPath/HitValue to match, nor does it require the engine decision=replace. Only when the replacement field does not exist is the hit rule processed. Input is never replaced. observe only records and does not block or replace. An invalid replacement body is a moderation exception. For streaming, only the current unsent batch is replaced. Content that has already been sent cannot be withdrawn.</p>
                     * @return RewriteEnabled <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Whether to allow output content replacement. Defaults to false when omitted. When enabled and RewriteFieldPath is configured, if the field exists in the output moderation response, replace takes priority. It does not require HitFieldPath/HitValue to match, nor does it require the engine decision=replace. Only when the replacement field does not exist is the hit rule processed. Input is never replaced. observe only records and does not block or replace. An invalid replacement body is a moderation exception. For streaming, only the current unsent batch is replaced. Content that has already been sent cannot be withdrawn.</p>
                     * 
                     */
                    bool GetRewriteEnabled() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Whether to allow output content replacement. Defaults to false when omitted. When enabled and RewriteFieldPath is configured, if the field exists in the output moderation response, replace takes priority. It does not require HitFieldPath/HitValue to match, nor does it require the engine decision=replace. Only when the replacement field does not exist is the hit rule processed. Input is never replaced. observe only records and does not block or replace. An invalid replacement body is a moderation exception. For streaming, only the current unsent batch is replaced. Content that has already been sent cannot be withdrawn.</p>
                     * @param _rewriteEnabled <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Whether to allow output content replacement. Defaults to false when omitted. When enabled and RewriteFieldPath is configured, if the field exists in the output moderation response, replace takes priority. It does not require HitFieldPath/HitValue to match, nor does it require the engine decision=replace. Only when the replacement field does not exist is the hit rule processed. Input is never replaced. observe only records and does not block or replace. An invalid replacement body is a moderation exception. For streaming, only the current unsent batch is replaced. Content that has already been sent cannot be withdrawn.</p>
                     * 
                     */
                    void SetRewriteEnabled(const bool& _rewriteEnabled);

                    /**
                     * 判断参数 RewriteEnabled 是否已赋值
                     * @return RewriteEnabled 是否已赋值
                     * 
                     */
                    bool RewriteEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Response field mapping required for custom mode. HitFieldPath and HitValue are required. When output replacement is enabled and the replacement field exists, replace takes priority. Otherwise, the hit field must exist and be a valid scalar of the same type. If the values are equal, block is applied. If they are not equal, allow is applied. A missing or invalid hit field is an invalid moderation response and cannot be treated as a safe pass.</p>
                     * @return FieldMapping <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Response field mapping required for custom mode. HitFieldPath and HitValue are required. When output replacement is enabled and the replacement field exists, replace takes priority. Otherwise, the hit field must exist and be a valid scalar of the same type. If the values are equal, block is applied. If they are not equal, allow is applied. A missing or invalid hit field is an invalid moderation response and cannot be treated as a safe pass.</p>
                     * 
                     */
                    CustomGuardrailFieldMappingPatch GetFieldMapping() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Response field mapping required for custom mode. HitFieldPath and HitValue are required. When output replacement is enabled and the replacement field exists, replace takes priority. Otherwise, the hit field must exist and be a valid scalar of the same type. If the values are equal, block is applied. If they are not equal, allow is applied. A missing or invalid hit field is an invalid moderation response and cannot be treated as a safe pass.</p>
                     * @param _fieldMapping <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Response field mapping required for custom mode. HitFieldPath and HitValue are required. When output replacement is enabled and the replacement field exists, replace takes priority. Otherwise, the hit field must exist and be a valid scalar of the same type. If the values are equal, block is applied. If they are not equal, allow is applied. A missing or invalid hit field is an invalid moderation response and cannot be treated as a safe pass.</p>
                     * 
                     */
                    void SetFieldMapping(const CustomGuardrailFieldMappingPatch& _fieldMapping);

                    /**
                     * 判断参数 FieldMapping 是否已赋值
                     * @return FieldMapping 是否已赋值
                     * 
                     */
                    bool FieldMappingHasBeenSet() const;

                private:

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Only field_mapping (custom field mapping) is supported and must be explicitly specified. standard_v2, empty strings, or null are not allowed. This only determines how the review response is parsed. The gateway still encapsulates the review request using the unified Schema 2.0.</p>
                     */
                    std::string m_contractMode;
                    bool m_contractModeHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. You must explicitly specify default or response. default uses BlockMessage. response uses FieldMapping.MessageFieldPath to read the message. If the value is missing or invalid, the default text is used. When set to default, BlockMessage is required. When set to response, MessageFieldPath is required.</p>
                     */
                    std::string m_blockMessageMode;
                    bool m_blockMessageModeHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Default/fallback block message, 1 to 512 characters in length. It does not replace the Body. Required and cannot be blank when BlockMessageMode=default. It can be omitted when response mode is used for creation or draft testing, and the backend adds a system fallback message. When modifying, omit this field to retain the original value. An explicit empty value is not used to clear the message.</p>
                     */
                    std::string m_blockMessage;
                    bool m_blockMessageHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Whether to allow output content replacement. Defaults to false when omitted. When enabled and RewriteFieldPath is configured, if the field exists in the output moderation response, replace takes priority. It does not require HitFieldPath/HitValue to match, nor does it require the engine decision=replace. Only when the replacement field does not exist is the hit rule processed. Input is never replaced. observe only records and does not block or replace. An invalid replacement body is a moderation exception. For streaming, only the current unsent batch is replaced. Content that has already been sent cannot be withdrawn.</p>
                     */
                    bool m_rewriteEnabled;
                    bool m_rewriteEnabledHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Response field mapping required for custom mode. HitFieldPath and HitValue are required. When output replacement is enabled and the replacement field exists, replace takes priority. Otherwise, the hit field must exist and be a valid scalar of the same type. If the values are equal, block is applied. If they are not equal, allow is applied. A missing or invalid hit field is an invalid moderation response and cannot be treated as a safe pass.</p>
                     */
                    CustomGuardrailFieldMappingPatch m_fieldMapping;
                    bool m_fieldMappingHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILDECISIONCONFIGPATCH_H_
