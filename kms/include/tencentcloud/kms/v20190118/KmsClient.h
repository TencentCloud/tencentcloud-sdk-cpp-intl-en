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

#ifndef TENCENTCLOUD_KMS_V20190118_KMSCLIENT_H_
#define TENCENTCLOUD_KMS_V20190118_KMSCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/kms/v20190118/model/ArchiveKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/ArchiveKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/AsymmetricRsaDecryptRequest.h>
#include <tencentcloud/kms/v20190118/model/AsymmetricRsaDecryptResponse.h>
#include <tencentcloud/kms/v20190118/model/AsymmetricSm2DecryptRequest.h>
#include <tencentcloud/kms/v20190118/model/AsymmetricSm2DecryptResponse.h>
#include <tencentcloud/kms/v20190118/model/BindCloudResourceRequest.h>
#include <tencentcloud/kms/v20190118/model/BindCloudResourceResponse.h>
#include <tencentcloud/kms/v20190118/model/CancelDataKeyDeletionRequest.h>
#include <tencentcloud/kms/v20190118/model/CancelDataKeyDeletionResponse.h>
#include <tencentcloud/kms/v20190118/model/CancelKeyArchiveRequest.h>
#include <tencentcloud/kms/v20190118/model/CancelKeyArchiveResponse.h>
#include <tencentcloud/kms/v20190118/model/CancelKeyDeletionRequest.h>
#include <tencentcloud/kms/v20190118/model/CancelKeyDeletionResponse.h>
#include <tencentcloud/kms/v20190118/model/CreateKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/CreateKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/CreateKmsInstanceRequest.h>
#include <tencentcloud/kms/v20190118/model/CreateKmsInstanceResponse.h>
#include <tencentcloud/kms/v20190118/model/CreateWhiteBoxKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/CreateWhiteBoxKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DecryptRequest.h>
#include <tencentcloud/kms/v20190118/model/DecryptResponse.h>
#include <tencentcloud/kms/v20190118/model/DeleteImportedKeyMaterialRequest.h>
#include <tencentcloud/kms/v20190118/model/DeleteImportedKeyMaterialResponse.h>
#include <tencentcloud/kms/v20190118/model/DeleteWhiteBoxKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DeleteWhiteBoxKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeDataKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeDataKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeDataKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeDataKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxDecryptKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxDecryptKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxDeviceFingerprintsRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxDeviceFingerprintsResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxKeyDetailsRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxKeyDetailsResponse.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxServiceStatusRequest.h>
#include <tencentcloud/kms/v20190118/model/DescribeWhiteBoxServiceStatusResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableDataKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableDataKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableDataKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableDataKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableKeyRotationRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableKeyRotationResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableWhiteBoxKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableWhiteBoxKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/DisableWhiteBoxKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/DisableWhiteBoxKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableDataKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableDataKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableDataKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableDataKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableKeyRotationRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableKeyRotationResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableWhiteBoxKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableWhiteBoxKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/EnableWhiteBoxKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/EnableWhiteBoxKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/EncryptRequest.h>
#include <tencentcloud/kms/v20190118/model/EncryptResponse.h>
#include <tencentcloud/kms/v20190118/model/EncryptByWhiteBoxRequest.h>
#include <tencentcloud/kms/v20190118/model/EncryptByWhiteBoxResponse.h>
#include <tencentcloud/kms/v20190118/model/GenerateDataKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/GenerateDataKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/GenerateRandomRequest.h>
#include <tencentcloud/kms/v20190118/model/GenerateRandomResponse.h>
#include <tencentcloud/kms/v20190118/model/GetDataKeyCiphertextBlobRequest.h>
#include <tencentcloud/kms/v20190118/model/GetDataKeyCiphertextBlobResponse.h>
#include <tencentcloud/kms/v20190118/model/GetDataKeyPlaintextRequest.h>
#include <tencentcloud/kms/v20190118/model/GetDataKeyPlaintextResponse.h>
#include <tencentcloud/kms/v20190118/model/GetKeyRotationStatusRequest.h>
#include <tencentcloud/kms/v20190118/model/GetKeyRotationStatusResponse.h>
#include <tencentcloud/kms/v20190118/model/GetParametersForImportRequest.h>
#include <tencentcloud/kms/v20190118/model/GetParametersForImportResponse.h>
#include <tencentcloud/kms/v20190118/model/GetPublicKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/GetPublicKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/GetRegionsRequest.h>
#include <tencentcloud/kms/v20190118/model/GetRegionsResponse.h>
#include <tencentcloud/kms/v20190118/model/GetServiceStatusRequest.h>
#include <tencentcloud/kms/v20190118/model/GetServiceStatusResponse.h>
#include <tencentcloud/kms/v20190118/model/ImportDataKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/ImportDataKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/ImportKeyMaterialRequest.h>
#include <tencentcloud/kms/v20190118/model/ImportKeyMaterialResponse.h>
#include <tencentcloud/kms/v20190118/model/ListAlgorithmsRequest.h>
#include <tencentcloud/kms/v20190118/model/ListAlgorithmsResponse.h>
#include <tencentcloud/kms/v20190118/model/ListDataKeyDetailRequest.h>
#include <tencentcloud/kms/v20190118/model/ListDataKeyDetailResponse.h>
#include <tencentcloud/kms/v20190118/model/ListDataKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/ListDataKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/ListKeyDetailRequest.h>
#include <tencentcloud/kms/v20190118/model/ListKeyDetailResponse.h>
#include <tencentcloud/kms/v20190118/model/ListKeysRequest.h>
#include <tencentcloud/kms/v20190118/model/ListKeysResponse.h>
#include <tencentcloud/kms/v20190118/model/OverwriteWhiteBoxDeviceFingerprintsRequest.h>
#include <tencentcloud/kms/v20190118/model/OverwriteWhiteBoxDeviceFingerprintsResponse.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoDecryptRequest.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoDecryptResponse.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoEncryptRequest.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoEncryptResponse.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoSignRequest.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoSignResponse.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoVerifyRequest.h>
#include <tencentcloud/kms/v20190118/model/PostQuantumCryptoVerifyResponse.h>
#include <tencentcloud/kms/v20190118/model/ReEncryptRequest.h>
#include <tencentcloud/kms/v20190118/model/ReEncryptResponse.h>
#include <tencentcloud/kms/v20190118/model/RotateKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/RotateKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/ScheduleDataKeyDeletionRequest.h>
#include <tencentcloud/kms/v20190118/model/ScheduleDataKeyDeletionResponse.h>
#include <tencentcloud/kms/v20190118/model/ScheduleKeyDeletionRequest.h>
#include <tencentcloud/kms/v20190118/model/ScheduleKeyDeletionResponse.h>
#include <tencentcloud/kms/v20190118/model/SignByAsymmetricKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/SignByAsymmetricKeyResponse.h>
#include <tencentcloud/kms/v20190118/model/UnbindCloudResourceRequest.h>
#include <tencentcloud/kms/v20190118/model/UnbindCloudResourceResponse.h>
#include <tencentcloud/kms/v20190118/model/UpdateAliasRequest.h>
#include <tencentcloud/kms/v20190118/model/UpdateAliasResponse.h>
#include <tencentcloud/kms/v20190118/model/UpdateDataKeyDescriptionRequest.h>
#include <tencentcloud/kms/v20190118/model/UpdateDataKeyDescriptionResponse.h>
#include <tencentcloud/kms/v20190118/model/UpdateDataKeyNameRequest.h>
#include <tencentcloud/kms/v20190118/model/UpdateDataKeyNameResponse.h>
#include <tencentcloud/kms/v20190118/model/UpdateKeyDescriptionRequest.h>
#include <tencentcloud/kms/v20190118/model/UpdateKeyDescriptionResponse.h>
#include <tencentcloud/kms/v20190118/model/VerifyByAsymmetricKeyRequest.h>
#include <tencentcloud/kms/v20190118/model/VerifyByAsymmetricKeyResponse.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            class KmsClient : public AbstractClient
            {
            public:
                KmsClient(const Credential &credential, const std::string &region);
                KmsClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::ArchiveKeyResponse> ArchiveKeyOutcome;
                typedef std::future<ArchiveKeyOutcome> ArchiveKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ArchiveKeyRequest&, ArchiveKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ArchiveKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::AsymmetricRsaDecryptResponse> AsymmetricRsaDecryptOutcome;
                typedef std::future<AsymmetricRsaDecryptOutcome> AsymmetricRsaDecryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::AsymmetricRsaDecryptRequest&, AsymmetricRsaDecryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AsymmetricRsaDecryptAsyncHandler;
                typedef Outcome<Core::Error, Model::AsymmetricSm2DecryptResponse> AsymmetricSm2DecryptOutcome;
                typedef std::future<AsymmetricSm2DecryptOutcome> AsymmetricSm2DecryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::AsymmetricSm2DecryptRequest&, AsymmetricSm2DecryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AsymmetricSm2DecryptAsyncHandler;
                typedef Outcome<Core::Error, Model::BindCloudResourceResponse> BindCloudResourceOutcome;
                typedef std::future<BindCloudResourceOutcome> BindCloudResourceOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::BindCloudResourceRequest&, BindCloudResourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindCloudResourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelDataKeyDeletionResponse> CancelDataKeyDeletionOutcome;
                typedef std::future<CancelDataKeyDeletionOutcome> CancelDataKeyDeletionOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::CancelDataKeyDeletionRequest&, CancelDataKeyDeletionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelDataKeyDeletionAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelKeyArchiveResponse> CancelKeyArchiveOutcome;
                typedef std::future<CancelKeyArchiveOutcome> CancelKeyArchiveOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::CancelKeyArchiveRequest&, CancelKeyArchiveOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelKeyArchiveAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelKeyDeletionResponse> CancelKeyDeletionOutcome;
                typedef std::future<CancelKeyDeletionOutcome> CancelKeyDeletionOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::CancelKeyDeletionRequest&, CancelKeyDeletionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelKeyDeletionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateKeyResponse> CreateKeyOutcome;
                typedef std::future<CreateKeyOutcome> CreateKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::CreateKeyRequest&, CreateKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateKmsInstanceResponse> CreateKmsInstanceOutcome;
                typedef std::future<CreateKmsInstanceOutcome> CreateKmsInstanceOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::CreateKmsInstanceRequest&, CreateKmsInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateKmsInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWhiteBoxKeyResponse> CreateWhiteBoxKeyOutcome;
                typedef std::future<CreateWhiteBoxKeyOutcome> CreateWhiteBoxKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::CreateWhiteBoxKeyRequest&, CreateWhiteBoxKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWhiteBoxKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DecryptResponse> DecryptOutcome;
                typedef std::future<DecryptOutcome> DecryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DecryptRequest&, DecryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DecryptAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteImportedKeyMaterialResponse> DeleteImportedKeyMaterialOutcome;
                typedef std::future<DeleteImportedKeyMaterialOutcome> DeleteImportedKeyMaterialOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DeleteImportedKeyMaterialRequest&, DeleteImportedKeyMaterialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteImportedKeyMaterialAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWhiteBoxKeyResponse> DeleteWhiteBoxKeyOutcome;
                typedef std::future<DeleteWhiteBoxKeyOutcome> DeleteWhiteBoxKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DeleteWhiteBoxKeyRequest&, DeleteWhiteBoxKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWhiteBoxKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataKeyResponse> DescribeDataKeyOutcome;
                typedef std::future<DescribeDataKeyOutcome> DescribeDataKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeDataKeyRequest&, DescribeDataKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataKeysResponse> DescribeDataKeysOutcome;
                typedef std::future<DescribeDataKeysOutcome> DescribeDataKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeDataKeysRequest&, DescribeDataKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKeyResponse> DescribeKeyOutcome;
                typedef std::future<DescribeKeyOutcome> DescribeKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeKeyRequest&, DescribeKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKeysResponse> DescribeKeysOutcome;
                typedef std::future<DescribeKeysOutcome> DescribeKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeKeysRequest&, DescribeKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWhiteBoxDecryptKeyResponse> DescribeWhiteBoxDecryptKeyOutcome;
                typedef std::future<DescribeWhiteBoxDecryptKeyOutcome> DescribeWhiteBoxDecryptKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeWhiteBoxDecryptKeyRequest&, DescribeWhiteBoxDecryptKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWhiteBoxDecryptKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWhiteBoxDeviceFingerprintsResponse> DescribeWhiteBoxDeviceFingerprintsOutcome;
                typedef std::future<DescribeWhiteBoxDeviceFingerprintsOutcome> DescribeWhiteBoxDeviceFingerprintsOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeWhiteBoxDeviceFingerprintsRequest&, DescribeWhiteBoxDeviceFingerprintsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWhiteBoxDeviceFingerprintsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWhiteBoxKeyResponse> DescribeWhiteBoxKeyOutcome;
                typedef std::future<DescribeWhiteBoxKeyOutcome> DescribeWhiteBoxKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeWhiteBoxKeyRequest&, DescribeWhiteBoxKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWhiteBoxKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWhiteBoxKeyDetailsResponse> DescribeWhiteBoxKeyDetailsOutcome;
                typedef std::future<DescribeWhiteBoxKeyDetailsOutcome> DescribeWhiteBoxKeyDetailsOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeWhiteBoxKeyDetailsRequest&, DescribeWhiteBoxKeyDetailsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWhiteBoxKeyDetailsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWhiteBoxServiceStatusResponse> DescribeWhiteBoxServiceStatusOutcome;
                typedef std::future<DescribeWhiteBoxServiceStatusOutcome> DescribeWhiteBoxServiceStatusOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DescribeWhiteBoxServiceStatusRequest&, DescribeWhiteBoxServiceStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWhiteBoxServiceStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableDataKeyResponse> DisableDataKeyOutcome;
                typedef std::future<DisableDataKeyOutcome> DisableDataKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableDataKeyRequest&, DisableDataKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableDataKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableDataKeysResponse> DisableDataKeysOutcome;
                typedef std::future<DisableDataKeysOutcome> DisableDataKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableDataKeysRequest&, DisableDataKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableDataKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableKeyResponse> DisableKeyOutcome;
                typedef std::future<DisableKeyOutcome> DisableKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableKeyRequest&, DisableKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableKeyRotationResponse> DisableKeyRotationOutcome;
                typedef std::future<DisableKeyRotationOutcome> DisableKeyRotationOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableKeyRotationRequest&, DisableKeyRotationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableKeyRotationAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableKeysResponse> DisableKeysOutcome;
                typedef std::future<DisableKeysOutcome> DisableKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableKeysRequest&, DisableKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableWhiteBoxKeyResponse> DisableWhiteBoxKeyOutcome;
                typedef std::future<DisableWhiteBoxKeyOutcome> DisableWhiteBoxKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableWhiteBoxKeyRequest&, DisableWhiteBoxKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableWhiteBoxKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DisableWhiteBoxKeysResponse> DisableWhiteBoxKeysOutcome;
                typedef std::future<DisableWhiteBoxKeysOutcome> DisableWhiteBoxKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::DisableWhiteBoxKeysRequest&, DisableWhiteBoxKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DisableWhiteBoxKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableDataKeyResponse> EnableDataKeyOutcome;
                typedef std::future<EnableDataKeyOutcome> EnableDataKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableDataKeyRequest&, EnableDataKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableDataKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableDataKeysResponse> EnableDataKeysOutcome;
                typedef std::future<EnableDataKeysOutcome> EnableDataKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableDataKeysRequest&, EnableDataKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableDataKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableKeyResponse> EnableKeyOutcome;
                typedef std::future<EnableKeyOutcome> EnableKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableKeyRequest&, EnableKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableKeyRotationResponse> EnableKeyRotationOutcome;
                typedef std::future<EnableKeyRotationOutcome> EnableKeyRotationOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableKeyRotationRequest&, EnableKeyRotationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableKeyRotationAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableKeysResponse> EnableKeysOutcome;
                typedef std::future<EnableKeysOutcome> EnableKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableKeysRequest&, EnableKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableWhiteBoxKeyResponse> EnableWhiteBoxKeyOutcome;
                typedef std::future<EnableWhiteBoxKeyOutcome> EnableWhiteBoxKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableWhiteBoxKeyRequest&, EnableWhiteBoxKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableWhiteBoxKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableWhiteBoxKeysResponse> EnableWhiteBoxKeysOutcome;
                typedef std::future<EnableWhiteBoxKeysOutcome> EnableWhiteBoxKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EnableWhiteBoxKeysRequest&, EnableWhiteBoxKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableWhiteBoxKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::EncryptResponse> EncryptOutcome;
                typedef std::future<EncryptOutcome> EncryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EncryptRequest&, EncryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EncryptAsyncHandler;
                typedef Outcome<Core::Error, Model::EncryptByWhiteBoxResponse> EncryptByWhiteBoxOutcome;
                typedef std::future<EncryptByWhiteBoxOutcome> EncryptByWhiteBoxOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::EncryptByWhiteBoxRequest&, EncryptByWhiteBoxOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EncryptByWhiteBoxAsyncHandler;
                typedef Outcome<Core::Error, Model::GenerateDataKeyResponse> GenerateDataKeyOutcome;
                typedef std::future<GenerateDataKeyOutcome> GenerateDataKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GenerateDataKeyRequest&, GenerateDataKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GenerateDataKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::GenerateRandomResponse> GenerateRandomOutcome;
                typedef std::future<GenerateRandomOutcome> GenerateRandomOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GenerateRandomRequest&, GenerateRandomOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GenerateRandomAsyncHandler;
                typedef Outcome<Core::Error, Model::GetDataKeyCiphertextBlobResponse> GetDataKeyCiphertextBlobOutcome;
                typedef std::future<GetDataKeyCiphertextBlobOutcome> GetDataKeyCiphertextBlobOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetDataKeyCiphertextBlobRequest&, GetDataKeyCiphertextBlobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetDataKeyCiphertextBlobAsyncHandler;
                typedef Outcome<Core::Error, Model::GetDataKeyPlaintextResponse> GetDataKeyPlaintextOutcome;
                typedef std::future<GetDataKeyPlaintextOutcome> GetDataKeyPlaintextOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetDataKeyPlaintextRequest&, GetDataKeyPlaintextOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetDataKeyPlaintextAsyncHandler;
                typedef Outcome<Core::Error, Model::GetKeyRotationStatusResponse> GetKeyRotationStatusOutcome;
                typedef std::future<GetKeyRotationStatusOutcome> GetKeyRotationStatusOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetKeyRotationStatusRequest&, GetKeyRotationStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetKeyRotationStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::GetParametersForImportResponse> GetParametersForImportOutcome;
                typedef std::future<GetParametersForImportOutcome> GetParametersForImportOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetParametersForImportRequest&, GetParametersForImportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetParametersForImportAsyncHandler;
                typedef Outcome<Core::Error, Model::GetPublicKeyResponse> GetPublicKeyOutcome;
                typedef std::future<GetPublicKeyOutcome> GetPublicKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetPublicKeyRequest&, GetPublicKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetPublicKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRegionsResponse> GetRegionsOutcome;
                typedef std::future<GetRegionsOutcome> GetRegionsOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetRegionsRequest&, GetRegionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRegionsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetServiceStatusResponse> GetServiceStatusOutcome;
                typedef std::future<GetServiceStatusOutcome> GetServiceStatusOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::GetServiceStatusRequest&, GetServiceStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetServiceStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ImportDataKeyResponse> ImportDataKeyOutcome;
                typedef std::future<ImportDataKeyOutcome> ImportDataKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ImportDataKeyRequest&, ImportDataKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ImportDataKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::ImportKeyMaterialResponse> ImportKeyMaterialOutcome;
                typedef std::future<ImportKeyMaterialOutcome> ImportKeyMaterialOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ImportKeyMaterialRequest&, ImportKeyMaterialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ImportKeyMaterialAsyncHandler;
                typedef Outcome<Core::Error, Model::ListAlgorithmsResponse> ListAlgorithmsOutcome;
                typedef std::future<ListAlgorithmsOutcome> ListAlgorithmsOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ListAlgorithmsRequest&, ListAlgorithmsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListAlgorithmsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListDataKeyDetailResponse> ListDataKeyDetailOutcome;
                typedef std::future<ListDataKeyDetailOutcome> ListDataKeyDetailOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ListDataKeyDetailRequest&, ListDataKeyDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListDataKeyDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::ListDataKeysResponse> ListDataKeysOutcome;
                typedef std::future<ListDataKeysOutcome> ListDataKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ListDataKeysRequest&, ListDataKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListDataKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::ListKeyDetailResponse> ListKeyDetailOutcome;
                typedef std::future<ListKeyDetailOutcome> ListKeyDetailOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ListKeyDetailRequest&, ListKeyDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListKeyDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::ListKeysResponse> ListKeysOutcome;
                typedef std::future<ListKeysOutcome> ListKeysOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ListKeysRequest&, ListKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::OverwriteWhiteBoxDeviceFingerprintsResponse> OverwriteWhiteBoxDeviceFingerprintsOutcome;
                typedef std::future<OverwriteWhiteBoxDeviceFingerprintsOutcome> OverwriteWhiteBoxDeviceFingerprintsOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::OverwriteWhiteBoxDeviceFingerprintsRequest&, OverwriteWhiteBoxDeviceFingerprintsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> OverwriteWhiteBoxDeviceFingerprintsAsyncHandler;
                typedef Outcome<Core::Error, Model::PostQuantumCryptoDecryptResponse> PostQuantumCryptoDecryptOutcome;
                typedef std::future<PostQuantumCryptoDecryptOutcome> PostQuantumCryptoDecryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::PostQuantumCryptoDecryptRequest&, PostQuantumCryptoDecryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PostQuantumCryptoDecryptAsyncHandler;
                typedef Outcome<Core::Error, Model::PostQuantumCryptoEncryptResponse> PostQuantumCryptoEncryptOutcome;
                typedef std::future<PostQuantumCryptoEncryptOutcome> PostQuantumCryptoEncryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::PostQuantumCryptoEncryptRequest&, PostQuantumCryptoEncryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PostQuantumCryptoEncryptAsyncHandler;
                typedef Outcome<Core::Error, Model::PostQuantumCryptoSignResponse> PostQuantumCryptoSignOutcome;
                typedef std::future<PostQuantumCryptoSignOutcome> PostQuantumCryptoSignOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::PostQuantumCryptoSignRequest&, PostQuantumCryptoSignOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PostQuantumCryptoSignAsyncHandler;
                typedef Outcome<Core::Error, Model::PostQuantumCryptoVerifyResponse> PostQuantumCryptoVerifyOutcome;
                typedef std::future<PostQuantumCryptoVerifyOutcome> PostQuantumCryptoVerifyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::PostQuantumCryptoVerifyRequest&, PostQuantumCryptoVerifyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PostQuantumCryptoVerifyAsyncHandler;
                typedef Outcome<Core::Error, Model::ReEncryptResponse> ReEncryptOutcome;
                typedef std::future<ReEncryptOutcome> ReEncryptOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ReEncryptRequest&, ReEncryptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ReEncryptAsyncHandler;
                typedef Outcome<Core::Error, Model::RotateKeyResponse> RotateKeyOutcome;
                typedef std::future<RotateKeyOutcome> RotateKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::RotateKeyRequest&, RotateKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RotateKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::ScheduleDataKeyDeletionResponse> ScheduleDataKeyDeletionOutcome;
                typedef std::future<ScheduleDataKeyDeletionOutcome> ScheduleDataKeyDeletionOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ScheduleDataKeyDeletionRequest&, ScheduleDataKeyDeletionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ScheduleDataKeyDeletionAsyncHandler;
                typedef Outcome<Core::Error, Model::ScheduleKeyDeletionResponse> ScheduleKeyDeletionOutcome;
                typedef std::future<ScheduleKeyDeletionOutcome> ScheduleKeyDeletionOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::ScheduleKeyDeletionRequest&, ScheduleKeyDeletionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ScheduleKeyDeletionAsyncHandler;
                typedef Outcome<Core::Error, Model::SignByAsymmetricKeyResponse> SignByAsymmetricKeyOutcome;
                typedef std::future<SignByAsymmetricKeyOutcome> SignByAsymmetricKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::SignByAsymmetricKeyRequest&, SignByAsymmetricKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SignByAsymmetricKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindCloudResourceResponse> UnbindCloudResourceOutcome;
                typedef std::future<UnbindCloudResourceOutcome> UnbindCloudResourceOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::UnbindCloudResourceRequest&, UnbindCloudResourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindCloudResourceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateAliasResponse> UpdateAliasOutcome;
                typedef std::future<UpdateAliasOutcome> UpdateAliasOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::UpdateAliasRequest&, UpdateAliasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateAliasAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDataKeyDescriptionResponse> UpdateDataKeyDescriptionOutcome;
                typedef std::future<UpdateDataKeyDescriptionOutcome> UpdateDataKeyDescriptionOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::UpdateDataKeyDescriptionRequest&, UpdateDataKeyDescriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDataKeyDescriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDataKeyNameResponse> UpdateDataKeyNameOutcome;
                typedef std::future<UpdateDataKeyNameOutcome> UpdateDataKeyNameOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::UpdateDataKeyNameRequest&, UpdateDataKeyNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDataKeyNameAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateKeyDescriptionResponse> UpdateKeyDescriptionOutcome;
                typedef std::future<UpdateKeyDescriptionOutcome> UpdateKeyDescriptionOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::UpdateKeyDescriptionRequest&, UpdateKeyDescriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateKeyDescriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyByAsymmetricKeyResponse> VerifyByAsymmetricKeyOutcome;
                typedef std::future<VerifyByAsymmetricKeyOutcome> VerifyByAsymmetricKeyOutcomeCallable;
                typedef std::function<void(const KmsClient*, const Model::VerifyByAsymmetricKeyRequest&, VerifyByAsymmetricKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyByAsymmetricKeyAsyncHandler;



                /**
                 *This API is used to archive keys.The archived keys can only be used for decryption but not encryption.
                 * @param req ArchiveKeyRequest
                 * @return ArchiveKeyOutcome
                 */
                ArchiveKeyOutcome ArchiveKey(const Model::ArchiveKeyRequest &request);
                void ArchiveKeyAsync(const Model::ArchiveKeyRequest& request, const ArchiveKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ArchiveKeyOutcomeCallable ArchiveKeyCallable(const Model::ArchiveKeyRequest& request);

                /**
                 *This API is used to decrypt data with the specified private key that is encrypted with RSA asymmetric cryptographic algorithm. The ciphertext must be encrypted with the corresponding public key. The asymmetric key must be in `Enabled` state for decryption.
                 * @param req AsymmetricRsaDecryptRequest
                 * @return AsymmetricRsaDecryptOutcome
                 */
                AsymmetricRsaDecryptOutcome AsymmetricRsaDecrypt(const Model::AsymmetricRsaDecryptRequest &request);
                void AsymmetricRsaDecryptAsync(const Model::AsymmetricRsaDecryptRequest& request, const AsymmetricRsaDecryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AsymmetricRsaDecryptOutcomeCallable AsymmetricRsaDecryptCallable(const Model::AsymmetricRsaDecryptRequest& request);

                /**
                 *This API is used to decrypt data with the specified private key that is encrypted with SM2 asymmetric cryptographic algorithm. The ciphertext must be encrypted with the corresponding public key. The asymmetric key must be in `Enabled` state for decryption. The length of the ciphertext passed in cannot exceed 256 bytes.
                 * @param req AsymmetricSm2DecryptRequest
                 * @return AsymmetricSm2DecryptOutcome
                 */
                AsymmetricSm2DecryptOutcome AsymmetricSm2Decrypt(const Model::AsymmetricSm2DecryptRequest &request);
                void AsymmetricSm2DecryptAsync(const Model::AsymmetricSm2DecryptRequest& request, const AsymmetricSm2DecryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AsymmetricSm2DecryptOutcomeCallable AsymmetricSm2DecryptCallable(const Model::AsymmetricSm2DecryptRequest& request);

                /**
                 *This API is used to bind a key with a Tencent Cloud resource. If the key has been set to be expired automatically, the setting will be canceled to ensure that the key will not be invalid automatically. If the key and the resource has already been bound, the call will still be successful.
                 * @param req BindCloudResourceRequest
                 * @return BindCloudResourceOutcome
                 */
                BindCloudResourceOutcome BindCloudResource(const Model::BindCloudResourceRequest &request);
                void BindCloudResourceAsync(const Model::BindCloudResourceRequest& request, const BindCloudResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindCloudResourceOutcomeCallable BindCloudResourceCallable(const Model::BindCloudResourceRequest& request);

                /**
                 *This API is used to cancel scheduled deletion for a data key.
                 * @param req CancelDataKeyDeletionRequest
                 * @return CancelDataKeyDeletionOutcome
                 */
                CancelDataKeyDeletionOutcome CancelDataKeyDeletion(const Model::CancelDataKeyDeletionRequest &request);
                void CancelDataKeyDeletionAsync(const Model::CancelDataKeyDeletionRequest& request, const CancelDataKeyDeletionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelDataKeyDeletionOutcomeCallable CancelDataKeyDeletionCallable(const Model::CancelDataKeyDeletionRequest& request);

                /**
                 *This API is used to unarchive keys. If a key is unarchived, its status will be `Enabled`.
                 * @param req CancelKeyArchiveRequest
                 * @return CancelKeyArchiveOutcome
                 */
                CancelKeyArchiveOutcome CancelKeyArchive(const Model::CancelKeyArchiveRequest &request);
                void CancelKeyArchiveAsync(const Model::CancelKeyArchiveRequest& request, const CancelKeyArchiveAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelKeyArchiveOutcomeCallable CancelKeyArchiveCallable(const Model::CancelKeyArchiveRequest& request);

                /**
                 *Cancel the scheduled deletion of CMK
                 * @param req CancelKeyDeletionRequest
                 * @return CancelKeyDeletionOutcome
                 */
                CancelKeyDeletionOutcome CancelKeyDeletion(const Model::CancelKeyDeletionRequest &request);
                void CancelKeyDeletionAsync(const Model::CancelKeyDeletionRequest& request, const CancelKeyDeletionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelKeyDeletionOutcomeCallable CancelKeyDeletionCallable(const Model::CancelKeyDeletionRequest& request);

                /**
                 *Create a master key CMK (Custom Master Key) for user management data keys
                 * @param req CreateKeyRequest
                 * @return CreateKeyOutcome
                 */
                CreateKeyOutcome CreateKey(const Model::CreateKeyRequest &request);
                void CreateKeyAsync(const Model::CreateKeyRequest& request, const CreateKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateKeyOutcomeCallable CreateKeyCallable(const Model::CreateKeyRequest& request);

                /**
                 *This API is used to purchase and activate the KMS service.
                 * @param req CreateKmsInstanceRequest
                 * @return CreateKmsInstanceOutcome
                 */
                CreateKmsInstanceOutcome CreateKmsInstance(const Model::CreateKmsInstanceRequest &request);
                void CreateKmsInstanceAsync(const Model::CreateKmsInstanceRequest& request, const CreateKmsInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateKmsInstanceOutcomeCallable CreateKmsInstanceCallable(const Model::CreateKmsInstanceRequest& request);

                /**
                 *This API is used to create a white-box key. Up to 50 ones can be created.
                 * @param req CreateWhiteBoxKeyRequest
                 * @return CreateWhiteBoxKeyOutcome
                 */
                CreateWhiteBoxKeyOutcome CreateWhiteBoxKey(const Model::CreateWhiteBoxKeyRequest &request);
                void CreateWhiteBoxKeyAsync(const Model::CreateWhiteBoxKeyRequest& request, const CreateWhiteBoxKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWhiteBoxKeyOutcomeCallable CreateWhiteBoxKeyCallable(const Model::CreateWhiteBoxKeyRequest& request);

                /**
                 *This API is used to decrypt the ciphertext and obtain the plaintext data.
                 * @param req DecryptRequest
                 * @return DecryptOutcome
                 */
                DecryptOutcome Decrypt(const Model::DecryptRequest &request);
                void DecryptAsync(const Model::DecryptRequest& request, const DecryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DecryptOutcomeCallable DecryptCallable(const Model::DecryptRequest& request);

                /**
                 *This API is used to delete the imported key material. It is only valid for EXTERNAL CMKs. Specifically, it puts a CMK into `PendingImport` status instead of deleting the CMK, so that the CMK can be used again after key material is reimported. To delete the CMK completely, please call the `ScheduleKeyDeletion` API.
                 * @param req DeleteImportedKeyMaterialRequest
                 * @return DeleteImportedKeyMaterialOutcome
                 */
                DeleteImportedKeyMaterialOutcome DeleteImportedKeyMaterial(const Model::DeleteImportedKeyMaterialRequest &request);
                void DeleteImportedKeyMaterialAsync(const Model::DeleteImportedKeyMaterialRequest& request, const DeleteImportedKeyMaterialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteImportedKeyMaterialOutcomeCallable DeleteImportedKeyMaterialCallable(const Model::DeleteImportedKeyMaterialRequest& request);

                /**
                 *This API is used to delete a white-box key. Note: only disabled white-box keys can be deleted.
                 * @param req DeleteWhiteBoxKeyRequest
                 * @return DeleteWhiteBoxKeyOutcome
                 */
                DeleteWhiteBoxKeyOutcome DeleteWhiteBoxKey(const Model::DeleteWhiteBoxKeyRequest &request);
                void DeleteWhiteBoxKeyAsync(const Model::DeleteWhiteBoxKeyRequest& request, const DeleteWhiteBoxKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWhiteBoxKeyOutcomeCallable DeleteWhiteBoxKeyCallable(const Model::DeleteWhiteBoxKeyRequest& request);

                /**
                 *This API is used to retrieve data key details.
                 * @param req DescribeDataKeyRequest
                 * @return DescribeDataKeyOutcome
                 */
                DescribeDataKeyOutcome DescribeDataKey(const Model::DescribeDataKeyRequest &request);
                void DescribeDataKeyAsync(const Model::DescribeDataKeyRequest& request, const DescribeDataKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataKeyOutcomeCallable DescribeDataKeyCallable(const Model::DescribeDataKeyRequest& request);

                /**
                 *This API is used to return the key attribute information list.
                 * @param req DescribeDataKeysRequest
                 * @return DescribeDataKeysOutcome
                 */
                DescribeDataKeysOutcome DescribeDataKeys(const Model::DescribeDataKeysRequest &request);
                void DescribeDataKeysAsync(const Model::DescribeDataKeysRequest& request, const DescribeDataKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataKeysOutcomeCallable DescribeDataKeysCallable(const Model::DescribeDataKeysRequest& request);

                /**
                 *This API is used to get the attribute details of the CMK with a specified `KeyId`.
                 * @param req DescribeKeyRequest
                 * @return DescribeKeyOutcome
                 */
                DescribeKeyOutcome DescribeKey(const Model::DescribeKeyRequest &request);
                void DescribeKeyAsync(const Model::DescribeKeyRequest& request, const DescribeKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKeyOutcomeCallable DescribeKeyCallable(const Model::DescribeKeyRequest& request);

                /**
                 *This API is used to get the attribute information of CMKs in batches.
                 * @param req DescribeKeysRequest
                 * @return DescribeKeysOutcome
                 */
                DescribeKeysOutcome DescribeKeys(const Model::DescribeKeysRequest &request);
                void DescribeKeysAsync(const Model::DescribeKeysRequest& request, const DescribeKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKeysOutcomeCallable DescribeKeysCallable(const Model::DescribeKeysRequest& request);

                /**
                 *This API is used to get a white-box decryption key.
                 * @param req DescribeWhiteBoxDecryptKeyRequest
                 * @return DescribeWhiteBoxDecryptKeyOutcome
                 */
                DescribeWhiteBoxDecryptKeyOutcome DescribeWhiteBoxDecryptKey(const Model::DescribeWhiteBoxDecryptKeyRequest &request);
                void DescribeWhiteBoxDecryptKeyAsync(const Model::DescribeWhiteBoxDecryptKeyRequest& request, const DescribeWhiteBoxDecryptKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWhiteBoxDecryptKeyOutcomeCallable DescribeWhiteBoxDecryptKeyCallable(const Model::DescribeWhiteBoxDecryptKeyRequest& request);

                /**
                 *This API is used to get the device fingerprint list of a specified key.
                 * @param req DescribeWhiteBoxDeviceFingerprintsRequest
                 * @return DescribeWhiteBoxDeviceFingerprintsOutcome
                 */
                DescribeWhiteBoxDeviceFingerprintsOutcome DescribeWhiteBoxDeviceFingerprints(const Model::DescribeWhiteBoxDeviceFingerprintsRequest &request);
                void DescribeWhiteBoxDeviceFingerprintsAsync(const Model::DescribeWhiteBoxDeviceFingerprintsRequest& request, const DescribeWhiteBoxDeviceFingerprintsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWhiteBoxDeviceFingerprintsOutcomeCallable DescribeWhiteBoxDeviceFingerprintsCallable(const Model::DescribeWhiteBoxDeviceFingerprintsRequest& request);

                /**
                 *This API is used to display white-box key information.
                 * @param req DescribeWhiteBoxKeyRequest
                 * @return DescribeWhiteBoxKeyOutcome
                 */
                DescribeWhiteBoxKeyOutcome DescribeWhiteBoxKey(const Model::DescribeWhiteBoxKeyRequest &request);
                void DescribeWhiteBoxKeyAsync(const Model::DescribeWhiteBoxKeyRequest& request, const DescribeWhiteBoxKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWhiteBoxKeyOutcomeCallable DescribeWhiteBoxKeyCallable(const Model::DescribeWhiteBoxKeyRequest& request);

                /**
                 *This API is used to get the white-box key list.
                 * @param req DescribeWhiteBoxKeyDetailsRequest
                 * @return DescribeWhiteBoxKeyDetailsOutcome
                 */
                DescribeWhiteBoxKeyDetailsOutcome DescribeWhiteBoxKeyDetails(const Model::DescribeWhiteBoxKeyDetailsRequest &request);
                void DescribeWhiteBoxKeyDetailsAsync(const Model::DescribeWhiteBoxKeyDetailsRequest& request, const DescribeWhiteBoxKeyDetailsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWhiteBoxKeyDetailsOutcomeCallable DescribeWhiteBoxKeyDetailsCallable(const Model::DescribeWhiteBoxKeyDetailsRequest& request);

                /**
                 *This API is used to get the white-box key service status.
                 * @param req DescribeWhiteBoxServiceStatusRequest
                 * @return DescribeWhiteBoxServiceStatusOutcome
                 */
                DescribeWhiteBoxServiceStatusOutcome DescribeWhiteBoxServiceStatus(const Model::DescribeWhiteBoxServiceStatusRequest &request);
                void DescribeWhiteBoxServiceStatusAsync(const Model::DescribeWhiteBoxServiceStatusRequest& request, const DescribeWhiteBoxServiceStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWhiteBoxServiceStatusOutcomeCallable DescribeWhiteBoxServiceStatusCallable(const Model::DescribeWhiteBoxServiceStatusRequest& request);

                /**
                 *This API is used to disable the data key.
                 * @param req DisableDataKeyRequest
                 * @return DisableDataKeyOutcome
                 */
                DisableDataKeyOutcome DisableDataKey(const Model::DisableDataKeyRequest &request);
                void DisableDataKeyAsync(const Model::DisableDataKeyRequest& request, const DisableDataKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableDataKeyOutcomeCallable DisableDataKeyCallable(const Model::DisableDataKeyRequest& request);

                /**
                 *This API is used to batch disable data keys.
                 * @param req DisableDataKeysRequest
                 * @return DisableDataKeysOutcome
                 */
                DisableDataKeysOutcome DisableDataKeys(const Model::DisableDataKeysRequest &request);
                void DisableDataKeysAsync(const Model::DisableDataKeysRequest& request, const DisableDataKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableDataKeysOutcomeCallable DisableDataKeysCallable(const Model::DisableDataKeysRequest& request);

                /**
                 *This API is used to disable a master key. The disabled key cannot be used for encryption and decryption operations.
                 * @param req DisableKeyRequest
                 * @return DisableKeyOutcome
                 */
                DisableKeyOutcome DisableKey(const Model::DisableKeyRequest &request);
                void DisableKeyAsync(const Model::DisableKeyRequest& request, const DisableKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableKeyOutcomeCallable DisableKeyCallable(const Model::DisableKeyRequest& request);

                /**
                 *Disabled key rotation for the specified CMK.
                 * @param req DisableKeyRotationRequest
                 * @return DisableKeyRotationOutcome
                 */
                DisableKeyRotationOutcome DisableKeyRotation(const Model::DisableKeyRotationRequest &request);
                void DisableKeyRotationAsync(const Model::DisableKeyRotationRequest& request, const DisableKeyRotationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableKeyRotationOutcomeCallable DisableKeyRotationCallable(const Model::DisableKeyRotationRequest& request);

                /**
                 *This API is used to batch prohibit the use of CMK.
                 * @param req DisableKeysRequest
                 * @return DisableKeysOutcome
                 */
                DisableKeysOutcome DisableKeys(const Model::DisableKeysRequest &request);
                void DisableKeysAsync(const Model::DisableKeysRequest& request, const DisableKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableKeysOutcomeCallable DisableKeysCallable(const Model::DisableKeysRequest& request);

                /**
                 *This API is used to disable a white-box key.
                 * @param req DisableWhiteBoxKeyRequest
                 * @return DisableWhiteBoxKeyOutcome
                 */
                DisableWhiteBoxKeyOutcome DisableWhiteBoxKey(const Model::DisableWhiteBoxKeyRequest &request);
                void DisableWhiteBoxKeyAsync(const Model::DisableWhiteBoxKeyRequest& request, const DisableWhiteBoxKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableWhiteBoxKeyOutcomeCallable DisableWhiteBoxKeyCallable(const Model::DisableWhiteBoxKeyRequest& request);

                /**
                 *This API is used to disable white-box keys in batches.
                 * @param req DisableWhiteBoxKeysRequest
                 * @return DisableWhiteBoxKeysOutcome
                 */
                DisableWhiteBoxKeysOutcome DisableWhiteBoxKeys(const Model::DisableWhiteBoxKeysRequest &request);
                void DisableWhiteBoxKeysAsync(const Model::DisableWhiteBoxKeysRequest& request, const DisableWhiteBoxKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DisableWhiteBoxKeysOutcomeCallable DisableWhiteBoxKeysCallable(const Model::DisableWhiteBoxKeysRequest& request);

                /**
                 *This API is used to enable the data key.
                 * @param req EnableDataKeyRequest
                 * @return EnableDataKeyOutcome
                 */
                EnableDataKeyOutcome EnableDataKey(const Model::EnableDataKeyRequest &request);
                void EnableDataKeyAsync(const Model::EnableDataKeyRequest& request, const EnableDataKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableDataKeyOutcomeCallable EnableDataKeyCallable(const Model::EnableDataKeyRequest& request);

                /**
                 *This API is used to batch enable data keys.
                 * @param req EnableDataKeysRequest
                 * @return EnableDataKeysOutcome
                 */
                EnableDataKeysOutcome EnableDataKeys(const Model::EnableDataKeysRequest &request);
                void EnableDataKeysAsync(const Model::EnableDataKeysRequest& request, const EnableDataKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableDataKeysOutcomeCallable EnableDataKeysCallable(const Model::EnableDataKeysRequest& request);

                /**
                 *Enable a specified CMK.
                 * @param req EnableKeyRequest
                 * @return EnableKeyOutcome
                 */
                EnableKeyOutcome EnableKey(const Model::EnableKeyRequest &request);
                void EnableKeyAsync(const Model::EnableKeyRequest& request, const EnableKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableKeyOutcomeCallable EnableKeyCallable(const Model::EnableKeyRequest& request);

                /**
                 *Turn on the key rotation function for the specified CMK.
                 * @param req EnableKeyRotationRequest
                 * @return EnableKeyRotationOutcome
                 */
                EnableKeyRotationOutcome EnableKeyRotation(const Model::EnableKeyRotationRequest &request);
                void EnableKeyRotationAsync(const Model::EnableKeyRotationRequest& request, const EnableKeyRotationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableKeyRotationOutcomeCallable EnableKeyRotationCallable(const Model::EnableKeyRotationRequest& request);

                /**
                 *This API is used to enable CMK in batches.
                 * @param req EnableKeysRequest
                 * @return EnableKeysOutcome
                 */
                EnableKeysOutcome EnableKeys(const Model::EnableKeysRequest &request);
                void EnableKeysAsync(const Model::EnableKeysRequest& request, const EnableKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableKeysOutcomeCallable EnableKeysCallable(const Model::EnableKeysRequest& request);

                /**
                 *This API is used to enable a white-box key.
                 * @param req EnableWhiteBoxKeyRequest
                 * @return EnableWhiteBoxKeyOutcome
                 */
                EnableWhiteBoxKeyOutcome EnableWhiteBoxKey(const Model::EnableWhiteBoxKeyRequest &request);
                void EnableWhiteBoxKeyAsync(const Model::EnableWhiteBoxKeyRequest& request, const EnableWhiteBoxKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableWhiteBoxKeyOutcomeCallable EnableWhiteBoxKeyCallable(const Model::EnableWhiteBoxKeyRequest& request);

                /**
                 *This API is used to enable white-box keys in batches.
                 * @param req EnableWhiteBoxKeysRequest
                 * @return EnableWhiteBoxKeysOutcome
                 */
                EnableWhiteBoxKeysOutcome EnableWhiteBoxKeys(const Model::EnableWhiteBoxKeysRequest &request);
                void EnableWhiteBoxKeysAsync(const Model::EnableWhiteBoxKeysRequest& request, const EnableWhiteBoxKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableWhiteBoxKeysOutcomeCallable EnableWhiteBoxKeysCallable(const Model::EnableWhiteBoxKeysRequest& request);

                /**
                 *This API is used to encrypt any data up to 4KB. It can be used to encrypt database passwords, RSA Key, or other small sensitive information. For application data encryption, use the DataKey generated by GenerateDataKey to perform local data encryption and decryption operations
                 * @param req EncryptRequest
                 * @return EncryptOutcome
                 */
                EncryptOutcome Encrypt(const Model::EncryptRequest &request);
                void EncryptAsync(const Model::EncryptRequest& request, const EncryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EncryptOutcomeCallable EncryptCallable(const Model::EncryptRequest& request);

                /**
                 *This API is used to encrypt data with a white-box key.
                 * @param req EncryptByWhiteBoxRequest
                 * @return EncryptByWhiteBoxOutcome
                 */
                EncryptByWhiteBoxOutcome EncryptByWhiteBox(const Model::EncryptByWhiteBoxRequest &request);
                void EncryptByWhiteBoxAsync(const Model::EncryptByWhiteBoxRequest& request, const EncryptByWhiteBoxAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EncryptByWhiteBoxOutcomeCallable EncryptByWhiteBoxCallable(const Model::EncryptByWhiteBoxRequest& request);

                /**
                 *This API generates a data key, which you can use to encrypt local data.
                 * @param req GenerateDataKeyRequest
                 * @return GenerateDataKeyOutcome
                 */
                GenerateDataKeyOutcome GenerateDataKey(const Model::GenerateDataKeyRequest &request);
                void GenerateDataKeyAsync(const Model::GenerateDataKeyRequest& request, const GenerateDataKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GenerateDataKeyOutcomeCallable GenerateDataKeyCallable(const Model::GenerateDataKeyRequest& request);

                /**
                 *This API is used to generate a random number.
                 * @param req GenerateRandomRequest
                 * @return GenerateRandomOutcome
                 */
                GenerateRandomOutcome GenerateRandom(const Model::GenerateRandomRequest &request);
                void GenerateRandomAsync(const Model::GenerateRandomRequest& request, const GenerateRandomAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GenerateRandomOutcomeCallable GenerateRandomCallable(const Model::GenerateRandomRequest& request);

                /**
                 *This API is used to download the encrypted data key.
                 * @param req GetDataKeyCiphertextBlobRequest
                 * @return GetDataKeyCiphertextBlobOutcome
                 */
                GetDataKeyCiphertextBlobOutcome GetDataKeyCiphertextBlob(const Model::GetDataKeyCiphertextBlobRequest &request);
                void GetDataKeyCiphertextBlobAsync(const Model::GetDataKeyCiphertextBlobRequest& request, const GetDataKeyCiphertextBlobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetDataKeyCiphertextBlobOutcomeCallable GetDataKeyCiphertextBlobCallable(const Model::GetDataKeyCiphertextBlobRequest& request);

                /**
                 *This API is used to retrieve the key plaintext.
                 * @param req GetDataKeyPlaintextRequest
                 * @return GetDataKeyPlaintextOutcome
                 */
                GetDataKeyPlaintextOutcome GetDataKeyPlaintext(const Model::GetDataKeyPlaintextRequest &request);
                void GetDataKeyPlaintextAsync(const Model::GetDataKeyPlaintextRequest& request, const GetDataKeyPlaintextAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetDataKeyPlaintextOutcomeCallable GetDataKeyPlaintextCallable(const Model::GetDataKeyPlaintextRequest& request);

                /**
                 *Query whether the specified CMK has the key rotation function.
                 * @param req GetKeyRotationStatusRequest
                 * @return GetKeyRotationStatusOutcome
                 */
                GetKeyRotationStatusOutcome GetKeyRotationStatus(const Model::GetKeyRotationStatusRequest &request);
                void GetKeyRotationStatusAsync(const Model::GetKeyRotationStatusRequest& request, const GetKeyRotationStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetKeyRotationStatusOutcomeCallable GetKeyRotationStatusCallable(const Model::GetKeyRotationStatusRequest& request);

                /**
                 *This API is used to obtain the parameters of the material to be imported into a CMK. The returned `Token` is used as one of the parameters to execute `ImportKeyMaterial`, and the returned `PublicKey` is used to encrypt the key material. The `Token` and `PublicKey` are valid for 24 hours. If they are expired, you will need to call the API again to get a new `Token` and `PublicKey`.
                 * @param req GetParametersForImportRequest
                 * @return GetParametersForImportOutcome
                 */
                GetParametersForImportOutcome GetParametersForImport(const Model::GetParametersForImportRequest &request);
                void GetParametersForImportAsync(const Model::GetParametersForImportRequest& request, const GetParametersForImportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetParametersForImportOutcomeCallable GetParametersForImportCallable(const Model::GetParametersForImportRequest& request);

                /**
                 *This API is used to get the public key of an asymmetric KMS key (which must be enabled). With the public key, you can encrypt messages and verify signatures.
                 * @param req GetPublicKeyRequest
                 * @return GetPublicKeyOutcome
                 */
                GetPublicKeyOutcome GetPublicKey(const Model::GetPublicKeyRequest &request);
                void GetPublicKeyAsync(const Model::GetPublicKeyRequest& request, const GetPublicKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetPublicKeyOutcomeCallable GetPublicKeyCallable(const Model::GetPublicKeyRequest& request);

                /**
                 *This API is used to return all regions support KMS service.
                 * @param req GetRegionsRequest
                 * @return GetRegionsOutcome
                 */
                GetRegionsOutcome GetRegions(const Model::GetRegionsRequest &request);
                void GetRegionsAsync(const Model::GetRegionsRequest& request, const GetRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRegionsOutcomeCallable GetRegionsCallable(const Model::GetRegionsRequest& request);

                /**
                 *Used to query whether the user has activated the KMS service.
                 * @param req GetServiceStatusRequest
                 * @return GetServiceStatusOutcome
                 */
                GetServiceStatusOutcome GetServiceStatus(const Model::GetServiceStatusRequest &request);
                void GetServiceStatusAsync(const Model::GetServiceStatusRequest& request, const GetServiceStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetServiceStatusOutcomeCallable GetServiceStatusCallable(const Model::GetServiceStatusRequest& request);

                /**
                 *Data key import API, managed by KMS.
                 * @param req ImportDataKeyRequest
                 * @return ImportDataKeyOutcome
                 */
                ImportDataKeyOutcome ImportDataKey(const Model::ImportDataKeyRequest &request);
                void ImportDataKeyAsync(const Model::ImportDataKeyRequest& request, const ImportDataKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ImportDataKeyOutcomeCallable ImportDataKeyCallable(const Model::ImportDataKeyRequest& request);

                /**
                 *This API is used to import key material into an EXTERNAL CMK. The key obtained through the `GetParametersForImport` API is used to encrypt the key material. You can only reimport the same key material into the specified CMK and set a new expiration time. After the CMK key material is imported, it cannot be replaced. After the key material is expired or deleted, the CMK will remain unavailable until the same key material is reimported. CMKs are independent, which means that the same key material can be imported into different CMKs, but data encrypted by one CMK cannot be decrypted by another one.
Key material can only be imported into CMKs in `Enabled` and `PendingImport` status.
                 * @param req ImportKeyMaterialRequest
                 * @return ImportKeyMaterialOutcome
                 */
                ImportKeyMaterialOutcome ImportKeyMaterial(const Model::ImportKeyMaterialRequest &request);
                void ImportKeyMaterialAsync(const Model::ImportKeyMaterialRequest& request, const ImportKeyMaterialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ImportKeyMaterialOutcomeCallable ImportKeyMaterialCallable(const Model::ImportKeyMaterialRequest& request);

                /**
                 *This API is used to list the encryption methods supported in the current region.
                 * @param req ListAlgorithmsRequest
                 * @return ListAlgorithmsOutcome
                 */
                ListAlgorithmsOutcome ListAlgorithms(const Model::ListAlgorithmsRequest &request);
                void ListAlgorithmsAsync(const Model::ListAlgorithmsRequest& request, const ListAlgorithmsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListAlgorithmsOutcomeCallable ListAlgorithmsCallable(const Model::ListAlgorithmsRequest& request);

                /**
                 *This API is used to retrieve data key list details based on specified Offset and Limit.
                 * @param req ListDataKeyDetailRequest
                 * @return ListDataKeyDetailOutcome
                 */
                ListDataKeyDetailOutcome ListDataKeyDetail(const Model::ListDataKeyDetailRequest &request);
                void ListDataKeyDetailAsync(const Model::ListDataKeyDetailRequest& request, const ListDataKeyDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListDataKeyDetailOutcomeCallable ListDataKeyDetailCallable(const Model::ListDataKeyDetailRequest& request);

                /**
                 *This API is used to query the list of data keys.
                 * @param req ListDataKeysRequest
                 * @return ListDataKeysOutcome
                 */
                ListDataKeysOutcome ListDataKeys(const Model::ListDataKeysRequest &request);
                void ListDataKeysAsync(const Model::ListDataKeysRequest& request, const ListDataKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListDataKeysOutcomeCallable ListDataKeysCallable(const Model::ListDataKeysRequest& request);

                /**
                 *Get the master key list details according to the specified Offset and Limit.
                 * @param req ListKeyDetailRequest
                 * @return ListKeyDetailOutcome
                 */
                ListKeyDetailOutcome ListKeyDetail(const Model::ListKeyDetailRequest &request);
                void ListKeyDetailAsync(const Model::ListKeyDetailRequest& request, const ListKeyDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListKeyDetailOutcomeCallable ListKeyDetailCallable(const Model::ListKeyDetailRequest& request);

                /**
                 *This API is used to list the KeyIds of CMKs in `Enabled`, `Disabled`, and `PendingImport` status under the account.
                 * @param req ListKeysRequest
                 * @return ListKeysOutcome
                 */
                ListKeysOutcome ListKeys(const Model::ListKeysRequest &request);
                void ListKeysAsync(const Model::ListKeysRequest& request, const ListKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListKeysOutcomeCallable ListKeysCallable(const Model::ListKeysRequest& request);

                /**
                 *This API is used to overwrite the device fingerprint information of a specified key.
                 * @param req OverwriteWhiteBoxDeviceFingerprintsRequest
                 * @return OverwriteWhiteBoxDeviceFingerprintsOutcome
                 */
                OverwriteWhiteBoxDeviceFingerprintsOutcome OverwriteWhiteBoxDeviceFingerprints(const Model::OverwriteWhiteBoxDeviceFingerprintsRequest &request);
                void OverwriteWhiteBoxDeviceFingerprintsAsync(const Model::OverwriteWhiteBoxDeviceFingerprintsRequest& request, const OverwriteWhiteBoxDeviceFingerprintsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                OverwriteWhiteBoxDeviceFingerprintsOutcomeCallable OverwriteWhiteBoxDeviceFingerprintsCallable(const Model::OverwriteWhiteBoxDeviceFingerprintsRequest& request);

                /**
                 *This API is used to decrypt ciphertext using post-quantum cryptography (PQC) algorithm, and return the plaintext.
                 * @param req PostQuantumCryptoDecryptRequest
                 * @return PostQuantumCryptoDecryptOutcome
                 */
                PostQuantumCryptoDecryptOutcome PostQuantumCryptoDecrypt(const Model::PostQuantumCryptoDecryptRequest &request);
                void PostQuantumCryptoDecryptAsync(const Model::PostQuantumCryptoDecryptRequest& request, const PostQuantumCryptoDecryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PostQuantumCryptoDecryptOutcomeCallable PostQuantumCryptoDecryptCallable(const Model::PostQuantumCryptoDecryptRequest& request);

                /**
                 *This API is used to encrypt using PQC. It supports up to 4 KB of data. It is applicable for encryption of database passwords, RSA keys, or other sensitive information. You can also apply `DataKey` generated by API `GenerateDataKey` to encrypt or decrypt your local data.
                 * @param req PostQuantumCryptoEncryptRequest
                 * @return PostQuantumCryptoEncryptOutcome
                 */
                PostQuantumCryptoEncryptOutcome PostQuantumCryptoEncrypt(const Model::PostQuantumCryptoEncryptRequest &request);
                void PostQuantumCryptoEncryptAsync(const Model::PostQuantumCryptoEncryptRequest& request, const PostQuantumCryptoEncryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PostQuantumCryptoEncryptOutcomeCallable PostQuantumCryptoEncryptCallable(const Model::PostQuantumCryptoEncryptRequest& request);

                /**
                 *This API is used to sign with Dilithium post-quantum cryptography algorithm signature verification keys implemented based on open-source PQC code. For ML-DSA signature verification implemented based on NIST-standard cryptographic modules, see the SignByAsymmetricKey API.
                 * @param req PostQuantumCryptoSignRequest
                 * @return PostQuantumCryptoSignOutcome
                 */
                PostQuantumCryptoSignOutcome PostQuantumCryptoSign(const Model::PostQuantumCryptoSignRequest &request);
                void PostQuantumCryptoSignAsync(const Model::PostQuantumCryptoSignRequest& request, const PostQuantumCryptoSignAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PostQuantumCryptoSignOutcomeCallable PostQuantumCryptoSignCallable(const Model::PostQuantumCryptoSignRequest& request);

                /**
                 *This API is used to verify signatures with Dilithium post-quantum cryptography algorithm signature verification keys implemented based on open-source PQC code. For ML-DSA signatures implemented based on NIST-standard cryptographic modules, see the VerifyByAsymmetricKey API.
                 * @param req PostQuantumCryptoVerifyRequest
                 * @return PostQuantumCryptoVerifyOutcome
                 */
                PostQuantumCryptoVerifyOutcome PostQuantumCryptoVerify(const Model::PostQuantumCryptoVerifyRequest &request);
                void PostQuantumCryptoVerifyAsync(const Model::PostQuantumCryptoVerifyRequest& request, const PostQuantumCryptoVerifyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PostQuantumCryptoVerifyOutcomeCallable PostQuantumCryptoVerifyCallable(const Model::PostQuantumCryptoVerifyRequest& request);

                /**
                 *Re-encrypt the ciphertext using the specified CMK.
                 * @param req ReEncryptRequest
                 * @return ReEncryptOutcome
                 */
                ReEncryptOutcome ReEncrypt(const Model::ReEncryptRequest &request);
                void ReEncryptAsync(const Model::ReEncryptRequest& request, const ReEncryptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ReEncryptOutcomeCallable ReEncryptCallable(const Model::ReEncryptRequest& request);

                /**
                 *Rotate the designated customer master key immediately. You can call DescribeKey to return the last rotation time and the next rotation time, and determine whether the rotation is successful.
                 * @param req RotateKeyRequest
                 * @return RotateKeyOutcome
                 */
                RotateKeyOutcome RotateKey(const Model::RotateKeyRequest &request);
                void RotateKeyAsync(const Model::RotateKeyRequest& request, const RotateKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RotateKeyOutcomeCallable RotateKeyCallable(const Model::RotateKeyRequest& request);

                /**
                 *Schedule deletion for a data key.
                 * @param req ScheduleDataKeyDeletionRequest
                 * @return ScheduleDataKeyDeletionOutcome
                 */
                ScheduleDataKeyDeletionOutcome ScheduleDataKeyDeletion(const Model::ScheduleDataKeyDeletionRequest &request);
                void ScheduleDataKeyDeletionAsync(const Model::ScheduleDataKeyDeletionRequest& request, const ScheduleDataKeyDeletionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ScheduleDataKeyDeletionOutcomeCallable ScheduleDataKeyDeletionCallable(const Model::ScheduleDataKeyDeletionRequest& request);

                /**
                 *CMK planned deletion API, used to specify the time of CMK deletion, the optional time interval is [7,30] days
                 * @param req ScheduleKeyDeletionRequest
                 * @return ScheduleKeyDeletionOutcome
                 */
                ScheduleKeyDeletionOutcome ScheduleKeyDeletion(const Model::ScheduleKeyDeletionRequest &request);
                void ScheduleKeyDeletionAsync(const Model::ScheduleKeyDeletionRequest& request, const ScheduleKeyDeletionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ScheduleKeyDeletionOutcomeCallable ScheduleKeyDeletionCallable(const Model::ScheduleKeyDeletionRequest& request);

                /**
                 *This API is used to sign with an asymmetric key.
Note: Only keys with KeyUsage set to ASYMMETRIC_SIGN_VERIFY_SM2, ASYMMETRIC_SIGN_VERIFY_ECC, or other supported ASYMMETRIC_SIGN_VERIFY_${ALGORITHM} can use the signing feature.
Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (signature and verification algorithm for ML-DSA), etc.
                 * @param req SignByAsymmetricKeyRequest
                 * @return SignByAsymmetricKeyOutcome
                 */
                SignByAsymmetricKeyOutcome SignByAsymmetricKey(const Model::SignByAsymmetricKeyRequest &request);
                void SignByAsymmetricKeyAsync(const Model::SignByAsymmetricKeyRequest& request, const SignByAsymmetricKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SignByAsymmetricKeyOutcomeCallable SignByAsymmetricKeyCallable(const Model::SignByAsymmetricKeyRequest& request);

                /**
                 *This API is used to unbind a key with a Tencent Cloud resource, indicating that the Tencent Cloud resource will not use the key any longer.
                 * @param req UnbindCloudResourceRequest
                 * @return UnbindCloudResourceOutcome
                 */
                UnbindCloudResourceOutcome UnbindCloudResource(const Model::UnbindCloudResourceRequest &request);
                void UnbindCloudResourceAsync(const Model::UnbindCloudResourceRequest& request, const UnbindCloudResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindCloudResourceOutcomeCallable UnbindCloudResourceCallable(const Model::UnbindCloudResourceRequest& request);

                /**
                 *This API is used to modify the alias of a CMK. CMKs in `PendingDelete` status cannot be modified.
                 * @param req UpdateAliasRequest
                 * @return UpdateAliasOutcome
                 */
                UpdateAliasOutcome UpdateAlias(const Model::UpdateAliasRequest &request);
                void UpdateAliasAsync(const Model::UpdateAliasRequest& request, const UpdateAliasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateAliasOutcomeCallable UpdateAliasCallable(const Model::UpdateAliasRequest& request);

                /**
                 *This API is used to modify the description of a data key.
                 * @param req UpdateDataKeyDescriptionRequest
                 * @return UpdateDataKeyDescriptionOutcome
                 */
                UpdateDataKeyDescriptionOutcome UpdateDataKeyDescription(const Model::UpdateDataKeyDescriptionRequest &request);
                void UpdateDataKeyDescriptionAsync(const Model::UpdateDataKeyDescriptionRequest& request, const UpdateDataKeyDescriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDataKeyDescriptionOutcomeCallable UpdateDataKeyDescriptionCallable(const Model::UpdateDataKeyDescriptionRequest& request);

                /**
                 *This API is used to modify the data key name.
                 * @param req UpdateDataKeyNameRequest
                 * @return UpdateDataKeyNameOutcome
                 */
                UpdateDataKeyNameOutcome UpdateDataKeyName(const Model::UpdateDataKeyNameRequest &request);
                void UpdateDataKeyNameAsync(const Model::UpdateDataKeyNameRequest& request, const UpdateDataKeyNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDataKeyNameOutcomeCallable UpdateDataKeyNameCallable(const Model::UpdateDataKeyNameRequest& request);

                /**
                 *This API is used to modify the description of the specified CMK. CMKs in `PendingDelete` status cannot be modified.
                 * @param req UpdateKeyDescriptionRequest
                 * @return UpdateKeyDescriptionOutcome
                 */
                UpdateKeyDescriptionOutcome UpdateKeyDescription(const Model::UpdateKeyDescriptionRequest &request);
                void UpdateKeyDescriptionAsync(const Model::UpdateKeyDescriptionRequest& request, const UpdateKeyDescriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateKeyDescriptionOutcomeCallable UpdateKeyDescriptionCallable(const Model::UpdateKeyDescriptionRequest& request);

                /**
                 *This API is used to verify a signature with an asymmetric key.
Supported algorithms: SM2DSA, ECC_P256_R1, ECDSA384_SHA384, RSA_PSS_SHA_256, RSA_PKCS1_SHA_256, RSA_PSS_SHA_384, RSA_PKCS1_SHA_384, RSA_PSS_SHA_512, RSA_PKCS1_SHA_512, ECC_SECG_P256K1, ECC_NIST_P521, ED25519, ML_DSA_SHAKE_256 (ML-DSA signature algorithm), etc.
                 * @param req VerifyByAsymmetricKeyRequest
                 * @return VerifyByAsymmetricKeyOutcome
                 */
                VerifyByAsymmetricKeyOutcome VerifyByAsymmetricKey(const Model::VerifyByAsymmetricKeyRequest &request);
                void VerifyByAsymmetricKeyAsync(const Model::VerifyByAsymmetricKeyRequest& request, const VerifyByAsymmetricKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyByAsymmetricKeyOutcomeCallable VerifyByAsymmetricKeyCallable(const Model::VerifyByAsymmetricKeyRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_KMSCLIENT_H_
