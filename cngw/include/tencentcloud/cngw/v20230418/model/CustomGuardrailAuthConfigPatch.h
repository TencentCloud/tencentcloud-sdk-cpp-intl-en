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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILAUTHCONFIGPATCH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILAUTHCONFIGPATCH_H_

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
                class CustomGuardrailAuthConfigPatch : public AbstractModel
                {
                public:
                    CustomGuardrailAuthConfigPatch();
                    ~CustomGuardrailAuthConfigPatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Valid authentication types are none, api_key, hmac, and oauth2. When modifying, existing credentials can continue to be used if omitted.</p>
                     * @return AuthType <p>Valid authentication types are none, api_key, hmac, and oauth2. When modifying, existing credentials can continue to be used if omitted.</p>
                     * 
                     */
                    std::string GetAuthType() const;

                    /**
                     * 设置<p>Valid authentication types are none, api_key, hmac, and oauth2. When modifying, existing credentials can continue to be used if omitted.</p>
                     * @param _authType <p>Valid authentication types are none, api_key, hmac, and oauth2. When modifying, existing credentials can continue to be used if omitted.</p>
                     * 
                     */
                    void SetAuthType(const std::string& _authType);

                    /**
                     * 判断参数 AuthType 是否已赋值
                     * @return AuthType 是否已赋值
                     * 
                     */
                    bool AuthTypeHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. A valid HTTP Header name required when AuthType=api_key, for example, X-Audit-Key or Authorization. Protocol-reserved headers are not allowed. It must not be specified when AuthType=none.</p>
                     * @return HeaderName <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. A valid HTTP Header name required when AuthType=api_key, for example, X-Audit-Key or Authorization. Protocol-reserved headers are not allowed. It must not be specified when AuthType=none.</p>
                     * 
                     */
                    std::string GetHeaderName() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. A valid HTTP Header name required when AuthType=api_key, for example, X-Audit-Key or Authorization. Protocol-reserved headers are not allowed. It must not be specified when AuthType=none.</p>
                     * @param _headerName <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. A valid HTTP Header name required when AuthType=api_key, for example, X-Audit-Key or Authorization. Protocol-reserved headers are not allowed. It must not be specified when AuthType=none.</p>
                     * 
                     */
                    void SetHeaderName(const std::string& _headerName);

                    /**
                     * 判断参数 HeaderName 是否已赋值
                     * @return HeaderName 是否已赋值
                     * 
                     */
                    bool HeaderNameHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when AuthType=api_key. It is sent as the complete Header value as-is. For Bearer, the caller must include the prefix. When modifying, omit this field to continue using the saved key. HasApiKey cannot be used as a substitute for the actual key.</p>
                     * @return ApiKey <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when AuthType=api_key. It is sent as the complete Header value as-is. For Bearer, the caller must include the prefix. When modifying, omit this field to continue using the saved key. HasApiKey cannot be used as a substitute for the actual key.</p>
                     * 
                     */
                    std::string GetApiKey() const;

                    /**
                     * 设置<p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when AuthType=api_key. It is sent as the complete Header value as-is. For Bearer, the caller must include the prefix. When modifying, omit this field to continue using the saved key. HasApiKey cannot be used as a substitute for the actual key.</p>
                     * @param _apiKey <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when AuthType=api_key. It is sent as the complete Header value as-is. For Bearer, the caller must include the prefix. When modifying, omit this field to continue using the saved key. HasApiKey cannot be used as a substitute for the actual key.</p>
                     * 
                     */
                    void SetApiKey(const std::string& _apiKey);

                    /**
                     * 判断参数 ApiKey 是否已赋值
                     * @return ApiKey 是否已赋值
                     * 
                     */
                    bool ApiKeyHasBeenSet() const;

                    /**
                     * 获取<p>true indicates clearing the saved key. It cannot be passed together with ApiKey. If only ClearApiKey=true is passed, the authentication type is also switched to none and the authentication Header is cleared. You can also clear the existing key by setting AuthType=none.</p><p>Omit this field to retain the original value when modifying.</p>
                     * @return ClearApiKey <p>true indicates clearing the saved key. It cannot be passed together with ApiKey. If only ClearApiKey=true is passed, the authentication type is also switched to none and the authentication Header is cleared. You can also clear the existing key by setting AuthType=none.</p><p>Omit this field to retain the original value when modifying.</p>
                     * 
                     */
                    bool GetClearApiKey() const;

                    /**
                     * 设置<p>true indicates clearing the saved key. It cannot be passed together with ApiKey. If only ClearApiKey=true is passed, the authentication type is also switched to none and the authentication Header is cleared. You can also clear the existing key by setting AuthType=none.</p><p>Omit this field to retain the original value when modifying.</p>
                     * @param _clearApiKey <p>true indicates clearing the saved key. It cannot be passed together with ApiKey. If only ClearApiKey=true is passed, the authentication type is also switched to none and the authentication Header is cleared. You can also clear the existing key by setting AuthType=none.</p><p>Omit this field to retain the original value when modifying.</p>
                     * 
                     */
                    void SetClearApiKey(const bool& _clearApiKey);

                    /**
                     * 判断参数 ClearApiKey 是否已赋值
                     * @return ClearApiKey 是否已赋值
                     * 
                     */
                    bool ClearApiKeyHasBeenSet() const;

                private:

                    /**
                     * <p>Valid authentication types are none, api_key, hmac, and oauth2. When modifying, existing credentials can continue to be used if omitted.</p>
                     */
                    std::string m_authType;
                    bool m_authTypeHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. A valid HTTP Header name required when AuthType=api_key, for example, X-Audit-Key or Authorization. Protocol-reserved headers are not allowed. It must not be specified when AuthType=none.</p>
                     */
                    std::string m_headerName;
                    bool m_headerNameHasBeenSet;

                    /**
                     * <p>Partial update: Omit this field to retain the original value. If explicitly specified, it must meet the enumeration and conditional required constraints. Required when AuthType=api_key. It is sent as the complete Header value as-is. For Bearer, the caller must include the prefix. When modifying, omit this field to continue using the saved key. HasApiKey cannot be used as a substitute for the actual key.</p>
                     */
                    std::string m_apiKey;
                    bool m_apiKeyHasBeenSet;

                    /**
                     * <p>true indicates clearing the saved key. It cannot be passed together with ApiKey. If only ClearApiKey=true is passed, the authentication type is also switched to none and the authentication Header is cleared. You can also clear the existing key by setting AuthType=none.</p><p>Omit this field to retain the original value when modifying.</p>
                     */
                    bool m_clearApiKey;
                    bool m_clearApiKeyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILAUTHCONFIGPATCH_H_
