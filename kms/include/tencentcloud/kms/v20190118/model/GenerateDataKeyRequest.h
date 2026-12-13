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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_GENERATEDATAKEYREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_GENERATEDATAKEYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/kms/v20190118/model/Tag.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            namespace Model
            {
                /**
                * GenerateDataKey request structure.
                */
                class GenerateDataKeyRequest : public AbstractModel
                {
                public:
                    GenerateDataKeyRequest();
                    ~GenerateDataKeyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Globally unique identifier of the CMK</p>
                     * @return KeyId <p>Globally unique identifier of the CMK</p>
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 设置<p>Globally unique identifier of the CMK</p>
                     * @param _keyId <p>Globally unique identifier of the CMK</p>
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
                     * 获取<p>Specifies the encryption algorithm and size for generating the data key. Valid values: AES_128 and AES_256. Either KeySpec or NumberOfBytes must be specified.</p>
                     * @return KeySpec <p>Specifies the encryption algorithm and size for generating the data key. Valid values: AES_128 and AES_256. Either KeySpec or NumberOfBytes must be specified.</p>
                     * 
                     */
                    std::string GetKeySpec() const;

                    /**
                     * 设置<p>Specifies the encryption algorithm and size for generating the data key. Valid values: AES_128 and AES_256. Either KeySpec or NumberOfBytes must be specified.</p>
                     * @param _keySpec <p>Specifies the encryption algorithm and size for generating the data key. Valid values: AES_128 and AES_256. Either KeySpec or NumberOfBytes must be specified.</p>
                     * 
                     */
                    void SetKeySpec(const std::string& _keySpec);

                    /**
                     * 判断参数 KeySpec 是否已赋值
                     * @return KeySpec 是否已赋值
                     * 
                     */
                    bool KeySpecHasBeenSet() const;

                    /**
                     * 获取<p>Length of the generated data key. If both NumberOfBytes and KeySpec are specified, NumberOfBytes prevails. The minimum value is 1, and the maximum value is 1024. Either KeySpec or NumberOfBytes must be specified.</p>
                     * @return NumberOfBytes <p>Length of the generated data key. If both NumberOfBytes and KeySpec are specified, NumberOfBytes prevails. The minimum value is 1, and the maximum value is 1024. Either KeySpec or NumberOfBytes must be specified.</p>
                     * 
                     */
                    uint64_t GetNumberOfBytes() const;

                    /**
                     * 设置<p>Length of the generated data key. If both NumberOfBytes and KeySpec are specified, NumberOfBytes prevails. The minimum value is 1, and the maximum value is 1024. Either KeySpec or NumberOfBytes must be specified.</p>
                     * @param _numberOfBytes <p>Length of the generated data key. If both NumberOfBytes and KeySpec are specified, NumberOfBytes prevails. The minimum value is 1, and the maximum value is 1024. Either KeySpec or NumberOfBytes must be specified.</p>
                     * 
                     */
                    void SetNumberOfBytes(const uint64_t& _numberOfBytes);

                    /**
                     * 判断参数 NumberOfBytes 是否已赋值
                     * @return NumberOfBytes 是否已赋值
                     * 
                     */
                    bool NumberOfBytesHasBeenSet() const;

                    /**
                     * 获取<p>json string of key/value pairs. If this field is used, the same string must be provided when decrypting the returned DataKey.</p>
                     * @return EncryptionContext <p>json string of key/value pairs. If this field is used, the same string must be provided when decrypting the returned DataKey.</p>
                     * 
                     */
                    std::string GetEncryptionContext() const;

                    /**
                     * 设置<p>json string of key/value pairs. If this field is used, the same string must be provided when decrypting the returned DataKey.</p>
                     * @param _encryptionContext <p>json string of key/value pairs. If this field is used, the same string must be provided when decrypting the returned DataKey.</p>
                     * 
                     */
                    void SetEncryptionContext(const std::string& _encryptionContext);

                    /**
                     * 判断参数 EncryptionContext 是否已赋值
                     * @return EncryptionContext 是否已赋值
                     * 
                     */
                    bool EncryptionContextHasBeenSet() const;

                    /**
                     * 获取<p>Public key string in PEM format. RSA2048, RSA3072, RSA4096, and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * @return EncryptionPublicKey <p>Public key string in PEM format. RSA2048, RSA3072, RSA4096, and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * 
                     */
                    std::string GetEncryptionPublicKey() const;

                    /**
                     * 设置<p>Public key string in PEM format. RSA2048, RSA3072, RSA4096, and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     * @param _encryptionPublicKey <p>Public key string in PEM format. RSA2048, RSA3072, RSA4096, and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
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

                    /**
                     * 获取<p>Indicates whether the generated data key is hosted by KMS. 1: Hosted by KMS. 0: Not hosted by KMS.</p>
                     * @return IsHostedByKms <p>Indicates whether the generated data key is hosted by KMS. 1: Hosted by KMS. 0: Not hosted by KMS.</p>
                     * 
                     */
                    uint64_t GetIsHostedByKms() const;

                    /**
                     * 设置<p>Indicates whether the generated data key is hosted by KMS. 1: Hosted by KMS. 0: Not hosted by KMS.</p>
                     * @param _isHostedByKms <p>Indicates whether the generated data key is hosted by KMS. 1: Hosted by KMS. 0: Not hosted by KMS.</p>
                     * 
                     */
                    void SetIsHostedByKms(const uint64_t& _isHostedByKms);

                    /**
                     * 判断参数 IsHostedByKms 是否已赋值
                     * @return IsHostedByKms 是否已赋值
                     * 
                     */
                    bool IsHostedByKmsHasBeenSet() const;

                    /**
                     * 获取<p>Name of the data key. This parameter is required when IsHostedByKms is set to 1. When IsHostedByKms is set to 0, this parameter is optional and KMS does not host the key.</p>
                     * @return DataKeyName <p>Name of the data key. This parameter is required when IsHostedByKms is set to 1. When IsHostedByKms is set to 0, this parameter is optional and KMS does not host the key.</p>
                     * 
                     */
                    std::string GetDataKeyName() const;

                    /**
                     * 设置<p>Name of the data key. This parameter is required when IsHostedByKms is set to 1. When IsHostedByKms is set to 0, this parameter is optional and KMS does not host the key.</p>
                     * @param _dataKeyName <p>Name of the data key. This parameter is required when IsHostedByKms is set to 1. When IsHostedByKms is set to 0, this parameter is optional and KMS does not host the key.</p>
                     * 
                     */
                    void SetDataKeyName(const std::string& _dataKeyName);

                    /**
                     * 判断参数 DataKeyName 是否已赋值
                     * @return DataKeyName 是否已赋值
                     * 
                     */
                    bool DataKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>Description of the data key, up to 100 bytes</p>
                     * @return Description <p>Description of the data key, up to 100 bytes</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description of the data key, up to 100 bytes</p>
                     * @param _description <p>Description of the data key, up to 100 bytes</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>HSM cluster ID corresponding to KMS Exclusive Edition. If HsmClusterId is specified, it indicates that the root key is in this cluster, and the system will verify whether KeyId corresponds to HsmClusterId.</p>
                     * @return HsmClusterId <p>HSM cluster ID corresponding to KMS Exclusive Edition. If HsmClusterId is specified, it indicates that the root key is in this cluster, and the system will verify whether KeyId corresponds to HsmClusterId.</p>
                     * 
                     */
                    std::string GetHsmClusterId() const;

                    /**
                     * 设置<p>HSM cluster ID corresponding to KMS Exclusive Edition. If HsmClusterId is specified, it indicates that the root key is in this cluster, and the system will verify whether KeyId corresponds to HsmClusterId.</p>
                     * @param _hsmClusterId <p>HSM cluster ID corresponding to KMS Exclusive Edition. If HsmClusterId is specified, it indicates that the root key is in this cluster, and the system will verify whether KeyId corresponds to HsmClusterId.</p>
                     * 
                     */
                    void SetHsmClusterId(const std::string& _hsmClusterId);

                    /**
                     * 判断参数 HsmClusterId 是否已赋值
                     * @return HsmClusterId 是否已赋值
                     * 
                     */
                    bool HsmClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>List of tags. This parameter is valid only when IsHostedByKms=1 and the data key is hosted by kms.</p>
                     * @return Tags <p>List of tags. This parameter is valid only when IsHostedByKms=1 and the data key is hosted by kms.</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>List of tags. This parameter is valid only when IsHostedByKms=1 and the data key is hosted by kms.</p>
                     * @param _tags <p>List of tags. This parameter is valid only when IsHostedByKms=1 and the data key is hosted by kms.</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>Globally unique identifier of the CMK</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>Specifies the encryption algorithm and size for generating the data key. Valid values: AES_128 and AES_256. Either KeySpec or NumberOfBytes must be specified.</p>
                     */
                    std::string m_keySpec;
                    bool m_keySpecHasBeenSet;

                    /**
                     * <p>Length of the generated data key. If both NumberOfBytes and KeySpec are specified, NumberOfBytes prevails. The minimum value is 1, and the maximum value is 1024. Either KeySpec or NumberOfBytes must be specified.</p>
                     */
                    uint64_t m_numberOfBytes;
                    bool m_numberOfBytesHasBeenSet;

                    /**
                     * <p>json string of key/value pairs. If this field is used, the same string must be provided when decrypting the returned DataKey.</p>
                     */
                    std::string m_encryptionContext;
                    bool m_encryptionContextHasBeenSet;

                    /**
                     * <p>Public key string in PEM format. RSA2048, RSA3072, RSA4096, and SM2 public keys are supported. It is used to encrypt the Plaintext value in the returned data. If this parameter is left empty, the Plaintext value will not be encrypted.</p>
                     */
                    std::string m_encryptionPublicKey;
                    bool m_encryptionPublicKeyHasBeenSet;

                    /**
                     * <p>Asymmetric encryption algorithm, used together with EncryptionPublicKey to encrypt the returned data. Currently supported algorithms: SM2 (returns ciphertext in C1C3C2 format), SM2_C1C3C2_ASN1 (returns ciphertext in C1C3C2 ASN1 format), RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. If this parameter is left empty, SM2 is used by default.</p>
                     */
                    std::string m_encryptionAlgorithm;
                    bool m_encryptionAlgorithmHasBeenSet;

                    /**
                     * <p>Indicates whether the generated data key is hosted by KMS. 1: Hosted by KMS. 0: Not hosted by KMS.</p>
                     */
                    uint64_t m_isHostedByKms;
                    bool m_isHostedByKmsHasBeenSet;

                    /**
                     * <p>Name of the data key. This parameter is required when IsHostedByKms is set to 1. When IsHostedByKms is set to 0, this parameter is optional and KMS does not host the key.</p>
                     */
                    std::string m_dataKeyName;
                    bool m_dataKeyNameHasBeenSet;

                    /**
                     * <p>Description of the data key, up to 100 bytes</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>HSM cluster ID corresponding to KMS Exclusive Edition. If HsmClusterId is specified, it indicates that the root key is in this cluster, and the system will verify whether KeyId corresponds to HsmClusterId.</p>
                     */
                    std::string m_hsmClusterId;
                    bool m_hsmClusterIdHasBeenSet;

                    /**
                     * <p>List of tags. This parameter is valid only when IsHostedByKms=1 and the data key is hosted by kms.</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_GENERATEDATAKEYREQUEST_H_
