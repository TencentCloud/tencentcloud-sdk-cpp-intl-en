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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_GETSECRETVALUERESPONSE_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_GETSECRETVALUERESPONSE_H_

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
                * GetSecretValue response structure.
                */
                class GetSecretValueResponse : public AbstractModel
                {
                public:
                    GetSecretValueResponse();
                    ~GetSecretValueResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Credential name.</p>
                     * @return SecretName <p>Credential name.</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>Version number of the credential.</p>
                     * @return VersionId <p>Version number of the credential.</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取<p>If binary data is specified when creating a credential (CreateSecret), this field is returned and encoded in base64. The application needs to decode the base64 data to obtain the original data.<br>Only one of SecretBinary and SecretString is not empty.</p>
                     * @return SecretBinary <p>If binary data is specified when creating a credential (CreateSecret), this field is returned and encoded in base64. The application needs to decode the base64 data to obtain the original data.<br>Only one of SecretBinary and SecretString is not empty.</p>
                     * 
                     */
                    std::string GetSecretBinary() const;

                    /**
                     * 判断参数 SecretBinary 是否已赋值
                     * @return SecretBinary 是否已赋值
                     * 
                     */
                    bool SecretBinaryHasBeenSet() const;

                    /**
                     * 获取<p>If plaintext data is specified when creating a credential (CreateSecret), this field is returned.<br>Only one of SecretBinary and SecretString is not empty.</p>
                     * @return SecretString <p>If plaintext data is specified when creating a credential (CreateSecret), this field is returned.<br>Only one of SecretBinary and SecretString is not empty.</p>
                     * 
                     */
                    std::string GetSecretString() const;

                    /**
                     * 判断参数 SecretString 是否已赋值
                     * @return SecretString 是否已赋值
                     * 
                     */
                    bool SecretStringHasBeenSet() const;

                private:

                    /**
                     * <p>Credential name.</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Version number of the credential.</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>If binary data is specified when creating a credential (CreateSecret), this field is returned and encoded in base64. The application needs to decode the base64 data to obtain the original data.<br>Only one of SecretBinary and SecretString is not empty.</p>
                     */
                    std::string m_secretBinary;
                    bool m_secretBinaryHasBeenSet;

                    /**
                     * <p>If plaintext data is specified when creating a credential (CreateSecret), this field is returned.<br>Only one of SecretBinary and SecretString is not empty.</p>
                     */
                    std::string m_secretString;
                    bool m_secretStringHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_GETSECRETVALUERESPONSE_H_
