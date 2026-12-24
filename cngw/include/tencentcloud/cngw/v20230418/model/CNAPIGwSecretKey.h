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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEY_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWJWTCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOAuthCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOIDCCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAKSKCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCAMCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWBearerTokenCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWBasicCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCustomHeaderCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQueryParamCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSimpleSecretKey.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Secret key information.
                */
                class CNAPIGwSecretKey : public AbstractModel
                {
                public:
                    CNAPIGwSecretKey();
                    ~CNAPIGwSecretKey() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of bindings.</p>
                     * @return BindCount <p>Number of bindings.</p>
                     * 
                     */
                    uint64_t GetBindCount() const;

                    /**
                     * 设置<p>Number of bindings.</p>
                     * @param _bindCount <p>Number of bindings.</p>
                     * 
                     */
                    void SetBindCount(const uint64_t& _bindCount);

                    /**
                     * 判断参数 BindCount 是否已赋值
                     * @return BindCount 是否已赋值
                     * 
                     */
                    bool BindCountHasBeenSet() const;

                    /**
                     * 获取<p>Whether it can be bound.</p>
                     * @return CanBind <p>Whether it can be bound.</p>
                     * 
                     */
                    bool GetCanBind() const;

                    /**
                     * 设置<p>Whether it can be bound.</p>
                     * @param _canBind <p>Whether it can be bound.</p>
                     * 
                     */
                    void SetCanBind(const bool& _canBind);

                    /**
                     * 判断参数 CanBind 是否已赋值
                     * @return CanBind 是否已赋值
                     * 
                     */
                    bool CanBindHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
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
                     * 获取<p>Key generation method.</p><p>Valid values:</p><ul><li>System: Automatically generated by the system</li><li>Custom: User-defined</li><li>KMS: Uses a KMS key</li></ul>
                     * @return GenerateType <p>Key generation method.</p><p>Valid values:</p><ul><li>System: Automatically generated by the system</li><li>Custom: User-defined</li><li>KMS: Uses a KMS key</li></ul>
                     * 
                     */
                    std::string GetGenerateType() const;

                    /**
                     * 设置<p>Key generation method.</p><p>Valid values:</p><ul><li>System: Automatically generated by the system</li><li>Custom: User-defined</li><li>KMS: Uses a KMS key</li></ul>
                     * @param _generateType <p>Key generation method.</p><p>Valid values:</p><ul><li>System: Automatically generated by the system</li><li>Custom: User-defined</li><li>KMS: Uses a KMS key</li></ul>
                     * 
                     */
                    void SetGenerateType(const std::string& _generateType);

                    /**
                     * 判断参数 GenerateType 是否已赋值
                     * @return GenerateType 是否已赋值
                     * 
                     */
                    bool GenerateTypeHasBeenSet() const;

                    /**
                     * 获取<p>JWT credential configuration.</p>
                     * @return JWTCredentialConfig <p>JWT credential configuration.</p>
                     * 
                     */
                    AIGWJWTCredentialConfig GetJWTCredentialConfig() const;

                    /**
                     * 设置<p>JWT credential configuration.</p>
                     * @param _jWTCredentialConfig <p>JWT credential configuration.</p>
                     * 
                     */
                    void SetJWTCredentialConfig(const AIGWJWTCredentialConfig& _jWTCredentialConfig);

                    /**
                     * 判断参数 JWTCredentialConfig 是否已赋值
                     * @return JWTCredentialConfig 是否已赋值
                     * 
                     */
                    bool JWTCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>KMS credential name.</p>
                     * @return KmsKeyName <p>KMS credential name.</p>
                     * 
                     */
                    std::string GetKmsKeyName() const;

                    /**
                     * 设置<p>KMS credential name.</p>
                     * @param _kmsKeyName <p>KMS credential name.</p>
                     * 
                     */
                    void SetKmsKeyName(const std::string& _kmsKeyName);

                    /**
                     * 判断参数 KmsKeyName 是否已赋值
                     * @return KmsKeyName 是否已赋值
                     * 
                     */
                    bool KmsKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>KMS credential version.</p>
                     * @return KmsKeyVersion <p>KMS credential version.</p>
                     * 
                     */
                    std::string GetKmsKeyVersion() const;

                    /**
                     * 设置<p>KMS credential version.</p>
                     * @param _kmsKeyVersion <p>KMS credential version.</p>
                     * 
                     */
                    void SetKmsKeyVersion(const std::string& _kmsKeyVersion);

                    /**
                     * 判断参数 KmsKeyVersion 是否已赋值
                     * @return KmsKeyVersion 是否已赋值
                     * 
                     */
                    bool KmsKeyVersionHasBeenSet() const;

                    /**
                     * 获取<p>Modification time.</p>
                     * @return ModifyTime <p>Modification time.</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Modification time.</p>
                     * @param _modifyTime <p>Modification time.</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>Secret key name.</p>
                     * @return Name <p>Secret key name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Secret key name.</p>
                     * @param _name <p>Secret key name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>OAuth2 credential configuration.</p>
                     * @return OAuthCredentialConfig <p>OAuth2 credential configuration.</p>
                     * 
                     */
                    AIGWOAuthCredentialConfig GetOAuthCredentialConfig() const;

                    /**
                     * 设置<p>OAuth2 credential configuration.</p>
                     * @param _oAuthCredentialConfig <p>OAuth2 credential configuration.</p>
                     * 
                     */
                    void SetOAuthCredentialConfig(const AIGWOAuthCredentialConfig& _oAuthCredentialConfig);

                    /**
                     * 判断参数 OAuthCredentialConfig 是否已赋值
                     * @return OAuthCredentialConfig 是否已赋值
                     * 
                     */
                    bool OAuthCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>OIDC credential configuration.</p>
                     * @return OIDCCredentialConfig <p>OIDC credential configuration.</p>
                     * 
                     */
                    AIGWOIDCCredentialConfig GetOIDCCredentialConfig() const;

                    /**
                     * 设置<p>OIDC credential configuration.</p>
                     * @param _oIDCCredentialConfig <p>OIDC credential configuration.</p>
                     * 
                     */
                    void SetOIDCCredentialConfig(const AIGWOIDCCredentialConfig& _oIDCCredentialConfig);

                    /**
                     * 判断参数 OIDCCredentialConfig 是否已赋值
                     * @return OIDCCredentialConfig 是否已赋值
                     * 
                     */
                    bool OIDCCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Agent key type.</p>
                     * @return Provider <p>Agent key type.</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Agent key type.</p>
                     * @param _provider <p>Agent key type.</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>Resource type to which the key belongs.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * @return ResourceType <p>Resource type to which the key belongs.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type to which the key belongs.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * @param _resourceType <p>Resource type to which the key belongs.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Secret key id.</p>
                     * @return SecretKeyId <p>Secret key id.</p>
                     * 
                     */
                    std::string GetSecretKeyId() const;

                    /**
                     * 设置<p>Secret key id.</p>
                     * @param _secretKeyId <p>Secret key id.</p>
                     * 
                     */
                    void SetSecretKeyId(const std::string& _secretKeyId);

                    /**
                     * 判断参数 SecretKeyId 是否已赋值
                     * @return SecretKeyId 是否已赋值
                     * 
                     */
                    bool SecretKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>Key protocol type.</p>
                     * @return SecretType <p>Key protocol type.</p>
                     * 
                     */
                    std::string GetSecretType() const;

                    /**
                     * 设置<p>Key protocol type.</p>
                     * @param _secretType <p>Key protocol type.</p>
                     * 
                     */
                    void SetSecretType(const std::string& _secretType);

                    /**
                     * 判断参数 SecretType 是否已赋值
                     * @return SecretType 是否已赋值
                     * 
                     */
                    bool SecretTypeHasBeenSet() const;

                    /**
                     * 获取<p>Secret key in plaintext.</p>
                     * @return SecretValue <p>Secret key in plaintext.</p>
                     * 
                     */
                    std::string GetSecretValue() const;

                    /**
                     * 设置<p>Secret key in plaintext.</p>
                     * @param _secretValue <p>Secret key in plaintext.</p>
                     * 
                     */
                    void SetSecretValue(const std::string& _secretValue);

                    /**
                     * 判断参数 SecretValue 是否已赋值
                     * @return SecretValue 是否已赋值
                     * 
                     */
                    bool SecretValueHasBeenSet() const;

                    /**
                     * 获取<p>Status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     * @return Status <p>Status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     * @param _status <p>Status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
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
                     * 获取<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Success: Succeeded</li></ul>
                     * @return SyncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Success: Succeeded</li></ul>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Success: Succeeded</li></ul>
                     * @param _syncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Success: Succeeded</li></ul>
                     * 
                     */
                    void SetSyncStatus(const std::string& _syncStatus);

                    /**
                     * 判断参数 SyncStatus 是否已赋值
                     * @return SyncStatus 是否已赋值
                     * 
                     */
                    bool SyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * @return SourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * @param _sourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization version.</p>
                     * @return SyncedVersion <p>Synchronization version.</p>
                     * 
                     */
                    std::string GetSyncedVersion() const;

                    /**
                     * 设置<p>Synchronization version.</p>
                     * @param _syncedVersion <p>Synchronization version.</p>
                     * 
                     */
                    void SetSyncedVersion(const std::string& _syncedVersion);

                    /**
                     * 判断参数 SyncedVersion 是否已赋值
                     * @return SyncedVersion 是否已赋值
                     * 
                     */
                    bool SyncedVersionHasBeenSet() const;

                    /**
                     * 获取<p>AK/SK credential configuration.</p>
                     * @return AKSKCredentialConfig <p>AK/SK credential configuration.</p>
                     * 
                     */
                    AIGWAKSKCredentialConfig GetAKSKCredentialConfig() const;

                    /**
                     * 设置<p>AK/SK credential configuration.</p>
                     * @param _aKSKCredentialConfig <p>AK/SK credential configuration.</p>
                     * 
                     */
                    void SetAKSKCredentialConfig(const AIGWAKSKCredentialConfig& _aKSKCredentialConfig);

                    /**
                     * 判断参数 AKSKCredentialConfig 是否已赋值
                     * @return AKSKCredentialConfig 是否已赋值
                     * 
                     */
                    bool AKSKCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>CAM credential configuration.</p>
                     * @return CAMCredentialConfig <p>CAM credential configuration.</p>
                     * 
                     */
                    AIGWCAMCredentialConfig GetCAMCredentialConfig() const;

                    /**
                     * 设置<p>CAM credential configuration.</p>
                     * @param _cAMCredentialConfig <p>CAM credential configuration.</p>
                     * 
                     */
                    void SetCAMCredentialConfig(const AIGWCAMCredentialConfig& _cAMCredentialConfig);

                    /**
                     * 判断参数 CAMCredentialConfig 是否已赋值
                     * @return CAMCredentialConfig 是否已赋值
                     * 
                     */
                    bool CAMCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Bearer Token credential configuration.</p>
                     * @return BearerTokenCredentialConfig <p>Bearer Token credential configuration.</p>
                     * 
                     */
                    AIGWBearerTokenCredentialConfig GetBearerTokenCredentialConfig() const;

                    /**
                     * 设置<p>Bearer Token credential configuration.</p>
                     * @param _bearerTokenCredentialConfig <p>Bearer Token credential configuration.</p>
                     * 
                     */
                    void SetBearerTokenCredentialConfig(const AIGWBearerTokenCredentialConfig& _bearerTokenCredentialConfig);

                    /**
                     * 判断参数 BearerTokenCredentialConfig 是否已赋值
                     * @return BearerTokenCredentialConfig 是否已赋值
                     * 
                     */
                    bool BearerTokenCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Basic Auth credential configuration.</p>
                     * @return BasicCredentialConfig <p>Basic Auth credential configuration.</p>
                     * 
                     */
                    AIGWBasicCredentialConfig GetBasicCredentialConfig() const;

                    /**
                     * 设置<p>Basic Auth credential configuration.</p>
                     * @param _basicCredentialConfig <p>Basic Auth credential configuration.</p>
                     * 
                     */
                    void SetBasicCredentialConfig(const AIGWBasicCredentialConfig& _basicCredentialConfig);

                    /**
                     * 判断参数 BasicCredentialConfig 是否已赋值
                     * @return BasicCredentialConfig 是否已赋值
                     * 
                     */
                    bool BasicCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Custom Header credential configuration.</p>
                     * @return CustomHeaderCredentialConfig <p>Custom Header credential configuration.</p>
                     * 
                     */
                    AIGWCustomHeaderCredentialConfig GetCustomHeaderCredentialConfig() const;

                    /**
                     * 设置<p>Custom Header credential configuration.</p>
                     * @param _customHeaderCredentialConfig <p>Custom Header credential configuration.</p>
                     * 
                     */
                    void SetCustomHeaderCredentialConfig(const AIGWCustomHeaderCredentialConfig& _customHeaderCredentialConfig);

                    /**
                     * 判断参数 CustomHeaderCredentialConfig 是否已赋值
                     * @return CustomHeaderCredentialConfig 是否已赋值
                     * 
                     */
                    bool CustomHeaderCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Custom Query parameter credential configuration.</p>
                     * @return QueryParamCredentialConfig <p>Custom Query parameter credential configuration.</p>
                     * 
                     */
                    AIGWQueryParamCredentialConfig GetQueryParamCredentialConfig() const;

                    /**
                     * 设置<p>Custom Query parameter credential configuration.</p>
                     * @param _queryParamCredentialConfig <p>Custom Query parameter credential configuration.</p>
                     * 
                     */
                    void SetQueryParamCredentialConfig(const AIGWQueryParamCredentialConfig& _queryParamCredentialConfig);

                    /**
                     * 判断参数 QueryParamCredentialConfig 是否已赋值
                     * @return QueryParamCredentialConfig 是否已赋值
                     * 
                     */
                    bool QueryParamCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>List of model secret keys bound to the consumer secret key.</p>
                     * @return BoundModelSecretKeys <p>List of model secret keys bound to the consumer secret key.</p>
                     * 
                     */
                    std::vector<AIGWSimpleSecretKey> GetBoundModelSecretKeys() const;

                    /**
                     * 设置<p>List of model secret keys bound to the consumer secret key.</p>
                     * @param _boundModelSecretKeys <p>List of model secret keys bound to the consumer secret key.</p>
                     * 
                     */
                    void SetBoundModelSecretKeys(const std::vector<AIGWSimpleSecretKey>& _boundModelSecretKeys);

                    /**
                     * 判断参数 BoundModelSecretKeys 是否已赋值
                     * @return BoundModelSecretKeys 是否已赋值
                     * 
                     */
                    bool BoundModelSecretKeysHasBeenSet() const;

                    /**
                     * 获取<p>List of consumer secret keys bound to the model secret key.</p>
                     * @return BoundConsumerSecretKeys <p>List of consumer secret keys bound to the model secret key.</p>
                     * 
                     */
                    std::vector<AIGWSimpleSecretKey> GetBoundConsumerSecretKeys() const;

                    /**
                     * 设置<p>List of consumer secret keys bound to the model secret key.</p>
                     * @param _boundConsumerSecretKeys <p>List of consumer secret keys bound to the model secret key.</p>
                     * 
                     */
                    void SetBoundConsumerSecretKeys(const std::vector<AIGWSimpleSecretKey>& _boundConsumerSecretKeys);

                    /**
                     * 判断参数 BoundConsumerSecretKeys 是否已赋值
                     * @return BoundConsumerSecretKeys 是否已赋值
                     * 
                     */
                    bool BoundConsumerSecretKeysHasBeenSet() const;

                    /**
                     * 获取<p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Credential content generation methods: System: automatically generated; Custom: user-defined; KMS. The legacy GenerateType value AutoWithConsumer is mapped to System. Other values retain the original GenerateType. For unknown values, the frontend displays "Unknown". The original GenerateType is not overwritten.</p>
                     * @return CredentialGenerateType <p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Credential content generation methods: System: automatically generated; Custom: user-defined; KMS. The legacy GenerateType value AutoWithConsumer is mapped to System. Other values retain the original GenerateType. For unknown values, the frontend displays "Unknown". The original GenerateType is not overwritten.</p>
                     * 
                     */
                    std::string GetCredentialGenerateType() const;

                    /**
                     * 设置<p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Credential content generation methods: System: automatically generated; Custom: user-defined; KMS. The legacy GenerateType value AutoWithConsumer is mapped to System. Other values retain the original GenerateType. For unknown values, the frontend displays "Unknown". The original GenerateType is not overwritten.</p>
                     * @param _credentialGenerateType <p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Credential content generation methods: System: automatically generated; Custom: user-defined; KMS. The legacy GenerateType value AutoWithConsumer is mapped to System. Other values retain the original GenerateType. For unknown values, the frontend displays "Unknown". The original GenerateType is not overwritten.</p>
                     * 
                     */
                    void SetCredentialGenerateType(const std::string& _credentialGenerateType);

                    /**
                     * 判断参数 CredentialGenerateType 是否已赋值
                     * @return CredentialGenerateType 是否已赋值
                     * 
                     */
                    bool CredentialGenerateTypeHasBeenSet() const;

                    /**
                     * 获取<p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Creation sources: Manual: manually created; AutoWithConsumer: automatically created with a consumer; Batch: created in batches. Determined by the persisted BatchId and the original GenerateType, not by name prefix guessing.</p>
                     * @return CreationSource <p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Creation sources: Manual: manually created; AutoWithConsumer: automatically created with a consumer; Batch: created in batches. Determined by the persisted BatchId and the original GenerateType, not by name prefix guessing.</p>
                     * 
                     */
                    std::string GetCreationSource() const;

                    /**
                     * 设置<p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Creation sources: Manual: manually created; AutoWithConsumer: automatically created with a consumer; Batch: created in batches. Determined by the persisted BatchId and the original GenerateType, not by name prefix guessing.</p>
                     * @param _creationSource <p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Creation sources: Manual: manually created; AutoWithConsumer: automatically created with a consumer; Batch: created in batches. Determined by the persisted BatchId and the original GenerateType, not by name prefix guessing.</p>
                     * 
                     */
                    void SetCreationSource(const std::string& _creationSource);

                    /**
                     * 判断参数 CreationSource 是否已赋值
                     * @return CreationSource 是否已赋值
                     * 
                     */
                    bool CreationSourceHasBeenSet() const;

                    /**
                     * 获取<p>Optional return field. It exists only when IncludeCreationInfo=true and ResourceType=Consumer. For batch creation, it is the original batch ID. For non-batch creation, it is an empty string. The source association is retained with the secret key and does not disappear when the batch result expires. This field does not indicate that the batch result or plaintext is still readable.</p>
                     * @return BatchId <p>Optional return field. It exists only when IncludeCreationInfo=true and ResourceType=Consumer. For batch creation, it is the original batch ID. For non-batch creation, it is an empty string. The source association is retained with the secret key and does not disappear when the batch result expires. This field does not indicate that the batch result or plaintext is still readable.</p>
                     * 
                     */
                    std::string GetBatchId() const;

                    /**
                     * 设置<p>Optional return field. It exists only when IncludeCreationInfo=true and ResourceType=Consumer. For batch creation, it is the original batch ID. For non-batch creation, it is an empty string. The source association is retained with the secret key and does not disappear when the batch result expires. This field does not indicate that the batch result or plaintext is still readable.</p>
                     * @param _batchId <p>Optional return field. It exists only when IncludeCreationInfo=true and ResourceType=Consumer. For batch creation, it is the original batch ID. For non-batch creation, it is an empty string. The source association is retained with the secret key and does not disappear when the batch result expires. This field does not indicate that the batch result or plaintext is still readable.</p>
                     * 
                     */
                    void SetBatchId(const std::string& _batchId);

                    /**
                     * 判断参数 BatchId 是否已赋值
                     * @return BatchId 是否已赋值
                     * 
                     */
                    bool BatchIdHasBeenSet() const;

                    /**
                     * 获取<p>Last valid integer second, in UTC RFC3339. The secret key expires one second after this time. It is an empty string for permanent keys or when not applicable.</p>
                     * @return ExpireTime <p>Last valid integer second, in UTC RFC3339. The secret key expires one second after this time. It is an empty string for permanent keys or when not applicable.</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置<p>Last valid integer second, in UTC RFC3339. The secret key expires one second after this time. It is an empty string for permanent keys or when not applicable.</p>
                     * @param _expireTime <p>Last valid integer second, in UTC RFC3339. The secret key expires one second after this time. It is an empty string for permanent keys or when not applicable.</p>
                     * 
                     */
                    void SetExpireTime(const std::string& _expireTime);

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取<p>Expiration date, returned as YYYY-MM-DD based on ExpireTimeZone. It is an empty string for permanent keys or when not applicable.</p>
                     * @return ExpireDate <p>Expiration date, returned as YYYY-MM-DD based on ExpireTimeZone. It is an empty string for permanent keys or when not applicable.</p>
                     * 
                     */
                    std::string GetExpireDate() const;

                    /**
                     * 设置<p>Expiration date, returned as YYYY-MM-DD based on ExpireTimeZone. It is an empty string for permanent keys or when not applicable.</p>
                     * @param _expireDate <p>Expiration date, returned as YYYY-MM-DD based on ExpireTimeZone. It is an empty string for permanent keys or when not applicable.</p>
                     * 
                     */
                    void SetExpireDate(const std::string& _expireDate);

                    /**
                     * 判断参数 ExpireDate 是否已赋值
                     * @return ExpireDate 是否已赋值
                     * 
                     */
                    bool ExpireDateHasBeenSet() const;

                    /**
                     * 获取<p>IANA time zone of the expiration time, such as Asia/Shanghai. It is an empty string for permanent keys or when not applicable.</p>
                     * @return ExpireTimeZone <p>IANA time zone of the expiration time, such as Asia/Shanghai. It is an empty string for permanent keys or when not applicable.</p>
                     * 
                     */
                    std::string GetExpireTimeZone() const;

                    /**
                     * 设置<p>IANA time zone of the expiration time, such as Asia/Shanghai. It is an empty string for permanent keys or when not applicable.</p>
                     * @param _expireTimeZone <p>IANA time zone of the expiration time, such as Asia/Shanghai. It is an empty string for permanent keys or when not applicable.</p>
                     * 
                     */
                    void SetExpireTimeZone(const std::string& _expireTimeZone);

                    /**
                     * 判断参数 ExpireTimeZone 是否已赋值
                     * @return ExpireTimeZone 是否已赋值
                     * 
                     */
                    bool ExpireTimeZoneHasBeenSet() const;

                    /**
                     * 获取<p>Days before expiration to send reminders, in descending order. It is an empty array when there are no reminders, for permanent keys, or when not applicable.</p>
                     * @return ReminderDays <p>Days before expiration to send reminders, in descending order. It is an empty array when there are no reminders, for permanent keys, or when not applicable.</p>
                     * 
                     */
                    std::vector<int64_t> GetReminderDays() const;

                    /**
                     * 设置<p>Days before expiration to send reminders, in descending order. It is an empty array when there are no reminders, for permanent keys, or when not applicable.</p>
                     * @param _reminderDays <p>Days before expiration to send reminders, in descending order. It is an empty array when there are no reminders, for permanent keys, or when not applicable.</p>
                     * 
                     */
                    void SetReminderDays(const std::vector<int64_t>& _reminderDays);

                    /**
                     * 判断参数 ReminderDays 是否已赋值
                     * @return ReminderDays 是否已赋值
                     * 
                     */
                    bool ReminderDaysHasBeenSet() const;

                    /**
                     * 获取<p>Optimistic lock version of the validity period. Pass it back as ExpectedExpireVersion when modifying. It is 0 when not applicable.</p>
                     * @return ExpireVersion <p>Optimistic lock version of the validity period. Pass it back as ExpectedExpireVersion when modifying. It is 0 when not applicable.</p>
                     * 
                     */
                    int64_t GetExpireVersion() const;

                    /**
                     * 设置<p>Optimistic lock version of the validity period. Pass it back as ExpectedExpireVersion when modifying. It is 0 when not applicable.</p>
                     * @param _expireVersion <p>Optimistic lock version of the validity period. Pass it back as ExpectedExpireVersion when modifying. It is 0 when not applicable.</p>
                     * 
                     */
                    void SetExpireVersion(const int64_t& _expireVersion);

                    /**
                     * 判断参数 ExpireVersion 是否已赋值
                     * @return ExpireVersion 是否已赋值
                     * 
                     */
                    bool ExpireVersionHasBeenSet() const;

                    /**
                     * 获取<p>Validity period status: NotApplicable, Permanent, Valid, ExpiringSoon, or Expired. ExpiringSoon indicates that the remaining validity period is no more than 7 days.</p>
                     * @return ExpirationStatus <p>Validity period status: NotApplicable, Permanent, Valid, ExpiringSoon, or Expired. ExpiringSoon indicates that the remaining validity period is no more than 7 days.</p>
                     * 
                     */
                    std::string GetExpirationStatus() const;

                    /**
                     * 设置<p>Validity period status: NotApplicable, Permanent, Valid, ExpiringSoon, or Expired. ExpiringSoon indicates that the remaining validity period is no more than 7 days.</p>
                     * @param _expirationStatus <p>Validity period status: NotApplicable, Permanent, Valid, ExpiringSoon, or Expired. ExpiringSoon indicates that the remaining validity period is no more than 7 days.</p>
                     * 
                     */
                    void SetExpirationStatus(const std::string& _expirationStatus);

                    /**
                     * 判断参数 ExpirationStatus 是否已赋值
                     * @return ExpirationStatus 是否已赋值
                     * 
                     */
                    bool ExpirationStatusHasBeenSet() const;

                    /**
                     * 获取<p>Validity period configuration synchronization status: NotApplicable, Pending, CPApplied, or Failed. CPApplied indicates that the configuration has been applied on the control plane, not that all data planes have confirmed it.</p>
                     * @return ExpirationSyncStatus <p>Validity period configuration synchronization status: NotApplicable, Pending, CPApplied, or Failed. CPApplied indicates that the configuration has been applied on the control plane, not that all data planes have confirmed it.</p>
                     * 
                     */
                    std::string GetExpirationSyncStatus() const;

                    /**
                     * 设置<p>Validity period configuration synchronization status: NotApplicable, Pending, CPApplied, or Failed. CPApplied indicates that the configuration has been applied on the control plane, not that all data planes have confirmed it.</p>
                     * @param _expirationSyncStatus <p>Validity period configuration synchronization status: NotApplicable, Pending, CPApplied, or Failed. CPApplied indicates that the configuration has been applied on the control plane, not that all data planes have confirmed it.</p>
                     * 
                     */
                    void SetExpirationSyncStatus(const std::string& _expirationSyncStatus);

                    /**
                     * 判断参数 ExpirationSyncStatus 是否已赋值
                     * @return ExpirationSyncStatus 是否已赋值
                     * 
                     */
                    bool ExpirationSyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>Disable reason: empty string, Manual, Expired, or Unknown.</p>
                     * @return DisableReason <p>Disable reason: empty string, Manual, Expired, or Unknown.</p>
                     * 
                     */
                    std::string GetDisableReason() const;

                    /**
                     * 设置<p>Disable reason: empty string, Manual, Expired, or Unknown.</p>
                     * @param _disableReason <p>Disable reason: empty string, Manual, Expired, or Unknown.</p>
                     * 
                     */
                    void SetDisableReason(const std::string& _disableReason);

                    /**
                     * 判断参数 DisableReason 是否已赋值
                     * @return DisableReason 是否已赋值
                     * 
                     */
                    bool DisableReasonHasBeenSet() const;

                    /**
                     * 获取<p>Time when the secret key is re-enabled, in UTC RFC3339. It is an empty string when there is no record or when not applicable.</p>
                     * @return RecoveryTime <p>Time when the secret key is re-enabled, in UTC RFC3339. It is an empty string when there is no record or when not applicable.</p>
                     * 
                     */
                    std::string GetRecoveryTime() const;

                    /**
                     * 设置<p>Time when the secret key is re-enabled, in UTC RFC3339. It is an empty string when there is no record or when not applicable.</p>
                     * @param _recoveryTime <p>Time when the secret key is re-enabled, in UTC RFC3339. It is an empty string when there is no record or when not applicable.</p>
                     * 
                     */
                    void SetRecoveryTime(const std::string& _recoveryTime);

                    /**
                     * 判断参数 RecoveryTime 是否已赋值
                     * @return RecoveryTime 是否已赋值
                     * 
                     */
                    bool RecoveryTimeHasBeenSet() const;

                    /**
                     * 获取<p>Whether the API key plaintext can be read through the dedicated view API. This is determined by the key status, expiration status, and the current caller's permissions.</p>
                     * @return CanRevealSecretValue <p>Whether the API key plaintext can be read through the dedicated view API. This is determined by the key status, expiration status, and the current caller's permissions.</p>
                     * 
                     */
                    bool GetCanRevealSecretValue() const;

                    /**
                     * 设置<p>Whether the API key plaintext can be read through the dedicated view API. This is determined by the key status, expiration status, and the current caller's permissions.</p>
                     * @param _canRevealSecretValue <p>Whether the API key plaintext can be read through the dedicated view API. This is determined by the key status, expiration status, and the current caller's permissions.</p>
                     * 
                     */
                    void SetCanRevealSecretValue(const bool& _canRevealSecretValue);

                    /**
                     * 判断参数 CanRevealSecretValue 是否已赋值
                     * @return CanRevealSecretValue 是否已赋值
                     * 
                     */
                    bool CanRevealSecretValueHasBeenSet() const;

                private:

                    /**
                     * <p>Number of bindings.</p>
                     */
                    uint64_t m_bindCount;
                    bool m_bindCountHasBeenSet;

                    /**
                     * <p>Whether it can be bound.</p>
                     */
                    bool m_canBind;
                    bool m_canBindHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Key generation method.</p><p>Valid values:</p><ul><li>System: Automatically generated by the system</li><li>Custom: User-defined</li><li>KMS: Uses a KMS key</li></ul>
                     */
                    std::string m_generateType;
                    bool m_generateTypeHasBeenSet;

                    /**
                     * <p>JWT credential configuration.</p>
                     */
                    AIGWJWTCredentialConfig m_jWTCredentialConfig;
                    bool m_jWTCredentialConfigHasBeenSet;

                    /**
                     * <p>KMS credential name.</p>
                     */
                    std::string m_kmsKeyName;
                    bool m_kmsKeyNameHasBeenSet;

                    /**
                     * <p>KMS credential version.</p>
                     */
                    std::string m_kmsKeyVersion;
                    bool m_kmsKeyVersionHasBeenSet;

                    /**
                     * <p>Modification time.</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Secret key name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>OAuth2 credential configuration.</p>
                     */
                    AIGWOAuthCredentialConfig m_oAuthCredentialConfig;
                    bool m_oAuthCredentialConfigHasBeenSet;

                    /**
                     * <p>OIDC credential configuration.</p>
                     */
                    AIGWOIDCCredentialConfig m_oIDCCredentialConfig;
                    bool m_oIDCCredentialConfigHasBeenSet;

                    /**
                     * <p>Agent key type.</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Resource type to which the key belongs.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li><li>ModelService: Model service</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Secret key id.</p>
                     */
                    std::string m_secretKeyId;
                    bool m_secretKeyIdHasBeenSet;

                    /**
                     * <p>Key protocol type.</p>
                     */
                    std::string m_secretType;
                    bool m_secretTypeHasBeenSet;

                    /**
                     * <p>Secret key in plaintext.</p>
                     */
                    std::string m_secretValue;
                    bool m_secretValueHasBeenSet;

                    /**
                     * <p>Status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Fail: Failed</li><li>Success: Succeeded</li></ul>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Synchronization version.</p>
                     */
                    std::string m_syncedVersion;
                    bool m_syncedVersionHasBeenSet;

                    /**
                     * <p>AK/SK credential configuration.</p>
                     */
                    AIGWAKSKCredentialConfig m_aKSKCredentialConfig;
                    bool m_aKSKCredentialConfigHasBeenSet;

                    /**
                     * <p>CAM credential configuration.</p>
                     */
                    AIGWCAMCredentialConfig m_cAMCredentialConfig;
                    bool m_cAMCredentialConfigHasBeenSet;

                    /**
                     * <p>Bearer Token credential configuration.</p>
                     */
                    AIGWBearerTokenCredentialConfig m_bearerTokenCredentialConfig;
                    bool m_bearerTokenCredentialConfigHasBeenSet;

                    /**
                     * <p>Basic Auth credential configuration.</p>
                     */
                    AIGWBasicCredentialConfig m_basicCredentialConfig;
                    bool m_basicCredentialConfigHasBeenSet;

                    /**
                     * <p>Custom Header credential configuration.</p>
                     */
                    AIGWCustomHeaderCredentialConfig m_customHeaderCredentialConfig;
                    bool m_customHeaderCredentialConfigHasBeenSet;

                    /**
                     * <p>Custom Query parameter credential configuration.</p>
                     */
                    AIGWQueryParamCredentialConfig m_queryParamCredentialConfig;
                    bool m_queryParamCredentialConfigHasBeenSet;

                    /**
                     * <p>List of model secret keys bound to the consumer secret key.</p>
                     */
                    std::vector<AIGWSimpleSecretKey> m_boundModelSecretKeys;
                    bool m_boundModelSecretKeysHasBeenSet;

                    /**
                     * <p>List of consumer secret keys bound to the model secret key.</p>
                     */
                    std::vector<AIGWSimpleSecretKey> m_boundConsumerSecretKeys;
                    bool m_boundConsumerSecretKeysHasBeenSet;

                    /**
                     * <p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Credential content generation methods: System: automatically generated; Custom: user-defined; KMS. The legacy GenerateType value AutoWithConsumer is mapped to System. Other values retain the original GenerateType. For unknown values, the frontend displays "Unknown". The original GenerateType is not overwritten.</p>
                     */
                    std::string m_credentialGenerateType;
                    bool m_credentialGenerateTypeHasBeenSet;

                    /**
                     * <p>Optional return field. It exists only when IncludeCreationInfo is true and ResourceType is Consumer. Creation sources: Manual: manually created; AutoWithConsumer: automatically created with a consumer; Batch: created in batches. Determined by the persisted BatchId and the original GenerateType, not by name prefix guessing.</p>
                     */
                    std::string m_creationSource;
                    bool m_creationSourceHasBeenSet;

                    /**
                     * <p>Optional return field. It exists only when IncludeCreationInfo=true and ResourceType=Consumer. For batch creation, it is the original batch ID. For non-batch creation, it is an empty string. The source association is retained with the secret key and does not disappear when the batch result expires. This field does not indicate that the batch result or plaintext is still readable.</p>
                     */
                    std::string m_batchId;
                    bool m_batchIdHasBeenSet;

                    /**
                     * <p>Last valid integer second, in UTC RFC3339. The secret key expires one second after this time. It is an empty string for permanent keys or when not applicable.</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>Expiration date, returned as YYYY-MM-DD based on ExpireTimeZone. It is an empty string for permanent keys or when not applicable.</p>
                     */
                    std::string m_expireDate;
                    bool m_expireDateHasBeenSet;

                    /**
                     * <p>IANA time zone of the expiration time, such as Asia/Shanghai. It is an empty string for permanent keys or when not applicable.</p>
                     */
                    std::string m_expireTimeZone;
                    bool m_expireTimeZoneHasBeenSet;

                    /**
                     * <p>Days before expiration to send reminders, in descending order. It is an empty array when there are no reminders, for permanent keys, or when not applicable.</p>
                     */
                    std::vector<int64_t> m_reminderDays;
                    bool m_reminderDaysHasBeenSet;

                    /**
                     * <p>Optimistic lock version of the validity period. Pass it back as ExpectedExpireVersion when modifying. It is 0 when not applicable.</p>
                     */
                    int64_t m_expireVersion;
                    bool m_expireVersionHasBeenSet;

                    /**
                     * <p>Validity period status: NotApplicable, Permanent, Valid, ExpiringSoon, or Expired. ExpiringSoon indicates that the remaining validity period is no more than 7 days.</p>
                     */
                    std::string m_expirationStatus;
                    bool m_expirationStatusHasBeenSet;

                    /**
                     * <p>Validity period configuration synchronization status: NotApplicable, Pending, CPApplied, or Failed. CPApplied indicates that the configuration has been applied on the control plane, not that all data planes have confirmed it.</p>
                     */
                    std::string m_expirationSyncStatus;
                    bool m_expirationSyncStatusHasBeenSet;

                    /**
                     * <p>Disable reason: empty string, Manual, Expired, or Unknown.</p>
                     */
                    std::string m_disableReason;
                    bool m_disableReasonHasBeenSet;

                    /**
                     * <p>Time when the secret key is re-enabled, in UTC RFC3339. It is an empty string when there is no record or when not applicable.</p>
                     */
                    std::string m_recoveryTime;
                    bool m_recoveryTimeHasBeenSet;

                    /**
                     * <p>Whether the API key plaintext can be read through the dedicated view API. This is determined by the key status, expiration status, and the current caller's permissions.</p>
                     */
                    bool m_canRevealSecretValue;
                    bool m_canRevealSecretValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEY_H_
