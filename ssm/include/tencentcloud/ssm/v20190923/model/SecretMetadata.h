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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_SECRETMETADATA_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_SECRETMETADATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Basic information of the credential
                */
                class SecretMetadata : public AbstractModel
                {
                public:
                    SecretMetadata();
                    ~SecretMetadata() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Credential name</p>
                     * @return SecretName <p>Credential name</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>Credential name</p>
                     * @param _secretName <p>Credential name</p>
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
                     * 获取<p>Description of the credential</p>
                     * @return Description <p>Description of the credential</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description of the credential</p>
                     * @param _description <p>Description of the credential</p>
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
                     * 获取<p>KMS KeyId used to encrypt the credential</p>
                     * @return KmsKeyId <p>KMS KeyId used to encrypt the credential</p>
                     * 
                     */
                    std::string GetKmsKeyId() const;

                    /**
                     * 设置<p>KMS KeyId used to encrypt the credential</p>
                     * @param _kmsKeyId <p>KMS KeyId used to encrypt the credential</p>
                     * 
                     */
                    void SetKmsKeyId(const std::string& _kmsKeyId);

                    /**
                     * 判断参数 KmsKeyId 是否已赋值
                     * @return KmsKeyId 是否已赋值
                     * 
                     */
                    bool KmsKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Creator UIN</p>
                     * @return CreateUin <p>Creator UIN</p>
                     * 
                     */
                    uint64_t GetCreateUin() const;

                    /**
                     * 设置<p>Creator UIN</p>
                     * @param _createUin <p>Creator UIN</p>
                     * 
                     */
                    void SetCreateUin(const uint64_t& _createUin);

                    /**
                     * 判断参数 CreateUin 是否已赋值
                     * @return CreateUin 是否已赋值
                     * 
                     */
                    bool CreateUinHasBeenSet() const;

                    /**
                     * 获取<p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed</p>
                     * @return Status <p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed</p>
                     * @param _status <p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Deletion date of the credential, valid when the status is PendingDelete, in unix timestamp</p>
                     * @return DeleteTime <p>Deletion date of the credential, valid when the status is PendingDelete, in unix timestamp</p>
                     * 
                     */
                    uint64_t GetDeleteTime() const;

                    /**
                     * 设置<p>Deletion date of the credential, valid when the status is PendingDelete, in unix timestamp</p>
                     * @param _deleteTime <p>Deletion date of the credential, valid when the status is PendingDelete, in unix timestamp</p>
                     * 
                     */
                    void SetDeleteTime(const uint64_t& _deleteTime);

                    /**
                     * 判断参数 DeleteTime 是否已赋值
                     * @return DeleteTime 是否已赋值
                     * 
                     */
                    bool DeleteTimeHasBeenSet() const;

                    /**
                     * 获取<p>Creation time of the credential, in unix timestamp</p>
                     * @return CreateTime <p>Creation time of the credential, in unix timestamp</p>
                     * 
                     */
                    uint64_t GetCreateTime() const;

                    /**
                     * 设置<p>Creation time of the credential, in unix timestamp</p>
                     * @param _createTime <p>Creation time of the credential, in unix timestamp</p>
                     * 
                     */
                    void SetCreateTime(const uint64_t& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>KMS CMK type used to encrypt the credential. DEFAULT indicates the default key created by SecretsManager, and CUSTOMER indicates a user-specified key</p>
                     * @return KmsKeyType <p>KMS CMK type used to encrypt the credential. DEFAULT indicates the default key created by SecretsManager, and CUSTOMER indicates a user-specified key</p>
                     * 
                     */
                    std::string GetKmsKeyType() const;

                    /**
                     * 设置<p>KMS CMK type used to encrypt the credential. DEFAULT indicates the default key created by SecretsManager, and CUSTOMER indicates a user-specified key</p>
                     * @param _kmsKeyType <p>KMS CMK type used to encrypt the credential. DEFAULT indicates the default key created by SecretsManager, and CUSTOMER indicates a user-specified key</p>
                     * 
                     */
                    void SetKmsKeyType(const std::string& _kmsKeyType);

                    /**
                     * 判断参数 KmsKeyType 是否已赋值
                     * @return KmsKeyType 是否已赋值
                     * 
                     */
                    bool KmsKeyTypeHasBeenSet() const;

                    /**
                     * 获取<p>1: -- Rotation enabled; 0: -- Rotation disabled</p>
                     * @return RotationStatus <p>1: -- Rotation enabled; 0: -- Rotation disabled</p>
                     * 
                     */
                    int64_t GetRotationStatus() const;

                    /**
                     * 设置<p>1: -- Rotation enabled; 0: -- Rotation disabled</p>
                     * @param _rotationStatus <p>1: -- Rotation enabled; 0: -- Rotation disabled</p>
                     * 
                     */
                    void SetRotationStatus(const int64_t& _rotationStatus);

                    /**
                     * 判断参数 RotationStatus 是否已赋值
                     * @return RotationStatus 是否已赋值
                     * 
                     */
                    bool RotationStatusHasBeenSet() const;

                    /**
                     * 获取<p>Start time of the next rotation, in unix timestamp</p>
                     * @return NextRotationTime <p>Start time of the next rotation, in unix timestamp</p>
                     * 
                     */
                    uint64_t GetNextRotationTime() const;

                    /**
                     * 设置<p>Start time of the next rotation, in unix timestamp</p>
                     * @param _nextRotationTime <p>Start time of the next rotation, in unix timestamp</p>
                     * 
                     */
                    void SetNextRotationTime(const uint64_t& _nextRotationTime);

                    /**
                     * 判断参数 NextRotationTime 是否已赋值
                     * @return NextRotationTime 是否已赋值
                     * 
                     */
                    bool NextRotationTimeHasBeenSet() const;

                    /**
                     * 获取<p>0: -- User-defined credential; <br>1: -- Cloud product credential; <br>2: -- SSH key pair credential; <br>3: -- Cloud API key pair credential; <br>4: -- Redis credential;</p>
                     * @return SecretType <p>0: -- User-defined credential; <br>1: -- Cloud product credential; <br>2: -- SSH key pair credential; <br>3: -- Cloud API key pair credential; <br>4: -- Redis credential;</p>
                     * 
                     */
                    int64_t GetSecretType() const;

                    /**
                     * 设置<p>0: -- User-defined credential; <br>1: -- Cloud product credential; <br>2: -- SSH key pair credential; <br>3: -- Cloud API key pair credential; <br>4: -- Redis credential;</p>
                     * @param _secretType <p>0: -- User-defined credential; <br>1: -- Cloud product credential; <br>2: -- SSH key pair credential; <br>3: -- Cloud API key pair credential; <br>4: -- Redis credential;</p>
                     * 
                     */
                    void SetSecretType(const int64_t& _secretType);

                    /**
                     * 判断参数 SecretType 是否已赋值
                     * @return SecretType 是否已赋值
                     * 
                     */
                    bool SecretTypeHasBeenSet() const;

                    /**
                     * 获取<p>Cloud product name, effective only when SecretType is 1, that is, the credential type is cloud product credential</p>
                     * @return ProductName <p>Cloud product name, effective only when SecretType is 1, that is, the credential type is cloud product credential</p>
                     * 
                     */
                    std::string GetProductName() const;

                    /**
                     * 设置<p>Cloud product name, effective only when SecretType is 1, that is, the credential type is cloud product credential</p>
                     * @param _productName <p>Cloud product name, effective only when SecretType is 1, that is, the credential type is cloud product credential</p>
                     * 
                     */
                    void SetProductName(const std::string& _productName);

                    /**
                     * 判断参数 ProductName 是否已赋值
                     * @return ProductName 是否已赋值
                     * 
                     */
                    bool ProductNameHasBeenSet() const;

                    /**
                     * 获取<p>Effective when the credential type is SSH key pair credential, used to indicate the name of the SSH key pair credential.</p>
                     * @return ResourceName <p>Effective when the credential type is SSH key pair credential, used to indicate the name of the SSH key pair credential.</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>Effective when the credential type is SSH key pair credential, used to indicate the name of the SSH key pair credential.</p>
                     * @param _resourceName <p>Effective when the credential type is SSH key pair credential, used to indicate the name of the SSH key pair credential.</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>Effective when the credential type is SSH key pair credential, used to indicate the project ID to which the SSH key pair belongs.</p>
                     * @return ProjectID <p>Effective when the credential type is SSH key pair credential, used to indicate the project ID to which the SSH key pair belongs.</p>
                     * 
                     */
                    int64_t GetProjectID() const;

                    /**
                     * 设置<p>Effective when the credential type is SSH key pair credential, used to indicate the project ID to which the SSH key pair belongs.</p>
                     * @param _projectID <p>Effective when the credential type is SSH key pair credential, used to indicate the project ID to which the SSH key pair belongs.</p>
                     * 
                     */
                    void SetProjectID(const int64_t& _projectID);

                    /**
                     * 判断参数 ProjectID 是否已赋值
                     * @return ProjectID 是否已赋值
                     * 
                     */
                    bool ProjectIDHasBeenSet() const;

                    /**
                     * 获取<p>Effective when the credential type is SSH key pair credential, used to indicate the ID of the CVM instance associated with the SSH key pair.</p>
                     * @return AssociatedInstanceIDs <p>Effective when the credential type is SSH key pair credential, used to indicate the ID of the CVM instance associated with the SSH key pair.</p>
                     * 
                     */
                    std::vector<std::string> GetAssociatedInstanceIDs() const;

                    /**
                     * 设置<p>Effective when the credential type is SSH key pair credential, used to indicate the ID of the CVM instance associated with the SSH key pair.</p>
                     * @param _associatedInstanceIDs <p>Effective when the credential type is SSH key pair credential, used to indicate the ID of the CVM instance associated with the SSH key pair.</p>
                     * 
                     */
                    void SetAssociatedInstanceIDs(const std::vector<std::string>& _associatedInstanceIDs);

                    /**
                     * 判断参数 AssociatedInstanceIDs 是否已赋值
                     * @return AssociatedInstanceIDs 是否已赋值
                     * 
                     */
                    bool AssociatedInstanceIDsHasBeenSet() const;

                    /**
                     * 获取<p>Effective when the credential type is cloud API key pair credential, used to indicate the UIN of the user to which the cloud API key pair belongs.</p>
                     * @return TargetUin <p>Effective when the credential type is cloud API key pair credential, used to indicate the UIN of the user to which the cloud API key pair belongs.</p>
                     * 
                     */
                    uint64_t GetTargetUin() const;

                    /**
                     * 设置<p>Effective when the credential type is cloud API key pair credential, used to indicate the UIN of the user to which the cloud API key pair belongs.</p>
                     * @param _targetUin <p>Effective when the credential type is cloud API key pair credential, used to indicate the UIN of the user to which the cloud API key pair belongs.</p>
                     * 
                     */
                    void SetTargetUin(const uint64_t& _targetUin);

                    /**
                     * 判断参数 TargetUin 是否已赋值
                     * @return TargetUin 是否已赋值
                     * 
                     */
                    bool TargetUinHasBeenSet() const;

                    /**
                     * 获取<p>Rotation frequency, in days, effective when rotation is enabled.</p>
                     * @return RotationFrequency <p>Rotation frequency, in days, effective when rotation is enabled.</p>
                     * 
                     */
                    int64_t GetRotationFrequency() const;

                    /**
                     * 设置<p>Rotation frequency, in days, effective when rotation is enabled.</p>
                     * @param _rotationFrequency <p>Rotation frequency, in days, effective when rotation is enabled.</p>
                     * 
                     */
                    void SetRotationFrequency(const int64_t& _rotationFrequency);

                    /**
                     * 判断参数 RotationFrequency 是否已赋值
                     * @return RotationFrequency 是否已赋值
                     * 
                     */
                    bool RotationFrequencyHasBeenSet() const;

                    /**
                     * 获取<p>ID of the cloud product instance corresponding to the cloud product credential.</p>
                     * @return ResourceID <p>ID of the cloud product instance corresponding to the cloud product credential.</p>
                     * 
                     */
                    std::string GetResourceID() const;

                    /**
                     * 设置<p>ID of the cloud product instance corresponding to the cloud product credential.</p>
                     * @param _resourceID <p>ID of the cloud product instance corresponding to the cloud product credential.</p>
                     * 
                     */
                    void SetResourceID(const std::string& _resourceID);

                    /**
                     * 判断参数 ResourceID 是否已赋值
                     * @return ResourceID 是否已赋值
                     * 
                     */
                    bool ResourceIDHasBeenSet() const;

                    /**
                     * 获取<p>User-specified start time of rotation.</p>
                     * @return RotationBeginTime <p>User-specified start time of rotation.</p>
                     * 
                     */
                    std::string GetRotationBeginTime() const;

                    /**
                     * 设置<p>User-specified start time of rotation.</p>
                     * @param _rotationBeginTime <p>User-specified start time of rotation.</p>
                     * 
                     */
                    void SetRotationBeginTime(const std::string& _rotationBeginTime);

                    /**
                     * 判断参数 RotationBeginTime 是否已赋值
                     * @return RotationBeginTime 是否已赋值
                     * 
                     */
                    bool RotationBeginTimeHasBeenSet() const;

                    /**
                     * 获取<p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     * @return EncryptType <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     * 
                     */
                    uint64_t GetEncryptType() const;

                    /**
                     * 设置<p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     * @param _encryptType <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     * 
                     */
                    void SetEncryptType(const uint64_t& _encryptType);

                    /**
                     * 判断参数 EncryptType 是否已赋值
                     * @return EncryptType 是否已赋值
                     * 
                     */
                    bool EncryptTypeHasBeenSet() const;

                    /**
                     * 获取<p>Credential key encryption switching in progress</p>
                     * @return EncryptSwitching <p>Credential key encryption switching in progress</p>
                     * 
                     */
                    bool GetEncryptSwitching() const;

                    /**
                     * 设置<p>Credential key encryption switching in progress</p>
                     * @param _encryptSwitching <p>Credential key encryption switching in progress</p>
                     * 
                     */
                    void SetEncryptSwitching(const bool& _encryptSwitching);

                    /**
                     * 判断参数 EncryptSwitching 是否已赋值
                     * @return EncryptSwitching 是否已赋值
                     * 
                     */
                    bool EncryptSwitchingHasBeenSet() const;

                    /**
                     * 获取<p>Creator UIN string</p>
                     * @return CreateUinString <p>Creator UIN string</p>
                     * 
                     */
                    std::string GetCreateUinString() const;

                    /**
                     * 设置<p>Creator UIN string</p>
                     * @param _createUinString <p>Creator UIN string</p>
                     * 
                     */
                    void SetCreateUinString(const std::string& _createUinString);

                    /**
                     * 判断参数 CreateUinString 是否已赋值
                     * @return CreateUinString 是否已赋值
                     * 
                     */
                    bool CreateUinStringHasBeenSet() const;

                    /**
                     * 获取<p>Owner UIN string</p><p>Used for compatibility with uint64 to prevent precision loss</p>
                     * @return TargetUinString <p>Owner UIN string</p><p>Used for compatibility with uint64 to prevent precision loss</p>
                     * 
                     */
                    std::string GetTargetUinString() const;

                    /**
                     * 设置<p>Owner UIN string</p><p>Used for compatibility with uint64 to prevent precision loss</p>
                     * @param _targetUinString <p>Owner UIN string</p><p>Used for compatibility with uint64 to prevent precision loss</p>
                     * 
                     */
                    void SetTargetUinString(const std::string& _targetUinString);

                    /**
                     * 判断参数 TargetUinString 是否已赋值
                     * @return TargetUinString 是否已赋值
                     * 
                     */
                    bool TargetUinStringHasBeenSet() const;

                private:

                    /**
                     * <p>Credential name</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Description of the credential</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>KMS KeyId used to encrypt the credential</p>
                     */
                    std::string m_kmsKeyId;
                    bool m_kmsKeyIdHasBeenSet;

                    /**
                     * <p>Creator UIN</p>
                     */
                    uint64_t m_createUin;
                    bool m_createUinHasBeenSet;

                    /**
                     * <p>Credential status: Enabled, Disabled, PendingDelete, Creating, Failed</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Deletion date of the credential, valid when the status is PendingDelete, in unix timestamp</p>
                     */
                    uint64_t m_deleteTime;
                    bool m_deleteTimeHasBeenSet;

                    /**
                     * <p>Creation time of the credential, in unix timestamp</p>
                     */
                    uint64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>KMS CMK type used to encrypt the credential. DEFAULT indicates the default key created by SecretsManager, and CUSTOMER indicates a user-specified key</p>
                     */
                    std::string m_kmsKeyType;
                    bool m_kmsKeyTypeHasBeenSet;

                    /**
                     * <p>1: -- Rotation enabled; 0: -- Rotation disabled</p>
                     */
                    int64_t m_rotationStatus;
                    bool m_rotationStatusHasBeenSet;

                    /**
                     * <p>Start time of the next rotation, in unix timestamp</p>
                     */
                    uint64_t m_nextRotationTime;
                    bool m_nextRotationTimeHasBeenSet;

                    /**
                     * <p>0: -- User-defined credential; <br>1: -- Cloud product credential; <br>2: -- SSH key pair credential; <br>3: -- Cloud API key pair credential; <br>4: -- Redis credential;</p>
                     */
                    int64_t m_secretType;
                    bool m_secretTypeHasBeenSet;

                    /**
                     * <p>Cloud product name, effective only when SecretType is 1, that is, the credential type is cloud product credential</p>
                     */
                    std::string m_productName;
                    bool m_productNameHasBeenSet;

                    /**
                     * <p>Effective when the credential type is SSH key pair credential, used to indicate the name of the SSH key pair credential.</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>Effective when the credential type is SSH key pair credential, used to indicate the project ID to which the SSH key pair belongs.</p>
                     */
                    int64_t m_projectID;
                    bool m_projectIDHasBeenSet;

                    /**
                     * <p>Effective when the credential type is SSH key pair credential, used to indicate the ID of the CVM instance associated with the SSH key pair.</p>
                     */
                    std::vector<std::string> m_associatedInstanceIDs;
                    bool m_associatedInstanceIDsHasBeenSet;

                    /**
                     * <p>Effective when the credential type is cloud API key pair credential, used to indicate the UIN of the user to which the cloud API key pair belongs.</p>
                     */
                    uint64_t m_targetUin;
                    bool m_targetUinHasBeenSet;

                    /**
                     * <p>Rotation frequency, in days, effective when rotation is enabled.</p>
                     */
                    int64_t m_rotationFrequency;
                    bool m_rotationFrequencyHasBeenSet;

                    /**
                     * <p>ID of the cloud product instance corresponding to the cloud product credential.</p>
                     */
                    std::string m_resourceID;
                    bool m_resourceIDHasBeenSet;

                    /**
                     * <p>User-specified start time of rotation.</p>
                     */
                    std::string m_rotationBeginTime;
                    bool m_rotationBeginTimeHasBeenSet;

                    /**
                     * <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key encryption</li><li>1: Soft key encryption</li></ul><p>Default value: 0</p>
                     */
                    uint64_t m_encryptType;
                    bool m_encryptTypeHasBeenSet;

                    /**
                     * <p>Credential key encryption switching in progress</p>
                     */
                    bool m_encryptSwitching;
                    bool m_encryptSwitchingHasBeenSet;

                    /**
                     * <p>Creator UIN string</p>
                     */
                    std::string m_createUinString;
                    bool m_createUinStringHasBeenSet;

                    /**
                     * <p>Owner UIN string</p><p>Used for compatibility with uint64 to prevent precision loss</p>
                     */
                    std::string m_targetUinString;
                    bool m_targetUinStringHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_SECRETMETADATA_H_
