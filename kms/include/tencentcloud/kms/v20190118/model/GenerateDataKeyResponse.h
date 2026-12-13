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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_GENERATEDATAKEYRESPONSE_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_GENERATEDATAKEYRESPONSE_H_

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
                * GenerateDataKey response structure.
                */
                class GenerateDataKeyResponse : public AbstractModel
                {
                public:
                    GenerateDataKeyResponse();
                    ~GenerateDataKeyResponse() = default;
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
                     * 获取<p>If EncryptionPublicKey is not provided when calling this API, the value of this field is the Base64-encoded plaintext of the generated data key DataKey. You need to perform Base64 decoding to obtain the plaintext of DataKey.<br>If EncryptionPublicKey is provided when calling this API, the value of this field is the Base64-encoded ciphertext encrypted with the EncryptionPublicKey public key. You need to perform Base64 decoding first, and then use the private key corresponding to the uploaded public key for further decryption to obtain the plaintext of DataKey.</p>
                     * @return Plaintext <p>If EncryptionPublicKey is not provided when calling this API, the value of this field is the Base64-encoded plaintext of the generated data key DataKey. You need to perform Base64 decoding to obtain the plaintext of DataKey.<br>If EncryptionPublicKey is provided when calling this API, the value of this field is the Base64-encoded ciphertext encrypted with the EncryptionPublicKey public key. You need to perform Base64 decoding first, and then use the private key corresponding to the uploaded public key for further decryption to obtain the plaintext of DataKey.</p>
                     * 
                     */
                    std::string GetPlaintext() const;

                    /**
                     * 判断参数 Plaintext 是否已赋值
                     * @return Plaintext 是否已赋值
                     * 
                     */
                    bool PlaintextHasBeenSet() const;

                    /**
                     * 获取<p>Ciphertext of the encrypted data key DataKey. You need to store the ciphertext yourself, as KMS does not host user data keys. You can obtain the plaintext of DataKey from CiphertextBlob by calling the Decrypt API.</p>
                     * @return CiphertextBlob <p>Ciphertext of the encrypted data key DataKey. You need to store the ciphertext yourself, as KMS does not host user data keys. You can obtain the plaintext of DataKey from CiphertextBlob by calling the Decrypt API.</p>
                     * 
                     */
                    std::string GetCiphertextBlob() const;

                    /**
                     * 判断参数 CiphertextBlob 是否已赋值
                     * @return CiphertextBlob 是否已赋值
                     * 
                     */
                    bool CiphertextBlobHasBeenSet() const;

                    /**
                     * 获取<p>Globally unique identifier of DataKey, returned when KMS hosts the data key.</p>
                     * @return DataKeyId <p>Globally unique identifier of DataKey, returned when KMS hosts the data key.</p>
                     * 
                     */
                    std::string GetDataKeyId() const;

                    /**
                     * 判断参数 DataKeyId 是否已赋值
                     * @return DataKeyId 是否已赋值
                     * 
                     */
                    bool DataKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Return code of the tag operation. 0: success; 1: internal error; 2: business processing error</p>
                     * @return TagCode <p>Return code of the tag operation. 0: success; 1: internal error; 2: business processing error</p>
                     * 
                     */
                    uint64_t GetTagCode() const;

                    /**
                     * 判断参数 TagCode 是否已赋值
                     * @return TagCode 是否已赋值
                     * 
                     */
                    bool TagCodeHasBeenSet() const;

                    /**
                     * 获取<p>Return message of the tag operation</p>
                     * @return TagMsg <p>Return message of the tag operation</p>
                     * 
                     */
                    std::string GetTagMsg() const;

                    /**
                     * 判断参数 TagMsg 是否已赋值
                     * @return TagMsg 是否已赋值
                     * 
                     */
                    bool TagMsgHasBeenSet() const;

                private:

                    /**
                     * <p>Globally unique identifier of the CMK</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>If EncryptionPublicKey is not provided when calling this API, the value of this field is the Base64-encoded plaintext of the generated data key DataKey. You need to perform Base64 decoding to obtain the plaintext of DataKey.<br>If EncryptionPublicKey is provided when calling this API, the value of this field is the Base64-encoded ciphertext encrypted with the EncryptionPublicKey public key. You need to perform Base64 decoding first, and then use the private key corresponding to the uploaded public key for further decryption to obtain the plaintext of DataKey.</p>
                     */
                    std::string m_plaintext;
                    bool m_plaintextHasBeenSet;

                    /**
                     * <p>Ciphertext of the encrypted data key DataKey. You need to store the ciphertext yourself, as KMS does not host user data keys. You can obtain the plaintext of DataKey from CiphertextBlob by calling the Decrypt API.</p>
                     */
                    std::string m_ciphertextBlob;
                    bool m_ciphertextBlobHasBeenSet;

                    /**
                     * <p>Globally unique identifier of DataKey, returned when KMS hosts the data key.</p>
                     */
                    std::string m_dataKeyId;
                    bool m_dataKeyIdHasBeenSet;

                    /**
                     * <p>Return code of the tag operation. 0: success; 1: internal error; 2: business processing error</p>
                     */
                    uint64_t m_tagCode;
                    bool m_tagCodeHasBeenSet;

                    /**
                     * <p>Return message of the tag operation</p>
                     */
                    std::string m_tagMsg;
                    bool m_tagMsgHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_GENERATEDATAKEYRESPONSE_H_
