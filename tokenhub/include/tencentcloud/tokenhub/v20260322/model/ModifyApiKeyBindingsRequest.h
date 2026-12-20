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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYAPIKEYBINDINGSREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYAPIKEYBINDINGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/BindingItem.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * ModifyApiKeyBindings request structure.
                */
                class ModifyApiKeyBindingsRequest : public AbstractModel
                {
                public:
                    ModifyApiKeyBindingsRequest();
                    ~ModifyApiKeyBindingsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取API Key ID.
                     * @return ApiKeyId API Key ID.
                     * 
                     */
                    std::string GetApiKeyId() const;

                    /**
                     * 设置API Key ID.
                     * @param _apiKeyId API Key ID.
                     * 
                     */
                    void SetApiKeyId(const std::string& _apiKeyId);

                    /**
                     * 判断参数 ApiKeyId 是否已赋值
                     * @return ApiKeyId 是否已赋值
                     * 
                     */
                    bool ApiKeyIdHasBeenSet() const;

                    /**
                     * 获取Platform type. Value: maas.
                     * @return Platform Platform type. Value: maas.
                     * 
                     */
                    std::string GetPlatform() const;

                    /**
                     * 设置Platform type. Value: maas.
                     * @param _platform Platform type. Value: maas.
                     * 
                     */
                    void SetPlatform(const std::string& _platform);

                    /**
                     * 判断参数 Platform 是否已赋值
                     * @return Platform 是否已赋值
                     * 
                     */
                    bool PlatformHasBeenSet() const;

                    /**
                     * 获取Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     * @return BindType Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     * 
                     */
                    std::string GetBindType() const;

                    /**
                     * 设置Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     * @param _bindType Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     * 
                     */
                    void SetBindType(const std::string& _bindType);

                    /**
                     * 判断参数 BindType 是否已赋值
                     * @return BindType 是否已赋值
                     * 
                     */
                    bool BindTypeHasBeenSet() const;

                    /**
                     * 获取List of models or service bindings of the API key after modification
                     * @return Bindings List of models or service bindings of the API key after modification
                     * 
                     */
                    std::vector<BindingItem> GetBindings() const;

                    /**
                     * 设置List of models or service bindings of the API key after modification
                     * @param _bindings List of models or service bindings of the API key after modification
                     * 
                     */
                    void SetBindings(const std::vector<BindingItem>& _bindings);

                    /**
                     * 判断参数 Bindings 是否已赋值
                     * @return Bindings 是否已赋值
                     * 
                     */
                    bool BindingsHasBeenSet() const;

                private:

                    /**
                     * API Key ID.
                     */
                    std::string m_apiKeyId;
                    bool m_apiKeyIdHasBeenSet;

                    /**
                     * Platform type. Value: maas.
                     */
                    std::string m_platform;
                    bool m_platformHasBeenSet;

                    /**
                     * Binding type. Valid values: all (all models and access points), model_all_endpoint_custom (all models + custom access points), model_custom_endpoint_all (custom models + all access points), model_custom_endpoint_custom (custom models + custom access points).
                     */
                    std::string m_bindType;
                    bool m_bindTypeHasBeenSet;

                    /**
                     * List of models or service bindings of the API key after modification
                     */
                    std::vector<BindingItem> m_bindings;
                    bool m_bindingsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYAPIKEYBINDINGSREQUEST_H_
