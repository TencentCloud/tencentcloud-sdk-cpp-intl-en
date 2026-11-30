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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_DESCRIBESECRETRESPONSE_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_DESCRIBESECRETRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ssm/v20190923/model/SecretAccountInfo.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * DescribeSecret response structure.
                */
                class DescribeSecretResponse : public AbstractModel
                {
                public:
                    DescribeSecretResponse();
                    ~DescribeSecretResponse() = default;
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
                     * 获取<p>Credential description.</p>
                     * @return Description <p>Credential description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>KMS CMK ID used for encryption.</p>
                     * @return KmsKeyId <p>KMS CMK ID used for encryption.</p>
                     * 
                     */
                    std::string GetKmsKeyId() const;

                    /**
                     * 判断参数 KmsKeyId 是否已赋值
                     * @return KmsKeyId 是否已赋值
                     * 
                     */
                    bool KmsKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Creator UIN.</p>
                     * @return CreateUin <p>Creator UIN.</p>
                     * 
                     */
                    uint64_t GetCreateUin() const;

                    /**
                     * 判断参数 CreateUin 是否已赋值
                     * @return CreateUin 是否已赋值
                     * 
                     */
                    bool CreateUinHasBeenSet() const;

                    /**
                     * 获取<p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed.</p>
                     * @return Status <p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Deletion date, Unix timestamp. The value is 0 for credentials not in the pending deletion status.</p>
                     * @return DeleteTime <p>Deletion date, Unix timestamp. The value is 0 for credentials not in the pending deletion status.</p>
                     * 
                     */
                    uint64_t GetDeleteTime() const;

                    /**
                     * 判断参数 DeleteTime 是否已赋值
                     * @return DeleteTime 是否已赋值
                     * 
                     */
                    bool DeleteTimeHasBeenSet() const;

                    /**
                     * 获取<p>Creation date.</p>
                     * @return CreateTime <p>Creation date.</p>
                     * 
                     */
                    uint64_t GetCreateTime() const;

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>0 -- user-defined credential type; 1 -- database credential type; 2 -- SSH key pair credential type; 3 -- cloud API key (AKSK) credential type (to use this feature, contact cloud assistant to enable the allowlist separately); 4 -- Redis credential type.</p>
                     * @return SecretType <p>0 -- user-defined credential type; 1 -- database credential type; 2 -- SSH key pair credential type; 3 -- cloud API key (AKSK) credential type (to use this feature, contact cloud assistant to enable the allowlist separately); 4 -- Redis credential type.</p>
                     * 
                     */
                    int64_t GetSecretType() const;

                    /**
                     * 判断参数 SecretType 是否已赋值
                     * @return SecretType 是否已赋值
                     * 
                     */
                    bool SecretTypeHasBeenSet() const;

                    /**
                     * 获取<p>Cloud product name.</p>
                     * @return ProductName <p>Cloud product name.</p>
                     * 
                     */
                    std::string GetProductName() const;

                    /**
                     * 判断参数 ProductName 是否已赋值
                     * @return ProductName 是否已赋值
                     * 
                     */
                    bool ProductNameHasBeenSet() const;

                    /**
                     * 获取<p>Cloud product instance ID.</p>
                     * @return ResourceID <p>Cloud product instance ID.</p>
                     * 
                     */
                    std::string GetResourceID() const;

                    /**
                     * 判断参数 ResourceID 是否已赋值
                     * @return ResourceID 是否已赋值
                     * 
                     */
                    bool ResourceIDHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable rotation: True -- enable rotation; False -- disable rotation.</p>
                     * @return RotationStatus <p>Whether to enable rotation: True -- enable rotation; False -- disable rotation.</p>
                     * 
                     */
                    bool GetRotationStatus() const;

                    /**
                     * 判断参数 RotationStatus 是否已赋值
                     * @return RotationStatus 是否已赋值
                     * 
                     */
                    bool RotationStatusHasBeenSet() const;

                    /**
                     * 获取<p>Rotation period, in days by default.</p>
                     * @return RotationFrequency <p>Rotation period, in days by default.</p>
                     * 
                     */
                    int64_t GetRotationFrequency() const;

                    /**
                     * 判断参数 RotationFrequency 是否已赋值
                     * @return RotationFrequency 是否已赋值
                     * 
                     */
                    bool RotationFrequencyHasBeenSet() const;

                    /**
                     * 获取<p>This field is valid when the credential type is SSH key pair credential, and it indicates the name of the SSH key pair credential.</p>
                     * @return ResourceName <p>This field is valid when the credential type is SSH key pair credential, and it indicates the name of the SSH key pair credential.</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>This field is valid when the credential type is SSH key pair credential, and it indicates the project ID to which the SSH key pair belongs.</p>
                     * @return ProjectID <p>This field is valid when the credential type is SSH key pair credential, and it indicates the project ID to which the SSH key pair belongs.</p>
                     * 
                     */
                    int64_t GetProjectID() const;

                    /**
                     * 判断参数 ProjectID 是否已赋值
                     * @return ProjectID 是否已赋值
                     * 
                     */
                    bool ProjectIDHasBeenSet() const;

                    /**
                     * 获取<p>This field is valid when the credential type is SSH key pair credential, and it indicates the ID of the CVM instance associated with the SSH key pair.</p>
                     * @return AssociatedInstanceIDs <p>This field is valid when the credential type is SSH key pair credential, and it indicates the ID of the CVM instance associated with the SSH key pair.</p>
                     * 
                     */
                    std::vector<std::string> GetAssociatedInstanceIDs() const;

                    /**
                     * 判断参数 AssociatedInstanceIDs 是否已赋值
                     * @return AssociatedInstanceIDs 是否已赋值
                     * 
                     */
                    bool AssociatedInstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>This field is valid when the credential type is cloud API key pair credential, and it indicates the UIN of the user to which the cloud API key pair belongs.</p>
                     * @return TargetUin <p>This field is valid when the credential type is cloud API key pair credential, and it indicates the UIN of the user to which the cloud API key pair belongs.</p>
                     * 
                     */
                    uint64_t GetTargetUin() const;

                    /**
                     * 判断参数 TargetUin 是否已赋值
                     * @return TargetUin 是否已赋值
                     * 
                     */
                    bool TargetUinHasBeenSet() const;

                    /**
                     * 获取<p>Additional credential configuration</p>
                     * @return AdditionalConfig <p>Additional credential configuration</p>
                     * 
                     */
                    std::string GetAdditionalConfig() const;

                    /**
                     * 判断参数 AdditionalConfig 是否已赋值
                     * @return AdditionalConfig 是否已赋值
                     * 
                     */
                    bool AdditionalConfigHasBeenSet() const;

                    /**
                     * 获取<p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     * @return EncryptType <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     * 
                     */
                    uint64_t GetEncryptType() const;

                    /**
                     * 判断参数 EncryptType 是否已赋值
                     * @return EncryptType 是否已赋值
                     * 
                     */
                    bool EncryptTypeHasBeenSet() const;

                    /**
                     * 获取<p>Credential update status</p>
                     * @return EncryptSwitching <p>Credential update status</p>
                     * 
                     */
                    bool GetEncryptSwitching() const;

                    /**
                     * 判断参数 EncryptSwitching 是否已赋值
                     * @return EncryptSwitching 是否已赋值
                     * 
                     */
                    bool EncryptSwitchingHasBeenSet() const;

                    /**
                     * 获取<p>Creator uin string</p>
                     * @return CreateUinString <p>Creator uin string</p>
                     * 
                     */
                    std::string GetCreateUinString() const;

                    /**
                     * 判断参数 CreateUinString 是否已赋值
                     * @return CreateUinString 是否已赋值
                     * 
                     */
                    bool CreateUinStringHasBeenSet() const;

                    /**
                     * 获取<p>UIN string of the user</p>
                     * @return TargetUinString <p>UIN string of the user</p>
                     * 
                     */
                    std::string GetTargetUinString() const;

                    /**
                     * 判断参数 TargetUinString 是否已赋值
                     * @return TargetUinString 是否已赋值
                     * 
                     */
                    bool TargetUinStringHasBeenSet() const;

                    /**
                     * 获取<p>Account information of the corresponding cloud product</p>
                     * @return AccountInfoList <p>Account information of the corresponding cloud product</p>
                     * 
                     */
                    std::vector<SecretAccountInfo> GetAccountInfoList() const;

                    /**
                     * 判断参数 AccountInfoList 是否已赋值
                     * @return AccountInfoList 是否已赋值
                     * 
                     */
                    bool AccountInfoListHasBeenSet() const;

                private:

                    /**
                     * <p>Credential name.</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Credential description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>KMS CMK ID used for encryption.</p>
                     */
                    std::string m_kmsKeyId;
                    bool m_kmsKeyIdHasBeenSet;

                    /**
                     * <p>Creator UIN.</p>
                     */
                    uint64_t m_createUin;
                    bool m_createUinHasBeenSet;

                    /**
                     * <p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Deletion date, Unix timestamp. The value is 0 for credentials not in the pending deletion status.</p>
                     */
                    uint64_t m_deleteTime;
                    bool m_deleteTimeHasBeenSet;

                    /**
                     * <p>Creation date.</p>
                     */
                    uint64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>0 -- user-defined credential type; 1 -- database credential type; 2 -- SSH key pair credential type; 3 -- cloud API key (AKSK) credential type (to use this feature, contact cloud assistant to enable the allowlist separately); 4 -- Redis credential type.</p>
                     */
                    int64_t m_secretType;
                    bool m_secretTypeHasBeenSet;

                    /**
                     * <p>Cloud product name.</p>
                     */
                    std::string m_productName;
                    bool m_productNameHasBeenSet;

                    /**
                     * <p>Cloud product instance ID.</p>
                     */
                    std::string m_resourceID;
                    bool m_resourceIDHasBeenSet;

                    /**
                     * <p>Whether to enable rotation: True -- enable rotation; False -- disable rotation.</p>
                     */
                    bool m_rotationStatus;
                    bool m_rotationStatusHasBeenSet;

                    /**
                     * <p>Rotation period, in days by default.</p>
                     */
                    int64_t m_rotationFrequency;
                    bool m_rotationFrequencyHasBeenSet;

                    /**
                     * <p>This field is valid when the credential type is SSH key pair credential, and it indicates the name of the SSH key pair credential.</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>This field is valid when the credential type is SSH key pair credential, and it indicates the project ID to which the SSH key pair belongs.</p>
                     */
                    int64_t m_projectID;
                    bool m_projectIDHasBeenSet;

                    /**
                     * <p>This field is valid when the credential type is SSH key pair credential, and it indicates the ID of the CVM instance associated with the SSH key pair.</p>
                     */
                    std::vector<std::string> m_associatedInstanceIDs;
                    bool m_associatedInstanceIDsHasBeenSet;

                    /**
                     * <p>This field is valid when the credential type is cloud API key pair credential, and it indicates the UIN of the user to which the cloud API key pair belongs.</p>
                     */
                    uint64_t m_targetUin;
                    bool m_targetUinHasBeenSet;

                    /**
                     * <p>Additional credential configuration</p>
                     */
                    std::string m_additionalConfig;
                    bool m_additionalConfigHasBeenSet;

                    /**
                     * <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     */
                    uint64_t m_encryptType;
                    bool m_encryptTypeHasBeenSet;

                    /**
                     * <p>Credential update status</p>
                     */
                    bool m_encryptSwitching;
                    bool m_encryptSwitchingHasBeenSet;

                    /**
                     * <p>Creator uin string</p>
                     */
                    std::string m_createUinString;
                    bool m_createUinStringHasBeenSet;

                    /**
                     * <p>UIN string of the user</p>
                     */
                    std::string m_targetUinString;
                    bool m_targetUinStringHasBeenSet;

                    /**
                     * <p>Account information of the corresponding cloud product</p>
                     */
                    std::vector<SecretAccountInfo> m_accountInfoList;
                    bool m_accountInfoListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_DESCRIBESECRETRESPONSE_H_
