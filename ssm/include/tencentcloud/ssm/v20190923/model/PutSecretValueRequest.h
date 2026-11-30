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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_PUTSECRETVALUEREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_PUTSECRETVALUEREQUEST_H_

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
                * PutSecretValue request structure.
                */
                class PutSecretValueRequest : public AbstractModel
                {
                public:
                    PutSecretValueRequest();
                    ~PutSecretValueRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Specifies the name of the secret to which a version is to be added.</p>
                     * @return SecretName <p>Specifies the name of the secret to which a version is to be added.</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>Specifies the name of the secret to which a version is to be added.</p>
                     * @param _secretName <p>Specifies the name of the secret to which a version is to be added.</p>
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
                     * 获取<p>Specifies the version number of the new secret version. This parameter is optional. If not specified, the system generates a UUID v4 and returns it through the response field VersionId.</p><p>Format: Up to 64 bytes, consisting of letters, digits, or a combination of - _ . and starting with a letter or digit.</p><p>Each call that omits VersionId generates a new version. To identify the same version or handle retries, the caller should generate and reuse VersionId. If the version number already exists, ResourceInUse.VersionIdExists is returned.</p>
                     * @return VersionId <p>Specifies the version number of the new secret version. This parameter is optional. If not specified, the system generates a UUID v4 and returns it through the response field VersionId.</p><p>Format: Up to 64 bytes, consisting of letters, digits, or a combination of - _ . and starting with a letter or digit.</p><p>Each call that omits VersionId generates a new version. To identify the same version or handle retries, the caller should generate and reuse VersionId. If the version number already exists, ResourceInUse.VersionIdExists is returned.</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Specifies the version number of the new secret version. This parameter is optional. If not specified, the system generates a UUID v4 and returns it through the response field VersionId.</p><p>Format: Up to 64 bytes, consisting of letters, digits, or a combination of - _ . and starting with a letter or digit.</p><p>Each call that omits VersionId generates a new version. To identify the same version or handle retries, the caller should generate and reuse VersionId. If the version number already exists, ResourceInUse.VersionIdExists is returned.</p>
                     * @param _versionId <p>Specifies the version number of the new secret version. This parameter is optional. If not specified, the system generates a UUID v4 and returns it through the response field VersionId.</p><p>Format: Up to 64 bytes, consisting of letters, digits, or a combination of - _ . and starting with a letter or digit.</p><p>Each call that omits VersionId generates a new version. To identify the same version or handle retries, the caller should generate and reuse VersionId. If the version number already exists, ResourceInUse.VersionIdExists is returned.</p>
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
                     * 获取<p>Binary secret information, encoded in base64.<br>You must set either SecretBinary or SecretString, but not both.</p>
                     * @return SecretBinary <p>Binary secret information, encoded in base64.<br>You must set either SecretBinary or SecretString, but not both.</p>
                     * 
                     */
                    std::string GetSecretBinary() const;

                    /**
                     * 设置<p>Binary secret information, encoded in base64.<br>You must set either SecretBinary or SecretString, but not both.</p>
                     * @param _secretBinary <p>Binary secret information, encoded in base64.<br>You must set either SecretBinary or SecretString, but not both.</p>
                     * 
                     */
                    void SetSecretBinary(const std::string& _secretBinary);

                    /**
                     * 判断参数 SecretBinary 是否已赋值
                     * @return SecretBinary 是否已赋值
                     * 
                     */
                    bool SecretBinaryHasBeenSet() const;

                    /**
                     * 获取<p>Plaintext of the text secret information (base64 encoding is not required). You must set either SecretBinary or SecretString, but not both.</p>
                     * @return SecretString <p>Plaintext of the text secret information (base64 encoding is not required). You must set either SecretBinary or SecretString, but not both.</p>
                     * 
                     */
                    std::string GetSecretString() const;

                    /**
                     * 设置<p>Plaintext of the text secret information (base64 encoding is not required). You must set either SecretBinary or SecretString, but not both.</p>
                     * @param _secretString <p>Plaintext of the text secret information (base64 encoding is not required). You must set either SecretBinary or SecretString, but not both.</p>
                     * 
                     */
                    void SetSecretString(const std::string& _secretString);

                    /**
                     * 判断参数 SecretString 是否已赋值
                     * @return SecretString 是否已赋值
                     * 
                     */
                    bool SecretStringHasBeenSet() const;

                    /**
                     * 获取<p>Sets a version tag for the new version. Only Stage_Current is supported, and it is case-sensitive. This API supports custom secrets only.</p><p>Input limits: You must specify a non-empty value for either SecretString or SecretBinary, but not both.</p>
                     * @return VersionStage <p>Sets a version tag for the new version. Only Stage_Current is supported, and it is case-sensitive. This API supports custom secrets only.</p><p>Input limits: You must specify a non-empty value for either SecretString or SecretBinary, but not both.</p>
                     * 
                     */
                    std::string GetVersionStage() const;

                    /**
                     * 设置<p>Sets a version tag for the new version. Only Stage_Current is supported, and it is case-sensitive. This API supports custom secrets only.</p><p>Input limits: You must specify a non-empty value for either SecretString or SecretBinary, but not both.</p>
                     * @param _versionStage <p>Sets a version tag for the new version. Only Stage_Current is supported, and it is case-sensitive. This API supports custom secrets only.</p><p>Input limits: You must specify a non-empty value for either SecretString or SecretBinary, but not both.</p>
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
                     * <p>Specifies the name of the secret to which a version is to be added.</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Specifies the version number of the new secret version. This parameter is optional. If not specified, the system generates a UUID v4 and returns it through the response field VersionId.</p><p>Format: Up to 64 bytes, consisting of letters, digits, or a combination of - _ . and starting with a letter or digit.</p><p>Each call that omits VersionId generates a new version. To identify the same version or handle retries, the caller should generate and reuse VersionId. If the version number already exists, ResourceInUse.VersionIdExists is returned.</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>Binary secret information, encoded in base64.<br>You must set either SecretBinary or SecretString, but not both.</p>
                     */
                    std::string m_secretBinary;
                    bool m_secretBinaryHasBeenSet;

                    /**
                     * <p>Plaintext of the text secret information (base64 encoding is not required). You must set either SecretBinary or SecretString, but not both.</p>
                     */
                    std::string m_secretString;
                    bool m_secretStringHasBeenSet;

                    /**
                     * <p>Sets a version tag for the new version. Only Stage_Current is supported, and it is case-sensitive. This API supports custom secrets only.</p><p>Input limits: You must specify a non-empty value for either SecretString or SecretBinary, but not both.</p>
                     */
                    std::string m_versionStage;
                    bool m_versionStageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_PUTSECRETVALUEREQUEST_H_
