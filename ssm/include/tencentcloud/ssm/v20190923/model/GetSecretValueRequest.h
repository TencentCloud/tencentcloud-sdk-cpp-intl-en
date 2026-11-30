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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_GETSECRETVALUEREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_GETSECRETVALUEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * GetSecretValue request structure.
                */
                class GetSecretValueRequest : public AbstractModel
                {
                public:
                    GetSecretValueRequest();
                    ~GetSecretValueRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Specifies the name of the credential.</p>
                     * @return SecretName <p>Specifies the name of the credential.</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>Specifies the name of the credential.</p>
                     * @param _secretName <p>Specifies the name of the credential.</p>
                     * 
                     */
                    void SetSecretName(const std::string& _secretName);

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>Specifies the version ID of the credential to read. If only VersionId is passed, the specified version is read. For cloud product credentials and Redis/MongoDB credentials, the current version can be read through SSM_Current.</p><p>Input limits: If VersionStage is also specified, both must point to the same version; Otherwise, ResourceNotFound is returned.</p><p>For custom, cloud product, and Redis/MongoDB credentials, if neither VersionId nor VersionStage is specified, the version pointed to by the Stage_Current tag is read by default. If this tag is not set, InvalidParameterValue is returned, and it does not fall back to SSM_Current.</p>
                     * @return VersionId <p>Specifies the version ID of the credential to read. If only VersionId is passed, the specified version is read. For cloud product credentials and Redis/MongoDB credentials, the current version can be read through SSM_Current.</p><p>Input limits: If VersionStage is also specified, both must point to the same version; Otherwise, ResourceNotFound is returned.</p><p>For custom, cloud product, and Redis/MongoDB credentials, if neither VersionId nor VersionStage is specified, the version pointed to by the Stage_Current tag is read by default. If this tag is not set, InvalidParameterValue is returned, and it does not fall back to SSM_Current.</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Specifies the version ID of the credential to read. If only VersionId is passed, the specified version is read. For cloud product credentials and Redis/MongoDB credentials, the current version can be read through SSM_Current.</p><p>Input limits: If VersionStage is also specified, both must point to the same version; Otherwise, ResourceNotFound is returned.</p><p>For custom, cloud product, and Redis/MongoDB credentials, if neither VersionId nor VersionStage is specified, the version pointed to by the Stage_Current tag is read by default. If this tag is not set, InvalidParameterValue is returned, and it does not fall back to SSM_Current.</p>
                     * @param _versionId <p>Specifies the version ID of the credential to read. If only VersionId is passed, the specified version is read. For cloud product credentials and Redis/MongoDB credentials, the current version can be read through SSM_Current.</p><p>Input limits: If VersionStage is also specified, both must point to the same version; Otherwise, ResourceNotFound is returned.</p><p>For custom, cloud product, and Redis/MongoDB credentials, if neither VersionId nor VersionStage is specified, the version pointed to by the Stage_Current tag is read by default. If this tag is not set, InvalidParameterValue is returned, and it does not fall back to SSM_Current.</p>
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取<p>PEM-format public key used to encrypt the returned credential value. RSA 2048 and SM2 are supported. If not specified, the credential value is returned in the original way.</p>
                     * @return EncryptionPublicKey <p>PEM-format public key used to encrypt the returned credential value. RSA 2048 and SM2 are supported. If not specified, the credential value is returned in the original way.</p>
                     * 
                     */
                    std::string GetEncryptionPublicKey() const;

                    /**
                     * 设置<p>PEM-format public key used to encrypt the returned credential value. RSA 2048 and SM2 are supported. If not specified, the credential value is returned in the original way.</p>
                     * @param _encryptionPublicKey <p>PEM-format public key used to encrypt the returned credential value. RSA 2048 and SM2 are supported. If not specified, the credential value is returned in the original way.</p>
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
                     * 获取<p>Asymmetric encryption algorithm. It takes effect only when EncryptionPublicKey is specified. Supported algorithms: SM2, SM2_C1C3C2_ASN1, RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. The default value is SM2.</p>
                     * @return EncryptionAlgorithm <p>Asymmetric encryption algorithm. It takes effect only when EncryptionPublicKey is specified. Supported algorithms: SM2, SM2_C1C3C2_ASN1, RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. The default value is SM2.</p>
                     * 
                     */
                    std::string GetEncryptionAlgorithm() const;

                    /**
                     * 设置<p>Asymmetric encryption algorithm. It takes effect only when EncryptionPublicKey is specified. Supported algorithms: SM2, SM2_C1C3C2_ASN1, RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. The default value is SM2.</p>
                     * @param _encryptionAlgorithm <p>Asymmetric encryption algorithm. It takes effect only when EncryptionPublicKey is specified. Supported algorithms: SM2, SM2_C1C3C2_ASN1, RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. The default value is SM2.</p>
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
                     * 获取<p>Tag used to select the credential version. It supports custom, cloud product, and Redis/MongoDB credentials.</p><p>Valid values:</p><ul><li>Stage_Current: Reads the version bound to the current version tag set by the user. The tag is not set automatically and does not migrate with the account.</li></ul><p>Only Stage_Current is supported, and it is case-sensitive. If only the tag is passed, the value is obtained based on the binding relationship. If it is passed together with VersionId, both must point to the same version. If neither is passed, Stage_Current is resolved by default. If this tag is not set, InvalidParameterValue is returned.</p>
                     * @return VersionStage <p>Tag used to select the credential version. It supports custom, cloud product, and Redis/MongoDB credentials.</p><p>Valid values:</p><ul><li>Stage_Current: Reads the version bound to the current version tag set by the user. The tag is not set automatically and does not migrate with the account.</li></ul><p>Only Stage_Current is supported, and it is case-sensitive. If only the tag is passed, the value is obtained based on the binding relationship. If it is passed together with VersionId, both must point to the same version. If neither is passed, Stage_Current is resolved by default. If this tag is not set, InvalidParameterValue is returned.</p>
                     * 
                     */
                    std::string GetVersionStage() const;

                    /**
                     * 设置<p>Tag used to select the credential version. It supports custom, cloud product, and Redis/MongoDB credentials.</p><p>Valid values:</p><ul><li>Stage_Current: Reads the version bound to the current version tag set by the user. The tag is not set automatically and does not migrate with the account.</li></ul><p>Only Stage_Current is supported, and it is case-sensitive. If only the tag is passed, the value is obtained based on the binding relationship. If it is passed together with VersionId, both must point to the same version. If neither is passed, Stage_Current is resolved by default. If this tag is not set, InvalidParameterValue is returned.</p>
                     * @param _versionStage <p>Tag used to select the credential version. It supports custom, cloud product, and Redis/MongoDB credentials.</p><p>Valid values:</p><ul><li>Stage_Current: Reads the version bound to the current version tag set by the user. The tag is not set automatically and does not migrate with the account.</li></ul><p>Only Stage_Current is supported, and it is case-sensitive. If only the tag is passed, the value is obtained based on the binding relationship. If it is passed together with VersionId, both must point to the same version. If neither is passed, Stage_Current is resolved by default. If this tag is not set, InvalidParameterValue is returned.</p>
                     * 
                     */
                    void SetVersionStage(const std::string& _versionStage);

                    /**
                     * 判断参数 VersionStage 是否已赋值
                     * @return VersionStage 是否已赋值
                     * 
                     */
                    bool VersionStageHasBeenSet() const;

                private:

                    /**
                     * <p>Specifies the name of the credential.</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Specifies the version ID of the credential to read. If only VersionId is passed, the specified version is read. For cloud product credentials and Redis/MongoDB credentials, the current version can be read through SSM_Current.</p><p>Input limits: If VersionStage is also specified, both must point to the same version; Otherwise, ResourceNotFound is returned.</p><p>For custom, cloud product, and Redis/MongoDB credentials, if neither VersionId nor VersionStage is specified, the version pointed to by the Stage_Current tag is read by default. If this tag is not set, InvalidParameterValue is returned, and it does not fall back to SSM_Current.</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>PEM-format public key used to encrypt the returned credential value. RSA 2048 and SM2 are supported. If not specified, the credential value is returned in the original way.</p>
                     */
                    std::string m_encryptionPublicKey;
                    bool m_encryptionPublicKeyHasBeenSet;

                    /**
                     * <p>Asymmetric encryption algorithm. It takes effect only when EncryptionPublicKey is specified. Supported algorithms: SM2, SM2_C1C3C2_ASN1, RSAES_PKCS1_V1_5, RSAES_OAEP_SHA_1, and RSAES_OAEP_SHA_256. The default value is SM2.</p>
                     */
                    std::string m_encryptionAlgorithm;
                    bool m_encryptionAlgorithmHasBeenSet;

                    /**
                     * <p>Tag used to select the credential version. It supports custom, cloud product, and Redis/MongoDB credentials.</p><p>Valid values:</p><ul><li>Stage_Current: Reads the version bound to the current version tag set by the user. The tag is not set automatically and does not migrate with the account.</li></ul><p>Only Stage_Current is supported, and it is case-sensitive. If only the tag is passed, the value is obtained based on the binding relationship. If it is passed together with VersionId, both must point to the same version. If neither is passed, Stage_Current is resolved by default. If this tag is not set, InvalidParameterValue is returned.</p>
                     */
                    std::string m_versionStage;
                    bool m_versionStageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_GETSECRETVALUEREQUEST_H_
