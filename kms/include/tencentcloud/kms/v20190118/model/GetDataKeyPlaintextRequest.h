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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_GETDATAKEYPLAINTEXTREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_GETDATAKEYPLAINTEXTREQUEST_H_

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
                * GetDataKeyPlaintext request structure.
                */
                class GetDataKeyPlaintextRequest : public AbstractModel
                {
                public:
                    GetDataKeyPlaintextRequest();
                    ~GetDataKeyPlaintextRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique identifier of the data key</p>
                     * @return DataKeyId <p>Unique identifier of the data key</p>
                     * 
                     */
                    std::string GetDataKeyId() const;

                    /**
                     * 设置<p>Unique identifier of the data key</p>
                     * @param _dataKeyId <p>Unique identifier of the data key</p>
                     * 
                     */
                    void SetDataKeyId(const std::string& _dataKeyId);

                    /**
                     * 判断参数 DataKeyId 是否已赋值
                     * @return DataKeyId 是否已赋值
                     * 
                     */
                    bool DataKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Public key string in PEM format. RSA2048 and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * @return EncryptionPublicKey <p>Public key string in PEM format. RSA2048 and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * 
                     */
                    std::string GetEncryptionPublicKey() const;

                    /**
                     * 设置<p>Public key string in PEM format. RSA2048 and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * @param _encryptionPublicKey <p>Public key string in PEM format. RSA2048 and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * 
                     */
                    void SetEncryptionPublicKey(const std::string& _encryptionPublicKey);

                    /**
                     * 判断参数 EncryptionPublicKey 是否已赋值
                     * @return EncryptionPublicKey 是否已赋值
                     * 
                     */
                    bool EncryptionPublicKeyHasBeenSet() const;

                    /**
                     * 获取<p>Asymmetric encryption algorithm, used together with EncryptionPublicKey to encrypt the returned data. Currently supported algorithms: SM2 (returns ciphertext in C1C3C2 format), SM2_C1C3C2_ASN1 (returns ciphertext in C1C3C2 ASN1 format), RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. If this parameter is left empty, SM2 is used by default.</p>
                     * @return EncryptionAlgorithm <p>Asymmetric encryption algorithm, used together with EncryptionPublicKey to encrypt the returned data. Currently supported algorithms: SM2 (returns ciphertext in C1C3C2 format), SM2_C1C3C2_ASN1 (returns ciphertext in C1C3C2 ASN1 format), RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. If this parameter is left empty, SM2 is used by default.</p>
                     * 
                     */
                    std::string GetEncryptionAlgorithm() const;

                    /**
                     * 设置<p>Asymmetric encryption algorithm, used together with EncryptionPublicKey to encrypt the returned data. Currently supported algorithms: SM2 (returns ciphertext in C1C3C2 format), SM2_C1C3C2_ASN1 (returns ciphertext in C1C3C2 ASN1 format), RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. If this parameter is left empty, SM2 is used by default.</p>
                     * @param _encryptionAlgorithm <p>Asymmetric encryption algorithm, used together with EncryptionPublicKey to encrypt the returned data. Currently supported algorithms: SM2 (returns ciphertext in C1C3C2 format), SM2_C1C3C2_ASN1 (returns ciphertext in C1C3C2 ASN1 format), RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. If this parameter is left empty, SM2 is used by default.</p>
                     * 
                     */
                    void SetEncryptionAlgorithm(const std::string& _encryptionAlgorithm);

                    /**
                     * 判断参数 EncryptionAlgorithm 是否已赋值
                     * @return EncryptionAlgorithm 是否已赋值
                     * 
                     */
                    bool EncryptionAlgorithmHasBeenSet() const;

                private:

                    /**
                     * <p>Unique identifier of the data key</p>
                     */
                    std::string m_dataKeyId;
                    bool m_dataKeyIdHasBeenSet;

                    /**
                     * <p>Public key string in PEM format. RSA2048 and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     */
                    std::string m_encryptionPublicKey;
                    bool m_encryptionPublicKeyHasBeenSet;

                    /**
                     * <p>Asymmetric encryption algorithm, used together with EncryptionPublicKey to encrypt the returned data. Currently supported algorithms: SM2 (returns ciphertext in C1C3C2 format), SM2_C1C3C2_ASN1 (returns ciphertext in C1C3C2 ASN1 format), RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. If this parameter is left empty, SM2 is used by default.</p>
                     */
                    std::string m_encryptionAlgorithm;
                    bool m_encryptionAlgorithmHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_GETDATAKEYPLAINTEXTREQUEST_H_
