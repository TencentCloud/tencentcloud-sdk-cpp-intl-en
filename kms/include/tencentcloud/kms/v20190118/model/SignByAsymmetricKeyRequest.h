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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_SIGNBYASYMMETRICKEYREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_SIGNBYASYMMETRICKEYREQUEST_H_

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
                * SignByAsymmetricKey request structure.
                */
                class SignByAsymmetricKeyRequest : public AbstractModel
                {
                public:
                    SignByAsymmetricKeyRequest();
                    ~SignByAsymmetricKeyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Signature algorithm. Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (signature verification algorithm for ML-DSA), and more. For more supported algorithms, call the ListAlgorithms API.</p>
                     * @return Algorithm <p>Signature algorithm. Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (signature verification algorithm for ML-DSA), and more. For more supported algorithms, call the ListAlgorithms API.</p>
                     * 
                     */
                    std::string GetAlgorithm() const;

                    /**
                     * 设置<p>Signature algorithm. Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (signature verification algorithm for ML-DSA), and more. For more supported algorithms, call the ListAlgorithms API.</p>
                     * @param _algorithm <p>Signature algorithm. Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (signature verification algorithm for ML-DSA), and more. For more supported algorithms, call the ListAlgorithms API.</p>
                     * 
                     */
                    void SetAlgorithm(const std::string& _algorithm);

                    /**
                     * 判断参数 Algorithm 是否已赋值
                     * @return Algorithm 是否已赋值
                     * 
                     */
                    bool AlgorithmHasBeenSet() const;

                    /**
                     * 获取<p>Message original text or message digest. If the message original text is provided, its length (before Base64 encoding) cannot exceed 4096 bytes. If the message digest is provided, its length (before Base64 encoding) must be 32 bytes.</p>
                     * @return Message <p>Message original text or message digest. If the message original text is provided, its length (before Base64 encoding) cannot exceed 4096 bytes. If the message digest is provided, its length (before Base64 encoding) must be 32 bytes.</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>Message original text or message digest. If the message original text is provided, its length (before Base64 encoding) cannot exceed 4096 bytes. If the message digest is provided, its length (before Base64 encoding) must be 32 bytes.</p>
                     * @param _message <p>Message original text or message digest. If the message original text is provided, its length (before Base64 encoding) cannot exceed 4096 bytes. If the message digest is provided, its length (before Base64 encoding) must be 32 bytes.</p>
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>Unique identifier of the key</p>
                     * @return KeyId <p>Unique identifier of the key</p>
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 设置<p>Unique identifier of the key</p>
                     * @param _keyId <p>Unique identifier of the key</p>
                     * 
                     */
                    void SetKeyId(const std::string& _keyId);

                    /**
                     * 判断参数 KeyId 是否已赋值
                     * @return KeyId 是否已赋值
                     * 
                     */
                    bool KeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Message type: RAW, DIGEST, EXTERNAL_MU. EXTERNAL_MU is a 64-byte external μ signature. The calculation method of EXTERNAL_MU is as follows:<br>M′ = 0x00 || 0x00 || M<br>μ = SHAKE256(SHAKE256(pk_raw, 64) || 0x00 || 0x00 || M, 64) </p><p>The two zero bytes represent the domain separator and the length of the empty context respectively. M is the message bytes. pk_raw is the pkEncode(ρ, t1) output of FIPS 204, that is, the complete 32-byte ρ concatenated with the canonical packed encoding of all t1 polynomials. It is the complete raw public key bytes extracted from the SPKI. || represents byte concatenation, and SHAKE256(X, 64) means outputting 64 bytes. If not passed, the default is RAW, indicating the original message.</p>
                     * @return MessageType <p>Message type: RAW, DIGEST, EXTERNAL_MU. EXTERNAL_MU is a 64-byte external μ signature. The calculation method of EXTERNAL_MU is as follows:<br>M′ = 0x00 || 0x00 || M<br>μ = SHAKE256(SHAKE256(pk_raw, 64) || 0x00 || 0x00 || M, 64) </p><p>The two zero bytes represent the domain separator and the length of the empty context respectively. M is the message bytes. pk_raw is the pkEncode(ρ, t1) output of FIPS 204, that is, the complete 32-byte ρ concatenated with the canonical packed encoding of all t1 polynomials. It is the complete raw public key bytes extracted from the SPKI. || represents byte concatenation, and SHAKE256(X, 64) means outputting 64 bytes. If not passed, the default is RAW, indicating the original message.</p>
                     * 
                     */
                    std::string GetMessageType() const;

                    /**
                     * 设置<p>Message type: RAW, DIGEST, EXTERNAL_MU. EXTERNAL_MU is a 64-byte external μ signature. The calculation method of EXTERNAL_MU is as follows:<br>M′ = 0x00 || 0x00 || M<br>μ = SHAKE256(SHAKE256(pk_raw, 64) || 0x00 || 0x00 || M, 64) </p><p>The two zero bytes represent the domain separator and the length of the empty context respectively. M is the message bytes. pk_raw is the pkEncode(ρ, t1) output of FIPS 204, that is, the complete 32-byte ρ concatenated with the canonical packed encoding of all t1 polynomials. It is the complete raw public key bytes extracted from the SPKI. || represents byte concatenation, and SHAKE256(X, 64) means outputting 64 bytes. If not passed, the default is RAW, indicating the original message.</p>
                     * @param _messageType <p>Message type: RAW, DIGEST, EXTERNAL_MU. EXTERNAL_MU is a 64-byte external μ signature. The calculation method of EXTERNAL_MU is as follows:<br>M′ = 0x00 || 0x00 || M<br>μ = SHAKE256(SHAKE256(pk_raw, 64) || 0x00 || 0x00 || M, 64) </p><p>The two zero bytes represent the domain separator and the length of the empty context respectively. M is the message bytes. pk_raw is the pkEncode(ρ, t1) output of FIPS 204, that is, the complete 32-byte ρ concatenated with the canonical packed encoding of all t1 polynomials. It is the complete raw public key bytes extracted from the SPKI. || represents byte concatenation, and SHAKE256(X, 64) means outputting 64 bytes. If not passed, the default is RAW, indicating the original message.</p>
                     * 
                     */
                    void SetMessageType(const std::string& _messageType);

                    /**
                     * 判断参数 MessageType 是否已赋值
                     * @return MessageType 是否已赋值
                     * 
                     */
                    bool MessageTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Signature algorithm. Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (signature verification algorithm for ML-DSA), and more. For more supported algorithms, call the ListAlgorithms API.</p>
                     */
                    std::string m_algorithm;
                    bool m_algorithmHasBeenSet;

                    /**
                     * <p>Message original text or message digest. If the message original text is provided, its length (before Base64 encoding) cannot exceed 4096 bytes. If the message digest is provided, its length (before Base64 encoding) must be 32 bytes.</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>Unique identifier of the key</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>Message type: RAW, DIGEST, EXTERNAL_MU. EXTERNAL_MU is a 64-byte external μ signature. The calculation method of EXTERNAL_MU is as follows:<br>M′ = 0x00 || 0x00 || M<br>μ = SHAKE256(SHAKE256(pk_raw, 64) || 0x00 || 0x00 || M, 64) </p><p>The two zero bytes represent the domain separator and the length of the empty context respectively. M is the message bytes. pk_raw is the pkEncode(ρ, t1) output of FIPS 204, that is, the complete 32-byte ρ concatenated with the canonical packed encoding of all t1 polynomials. It is the complete raw public key bytes extracted from the SPKI. || represents byte concatenation, and SHAKE256(X, 64) means outputting 64 bytes. If not passed, the default is RAW, indicating the original message.</p>
                     */
                    std::string m_messageType;
                    bool m_messageTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_SIGNBYASYMMETRICKEYREQUEST_H_
