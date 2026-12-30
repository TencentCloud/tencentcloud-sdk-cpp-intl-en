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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_PLATFORMMIDDLEWAREENVITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_PLATFORMMIDDLEWAREENVITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Saved item of the platform request middleware environment variable
                */
                class PlatformMiddlewareEnvItem : public AbstractModel
                {
                public:
                    PlatformMiddlewareEnvItem();
                    ~PlatformMiddlewareEnvItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Variable name, consisting of 1–63 letters, digits, and underscores, and cannot start with a digit.</p>
                     * @return Key <p>Variable name, consisting of 1–63 letters, digits, and underscores, and cannot start with a digit.</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Variable name, consisting of 1–63 letters, digits, and underscores, and cannot start with a digit.</p>
                     * @param _key <p>Variable name, consisting of 1–63 letters, digits, and underscores, and cannot start with a digit.</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Variable value. Required and non-empty for plaintext; required for creating encrypted variables, and can be omitted or left empty when updating to keep the original ciphertext. A single value can be up to 5 KB (UTF-8 bytes).</p>
                     * @return Value <p>Variable value. Required and non-empty for plaintext; required for creating encrypted variables, and can be omitted or left empty when updating to keep the original ciphertext. A single value can be up to 5 KB (UTF-8 bytes).</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>Variable value. Required and non-empty for plaintext; required for creating encrypted variables, and can be omitted or left empty when updating to keep the original ciphertext. A single value can be up to 5 KB (UTF-8 bytes).</p>
                     * @param _value <p>Variable value. Required and non-empty for plaintext; required for creating encrypted variables, and can be omitted or left empty when updating to keep the original ciphertext. A single value can be up to 5 KB (UTF-8 bytes).</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to store the variable in encrypted form. This cannot be modified after creation. To change it, delete the variable and create it again with the new type.</p>
                     * @return IsSecret <p>Indicates whether to store the variable in encrypted form. This cannot be modified after creation. To change it, delete the variable and create it again with the new type.</p>
                     * 
                     */
                    bool GetIsSecret() const;

                    /**
                     * 设置<p>Indicates whether to store the variable in encrypted form. This cannot be modified after creation. To change it, delete the variable and create it again with the new type.</p>
                     * @param _isSecret <p>Indicates whether to store the variable in encrypted form. This cannot be modified after creation. To change it, delete the variable and create it again with the new type.</p>
                     * 
                     */
                    void SetIsSecret(const bool& _isSecret);

                    /**
                     * 判断参数 IsSecret 是否已赋值
                     * @return IsSecret 是否已赋值
                     * 
                     */
                    bool IsSecretHasBeenSet() const;

                    /**
                     * 获取<p>When renaming an encrypted variable, enter the original variable name to keep the original ciphertext.</p>
                     * @return SourceKey <p>When renaming an encrypted variable, enter the original variable name to keep the original ciphertext.</p>
                     * 
                     */
                    std::string GetSourceKey() const;

                    /**
                     * 设置<p>When renaming an encrypted variable, enter the original variable name to keep the original ciphertext.</p>
                     * @param _sourceKey <p>When renaming an encrypted variable, enter the original variable name to keep the original ciphertext.</p>
                     * 
                     */
                    void SetSourceKey(const std::string& _sourceKey);

                    /**
                     * 判断参数 SourceKey 是否已赋值
                     * @return SourceKey 是否已赋值
                     * 
                     */
                    bool SourceKeyHasBeenSet() const;

                private:

                    /**
                     * <p>Variable name, consisting of 1–63 letters, digits, and underscores, and cannot start with a digit.</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Variable value. Required and non-empty for plaintext; required for creating encrypted variables, and can be omitted or left empty when updating to keep the original ciphertext. A single value can be up to 5 KB (UTF-8 bytes).</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>Indicates whether to store the variable in encrypted form. This cannot be modified after creation. To change it, delete the variable and create it again with the new type.</p>
                     */
                    bool m_isSecret;
                    bool m_isSecretHasBeenSet;

                    /**
                     * <p>When renaming an encrypted variable, enter the original variable name to keep the original ciphertext.</p>
                     */
                    std::string m_sourceKey;
                    bool m_sourceKeyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_PLATFORMMIDDLEWAREENVITEM_H_
