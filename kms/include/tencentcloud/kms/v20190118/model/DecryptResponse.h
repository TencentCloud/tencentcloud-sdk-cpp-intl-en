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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_DECRYPTRESPONSE_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_DECRYPTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            namespace Model
            {
                /**
                * Decrypt response structure.
                */
                class DecryptResponse : public AbstractModel
                {
                public:
                    DecryptResponse();
                    ~DecryptResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Globally unique identifier of the CMK</p>
                     * @return KeyId <p>Globally unique identifier of the CMK</p>
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 判断参数 KeyId 是否已赋值
                     * @return KeyId 是否已赋值
                     * 
                     */
                    bool KeyIdHasBeenSet() const;

                    /**
                     * 获取<p>If EncryptionPublicKey is not provided when calling this API, the value of this field is Base64-encoded plaintext. You need to perform Base64 decoding to obtain the plaintext.<br>If EncryptionPublicKey is provided when calling this API, the value of this field is the Base64-encoded ciphertext encrypted with the EncryptionPublicKey public key. You need to perform Base64 decoding first, and then use the private key corresponding to the uploaded public key for further decryption to obtain the plaintext.</p>
                     * @return Plaintext <p>If EncryptionPublicKey is not provided when calling this API, the value of this field is Base64-encoded plaintext. You need to perform Base64 decoding to obtain the plaintext.<br>If EncryptionPublicKey is provided when calling this API, the value of this field is the Base64-encoded ciphertext encrypted with the EncryptionPublicKey public key. You need to perform Base64 decoding first, and then use the private key corresponding to the uploaded public key for further decryption to obtain the plaintext.</p>
                     * 
                     */
                    std::string GetPlaintext() const;

                    /**
                     * 判断参数 Plaintext 是否已赋值
                     * @return Plaintext 是否已赋值
                     * 
                     */
                    bool PlaintextHasBeenSet() const;

                private:

                    /**
                     * <p>Globally unique identifier of the CMK</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>If EncryptionPublicKey is not provided when calling this API, the value of this field is Base64-encoded plaintext. You need to perform Base64 decoding to obtain the plaintext.<br>If EncryptionPublicKey is provided when calling this API, the value of this field is the Base64-encoded ciphertext encrypted with the EncryptionPublicKey public key. You need to perform Base64 decoding first, and then use the private key corresponding to the uploaded public key for further decryption to obtain the plaintext.</p>
                     */
                    std::string m_plaintext;
                    bool m_plaintextHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_DECRYPTRESPONSE_H_
