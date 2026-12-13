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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_GETPARAMETERSFORIMPORTRESPONSE_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_GETPARAMETERSFORIMPORTRESPONSE_H_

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
                * GetParametersForImport response structure.
                */
                class GetParametersForImportResponse : public AbstractModel
                {
                public:
                    GetParametersForImportResponse();
                    ~GetParametersForImportResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique identifier of the CMK, used to specify the target CMK for importing key material.</p>
                     * @return KeyId <p>Unique identifier of the CMK, used to specify the target CMK for importing key material.</p>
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
                     * 获取<p>token required for importing key material, used as a parameter of ImportKeyMaterial.</p>
                     * @return ImportToken <p>token required for importing key material, used as a parameter of ImportKeyMaterial.</p>
                     * 
                     */
                    std::string GetImportToken() const;

                    /**
                     * 判断参数 ImportToken 是否已赋值
                     * @return ImportToken 是否已赋值
                     * 
                     */
                    bool ImportTokenHasBeenSet() const;

                    /**
                     * 获取<p>RSA public key used to encrypt key material, Base64-encoded. Use the public key decoded from the Base64-encoded PublicKey to encrypt the imported key material, and then use the ciphertext as a parameter of ImportKeyMaterial.</p>
                     * @return PublicKey <p>RSA public key used to encrypt key material, Base64-encoded. Use the public key decoded from the Base64-encoded PublicKey to encrypt the imported key material, and then use the ciphertext as a parameter of ImportKeyMaterial.</p>
                     * 
                     */
                    std::string GetPublicKey() const;

                    /**
                     * 判断参数 PublicKey 是否已赋值
                     * @return PublicKey 是否已赋值
                     * 
                     */
                    bool PublicKeyHasBeenSet() const;

                    /**
                     * 获取<p>Validity period of the export token and public key. After this period, the key material cannot be imported, and you need to call GetParametersForImport again to obtain new ones.</p>
                     * @return ParametersValidTo <p>Validity period of the export token and public key. After this period, the key material cannot be imported, and you need to call GetParametersForImport again to obtain new ones.</p>
                     * 
                     */
                    uint64_t GetParametersValidTo() const;

                    /**
                     * 判断参数 ParametersValidTo 是否已赋值
                     * @return ParametersValidTo 是否已赋值
                     * 
                     */
                    bool ParametersValidToHasBeenSet() const;

                private:

                    /**
                     * <p>Unique identifier of the CMK, used to specify the target CMK for importing key material.</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>token required for importing key material, used as a parameter of ImportKeyMaterial.</p>
                     */
                    std::string m_importToken;
                    bool m_importTokenHasBeenSet;

                    /**
                     * <p>RSA public key used to encrypt key material, Base64-encoded. Use the public key decoded from the Base64-encoded PublicKey to encrypt the imported key material, and then use the ciphertext as a parameter of ImportKeyMaterial.</p>
                     */
                    std::string m_publicKey;
                    bool m_publicKeyHasBeenSet;

                    /**
                     * <p>Validity period of the export token and public key. After this period, the key material cannot be imported, and you need to call GetParametersForImport again to obtain new ones.</p>
                     */
                    uint64_t m_parametersValidTo;
                    bool m_parametersValidToHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_GETPARAMETERSFORIMPORTRESPONSE_H_
