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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_CREATEPRODUCTSECRETREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_CREATEPRODUCTSECRETREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ssm/v20190923/model/ProductPrivilegeUnit.h>
#include <tencentcloud/ssm/v20190923/model/Tag.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * CreateProductSecret request structure.
                */
                class CreateProductSecretRequest : public AbstractModel
                {
                public:
                    CreateProductSecretRequest();
                    ~CreateProductSecretRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Credential name, which must be unique within the same region and can contain up to 128 bytes. It can contain only letters, digits, hyphens (-), and underscores (_), and must start with a letter or digit.</p>
                     * @return SecretName <p>Credential name, which must be unique within the same region and can contain up to 128 bytes. It can contain only letters, digits, hyphens (-), and underscores (_), and must start with a letter or digit.</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>Credential name, which must be unique within the same region and can contain up to 128 bytes. It can contain only letters, digits, hyphens (-), and underscores (_), and must start with a letter or digit.</p>
                     * @param _secretName <p>Credential name, which must be unique within the same region and can contain up to 128 bytes. It can contain only letters, digits, hyphens (-), and underscores (_), and must start with a letter or digit.</p>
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
                     * 获取<p>Prefix of the user account name, specified by the user. It can contain up to 8 characters.<br>Valid characters:<br>Digits: [0, 9]<br>Lowercase letters: [a, z]<br>Uppercase letters: [A, Z]<br>Special characters (English symbols): Underscore (_)<br>The prefix must start with an uppercase or lowercase letter.</p>
                     * @return UserNamePrefix <p>Prefix of the user account name, specified by the user. It can contain up to 8 characters.<br>Valid characters:<br>Digits: [0, 9]<br>Lowercase letters: [a, z]<br>Uppercase letters: [A, Z]<br>Special characters (English symbols): Underscore (_)<br>The prefix must start with an uppercase or lowercase letter.</p>
                     * 
                     */
                    std::string GetUserNamePrefix() const;

                    /**
                     * 设置<p>Prefix of the user account name, specified by the user. It can contain up to 8 characters.<br>Valid characters:<br>Digits: [0, 9]<br>Lowercase letters: [a, z]<br>Uppercase letters: [A, Z]<br>Special characters (English symbols): Underscore (_)<br>The prefix must start with an uppercase or lowercase letter.</p>
                     * @param _userNamePrefix <p>Prefix of the user account name, specified by the user. It can contain up to 8 characters.<br>Valid characters:<br>Digits: [0, 9]<br>Lowercase letters: [a, z]<br>Uppercase letters: [A, Z]<br>Special characters (English symbols): Underscore (_)<br>The prefix must start with an uppercase or lowercase letter.</p>
                     * 
                     */
                    void SetUserNamePrefix(const std::string& _userNamePrefix);

                    /**
                     * 判断参数 UserNamePrefix 是否已赋值
                     * @return UserNamePrefix 是否已赋值
                     * 
                     */
                    bool UserNamePrefixHasBeenSet() const;

                    /**
                     * 获取<p>Name of the cloud service bound to the credential, such as Mysql. You can call the DescribeSupportedProducts API to obtain the supported cloud service names.</p>
                     * @return ProductName <p>Name of the cloud service bound to the credential, such as Mysql. You can call the DescribeSupportedProducts API to obtain the supported cloud service names.</p>
                     * 
                     */
                    std::string GetProductName() const;

                    /**
                     * 设置<p>Name of the cloud service bound to the credential, such as Mysql. You can call the DescribeSupportedProducts API to obtain the supported cloud service names.</p>
                     * @param _productName <p>Name of the cloud service bound to the credential, such as Mysql. You can call the DescribeSupportedProducts API to obtain the supported cloud service names.</p>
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
                     * 获取<p>Cloud service instance ID.</p>
                     * @return InstanceID <p>Cloud service instance ID.</p>
                     * 
                     */
                    std::string GetInstanceID() const;

                    /**
                     * 设置<p>Cloud service instance ID.</p>
                     * @param _instanceID <p>Cloud service instance ID.</p>
                     * 
                     */
                    void SetInstanceID(const std::string& _instanceID);

                    /**
                     * 判断参数 InstanceID 是否已赋值
                     * @return InstanceID 是否已赋值
                     * 
                     */
                    bool InstanceIDHasBeenSet() const;

                    /**
                     * 获取<p>Domain name of the account, in IP format. % is supported.</p>
                     * @return Domains <p>Domain name of the account, in IP format. % is supported.</p>
                     * 
                     */
                    std::vector<std::string> GetDomains() const;

                    /**
                     * 设置<p>Domain name of the account, in IP format. % is supported.</p>
                     * @param _domains <p>Domain name of the account, in IP format. % is supported.</p>
                     * 
                     */
                    void SetDomains(const std::vector<std::string>& _domains);

                    /**
                     * 判断参数 Domains 是否已赋值
                     * @return Domains 是否已赋值
                     * 
                     */
                    bool DomainsHasBeenSet() const;

                    /**
                     * 获取<p>List of permissions to grant when binding the credential to a cloud service instance.</p>
                     * @return PrivilegesList <p>List of permissions to grant when binding the credential to a cloud service instance.</p>
                     * 
                     */
                    std::vector<ProductPrivilegeUnit> GetPrivilegesList() const;

                    /**
                     * 设置<p>List of permissions to grant when binding the credential to a cloud service instance.</p>
                     * @param _privilegesList <p>List of permissions to grant when binding the credential to a cloud service instance.</p>
                     * 
                     */
                    void SetPrivilegesList(const std::vector<ProductPrivilegeUnit>& _privilegesList);

                    /**
                     * 判断参数 PrivilegesList 是否已赋值
                     * @return PrivilegesList 是否已赋值
                     * 
                     */
                    bool PrivilegesListHasBeenSet() const;

                    /**
                     * 获取<p>Description used to describe the purpose in detail, up to 2048 bytes.</p>
                     * @return Description <p>Description used to describe the purpose in detail, up to 2048 bytes.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description used to describe the purpose in detail, up to 2048 bytes.</p>
                     * @param _description <p>Description used to describe the purpose in detail, up to 2048 bytes.</p>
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
                     * 获取<p>Specifies the KMS CMK used to encrypt the credential.<br>If this parameter is empty, the CMK created by Secrets Manager by default is used for encryption.<br>You can also specify a KMS CMK created in the same region for encryption.</p>
                     * @return KmsKeyId <p>Specifies the KMS CMK used to encrypt the credential.<br>If this parameter is empty, the CMK created by Secrets Manager by default is used for encryption.<br>You can also specify a KMS CMK created in the same region for encryption.</p>
                     * 
                     */
                    std::string GetKmsKeyId() const;

                    /**
                     * 设置<p>Specifies the KMS CMK used to encrypt the credential.<br>If this parameter is empty, the CMK created by Secrets Manager by default is used for encryption.<br>You can also specify a KMS CMK created in the same region for encryption.</p>
                     * @param _kmsKeyId <p>Specifies the KMS CMK used to encrypt the credential.<br>If this parameter is empty, the CMK created by Secrets Manager by default is used for encryption.<br>You can also specify a KMS CMK created in the same region for encryption.</p>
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
                     * 获取<p>Tag list.</p>
                     * @return Tags <p>Tag list.</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>Tag list.</p>
                     * @param _tags <p>Tag list.</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>User-defined rotation start time in the format of 2006-01-02 15:04:05.<br>This parameter is required when EnableRotation is True.</p>
                     * @return RotationBeginTime <p>User-defined rotation start time in the format of 2006-01-02 15:04:05.<br>This parameter is required when EnableRotation is True.</p>
                     * 
                     */
                    std::string GetRotationBeginTime() const;

                    /**
                     * 设置<p>User-defined rotation start time in the format of 2006-01-02 15:04:05.<br>This parameter is required when EnableRotation is True.</p>
                     * @param _rotationBeginTime <p>User-defined rotation start time in the format of 2006-01-02 15:04:05.<br>This parameter is required when EnableRotation is True.</p>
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
                     * 获取<p>Specifies whether to enable rotation.<br>True: Enable<br>False: Disable<br>If this parameter is not specified, False is used by default.</p>
                     * @return EnableRotation <p>Specifies whether to enable rotation.<br>True: Enable<br>False: Disable<br>If this parameter is not specified, False is used by default.</p>
                     * 
                     */
                    bool GetEnableRotation() const;

                    /**
                     * 设置<p>Specifies whether to enable rotation.<br>True: Enable<br>False: Disable<br>If this parameter is not specified, False is used by default.</p>
                     * @param _enableRotation <p>Specifies whether to enable rotation.<br>True: Enable<br>False: Disable<br>If this parameter is not specified, False is used by default.</p>
                     * 
                     */
                    void SetEnableRotation(const bool& _enableRotation);

                    /**
                     * 判断参数 EnableRotation 是否已赋值
                     * @return EnableRotation 是否已赋值
                     * 
                     */
                    bool EnableRotationHasBeenSet() const;

                    /**
                     * 获取<p>Rotation period in days. Default value: 1.</p>
                     * @return RotationFrequency <p>Rotation period in days. Default value: 1.</p>
                     * 
                     */
                    int64_t GetRotationFrequency() const;

                    /**
                     * 设置<p>Rotation period in days. Default value: 1.</p>
                     * @param _rotationFrequency <p>Rotation period in days. Default value: 1.</p>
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
                     * 获取<p>ID of the dedicated KMS cluster. This parameter is valid when KmsKeyId is empty and a valid HsmClusterId exists in the user's KMS.</p>
                     * @return KmsHsmClusterId <p>ID of the dedicated KMS cluster. This parameter is valid when KmsKeyId is empty and a valid HsmClusterId exists in the user's KMS.</p>
                     * 
                     */
                    std::string GetKmsHsmClusterId() const;

                    /**
                     * 设置<p>ID of the dedicated KMS cluster. This parameter is valid when KmsKeyId is empty and a valid HsmClusterId exists in the user's KMS.</p>
                     * @param _kmsHsmClusterId <p>ID of the dedicated KMS cluster. This parameter is valid when KmsKeyId is empty and a valid HsmClusterId exists in the user's KMS.</p>
                     * 
                     */
                    void SetKmsHsmClusterId(const std::string& _kmsHsmClusterId);

                    /**
                     * 判断参数 KmsHsmClusterId 是否已赋值
                     * @return KmsHsmClusterId 是否已赋值
                     * 
                     */
                    bool KmsHsmClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>Account remarks</p>
                     * @return AccountRemark <p>Account remarks</p>
                     * 
                     */
                    std::string GetAccountRemark() const;

                    /**
                     * 设置<p>Account remarks</p>
                     * @param _accountRemark <p>Account remarks</p>
                     * 
                     */
                    void SetAccountRemark(const std::string& _accountRemark);

                    /**
                     * 判断参数 AccountRemark 是否已赋值
                     * @return AccountRemark 是否已赋值
                     * 
                     */
                    bool AccountRemarkHasBeenSet() const;

                    /**
                     * 获取<p>Database account type. This parameter is used only when creating SQL Server credentials. Only L3 is supported.</p><p>Valid values:</p><ul><li>L3: Account with regular permissions</li></ul>
                     * @return AccountType <p>Database account type. This parameter is used only when creating SQL Server credentials. Only L3 is supported.</p><p>Valid values:</p><ul><li>L3: Account with regular permissions</li></ul>
                     * 
                     */
                    std::string GetAccountType() const;

                    /**
                     * 设置<p>Database account type. This parameter is used only when creating SQL Server credentials. Only L3 is supported.</p><p>Valid values:</p><ul><li>L3: Account with regular permissions</li></ul>
                     * @param _accountType <p>Database account type. This parameter is used only when creating SQL Server credentials. Only L3 is supported.</p><p>Valid values:</p><ul><li>L3: Account with regular permissions</li></ul>
                     * 
                     */
                    void SetAccountType(const std::string& _accountType);

                    /**
                     * 判断参数 AccountType 是否已赋值
                     * @return AccountType 是否已赋值
                     * 
                     */
                    bool AccountTypeHasBeenSet() const;

                    /**
                     * 获取<p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key</li><li>1: Software key</li></ul><p>Default value: 0</p>
                     * @return EncryptType <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key</li><li>1: Software key</li></ul><p>Default value: 0</p>
                     * 
                     */
                    uint64_t GetEncryptType() const;

                    /**
                     * 设置<p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key</li><li>1: Software key</li></ul><p>Default value: 0</p>
                     * @param _encryptType <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key</li><li>1: Software key</li></ul><p>Default value: 0</p>
                     * 
                     */
                    void SetEncryptType(const uint64_t& _encryptType);

                    /**
                     * 判断参数 EncryptType 是否已赋值
                     * @return EncryptType 是否已赋值
                     * 
                     */
                    bool EncryptTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Credential name, which must be unique within the same region and can contain up to 128 bytes. It can contain only letters, digits, hyphens (-), and underscores (_), and must start with a letter or digit.</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>Prefix of the user account name, specified by the user. It can contain up to 8 characters.<br>Valid characters:<br>Digits: [0, 9]<br>Lowercase letters: [a, z]<br>Uppercase letters: [A, Z]<br>Special characters (English symbols): Underscore (_)<br>The prefix must start with an uppercase or lowercase letter.</p>
                     */
                    std::string m_userNamePrefix;
                    bool m_userNamePrefixHasBeenSet;

                    /**
                     * <p>Name of the cloud service bound to the credential, such as Mysql. You can call the DescribeSupportedProducts API to obtain the supported cloud service names.</p>
                     */
                    std::string m_productName;
                    bool m_productNameHasBeenSet;

                    /**
                     * <p>Cloud service instance ID.</p>
                     */
                    std::string m_instanceID;
                    bool m_instanceIDHasBeenSet;

                    /**
                     * <p>Domain name of the account, in IP format. % is supported.</p>
                     */
                    std::vector<std::string> m_domains;
                    bool m_domainsHasBeenSet;

                    /**
                     * <p>List of permissions to grant when binding the credential to a cloud service instance.</p>
                     */
                    std::vector<ProductPrivilegeUnit> m_privilegesList;
                    bool m_privilegesListHasBeenSet;

                    /**
                     * <p>Description used to describe the purpose in detail, up to 2048 bytes.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Specifies the KMS CMK used to encrypt the credential.<br>If this parameter is empty, the CMK created by Secrets Manager by default is used for encryption.<br>You can also specify a KMS CMK created in the same region for encryption.</p>
                     */
                    std::string m_kmsKeyId;
                    bool m_kmsKeyIdHasBeenSet;

                    /**
                     * <p>Tag list.</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>User-defined rotation start time in the format of 2006-01-02 15:04:05.<br>This parameter is required when EnableRotation is True.</p>
                     */
                    std::string m_rotationBeginTime;
                    bool m_rotationBeginTimeHasBeenSet;

                    /**
                     * <p>Specifies whether to enable rotation.<br>True: Enable<br>False: Disable<br>If this parameter is not specified, False is used by default.</p>
                     */
                    bool m_enableRotation;
                    bool m_enableRotationHasBeenSet;

                    /**
                     * <p>Rotation period in days. Default value: 1.</p>
                     */
                    int64_t m_rotationFrequency;
                    bool m_rotationFrequencyHasBeenSet;

                    /**
                     * <p>ID of the dedicated KMS cluster. This parameter is valid when KmsKeyId is empty and a valid HsmClusterId exists in the user's KMS.</p>
                     */
                    std::string m_kmsHsmClusterId;
                    bool m_kmsHsmClusterIdHasBeenSet;

                    /**
                     * <p>Account remarks</p>
                     */
                    std::string m_accountRemark;
                    bool m_accountRemarkHasBeenSet;

                    /**
                     * <p>Database account type. This parameter is used only when creating SQL Server credentials. Only L3 is supported.</p><p>Valid values:</p><ul><li>L3: Account with regular permissions</li></ul>
                     */
                    std::string m_accountType;
                    bool m_accountTypeHasBeenSet;

                    /**
                     * <p>Credential encryption type</p><p>Valid values:</p><ul><li>0: KMS key</li><li>1: Software key</li></ul><p>Default value: 0</p>
                     */
                    uint64_t m_encryptType;
                    bool m_encryptTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_CREATEPRODUCTSECRETREQUEST_H_
